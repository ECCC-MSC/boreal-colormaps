#!/usr/bin/env python3
"""
Deploy boreal.colormaps SSM package (no dependency bundle).

Load order for consumers:
  . r.load.dot eccc/cmd/cmds/env/python/py312_2025.9.0_all
  . r.load.dot eccc/cmd/cmds/apps/cmc_colormaps/<X.Y>/<Z>
"""

from __future__ import annotations

import os
import re
import subprocess
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from release_version import extract_semver, pin_hatch_from_release_tag

SSM_DOMAIN_ROOT = ".cmc-no-site-root"


class SSMDeploymentError(Exception):
    pass


class SSMPackageDeployer:
    def __init__(self) -> None:
        self.package_name = None
        self.package_path = None
        self.public_dir = None
        self.version = None
        self.version_dir = None
        self.temp_files: list[str] = []
        self.deploy_ssh_target = os.environ.get("SSM_DEPLOY_SSH_TARGET", "")
        self.ssh_options = [
            "-o",
            "StrictHostKeyChecking=no",
            "-o",
            "UserKnownHostsFile=/dev/null",
            "-o",
            "LogLevel=ERROR",
        ]

    def log(self, message: str, level: str = "INFO") -> None:
        print(f"[{level}] {message}")

    def confirm(self, message: str) -> bool:
        if os.environ.get("SSM_DEPLOY_CI") == "1":
            self.log(f"Auto-confirm (SSM_DEPLOY_CI): {message}")
            return True
        while True:
            response = input(f"{message} (y/n): ").lower().strip()
            if response in ("y", "yes"):
                return True
            if response in ("n", "no"):
                return False
            print("Please enter 'y' or 'n'")

    def run_command(self, command, shell=True, capture_output=True, check=True):
        self.log(f"Running: {command}")
        try:
            if shell and isinstance(command, list):
                command = " ".join(command)
            if capture_output:
                result = subprocess.run(
                    command,
                    shell=shell,
                    stdout=subprocess.PIPE,
                    stderr=subprocess.PIPE,
                    universal_newlines=True,
                    check=check,
                )
            else:
                result = subprocess.run(command, shell=shell, universal_newlines=True, check=check)
            if capture_output:
                if result.stdout:
                    self.log(f"STDOUT:\n{result.stdout}")
                if result.stderr:
                    self.log(f"STDERR:\n{result.stderr}")
            return result
        except subprocess.CalledProcessError as e:
            error_msg = (
                f"Command failed: {command}\nReturn code: {e.returncode}\n"
                f"STDOUT: {e.stdout}\nSTDERR: {e.stderr}"
            )
            self.log(error_msg, "ERROR")
            raise SSMDeploymentError(error_msg) from e

    def cleanup(self) -> None:
        self.log("Cleaning up temporary files...")
        for temp_file in self.temp_files:
            try:
                if os.path.exists(temp_file):
                    os.remove(temp_file)
                    self.log(f"Removed temporary file: {temp_file}")
            except OSError as e:
                self.log(f"Failed to remove {temp_file}: {e}", "WARNING")

    def get_version_from_hatch(self) -> str:
        pinned = pin_hatch_from_release_tag()
        if pinned:
            self.log(f"Pinned hatch version to {pinned} (release tag)")
        try:
            result = subprocess.run(
                ["pixi", "run", "-e", "packaging", "hatch", "version"],
                capture_output=True,
                text=True,
                check=True,
                cwd=Path(__file__).resolve().parent.parent,
            )
            version = result.stdout.strip().splitlines()[-1].strip()
            self.log(f"Found version from hatch: {version}")
            return version
        except (subprocess.CalledProcessError, FileNotFoundError) as e:
            raise SSMDeploymentError(f"Failed to get version using hatch: {e}") from e

    def parse_version_to_dir(self, version: str) -> str:
        """Convert ``X.Y.Z`` to directory ``X.Y/Z`` (sibling SSM layout)."""
        major, minor, patch = extract_semver(version).split(".")
        version_dir = f"{major}.{minor}/{patch}"
        self.log(f"Version directory: {version_dir}")
        return version_dir

    def build_package(self) -> None:
        self.log("=" * 50)
        self.log("STEP 1: Building SSM package")
        self.log("=" * 50)

        if not self.confirm("Build SSM package with 'make ssm-package'?"):
            raise SSMDeploymentError("User cancelled operation")

        if not os.path.exists("Makefile"):
            raise SSMDeploymentError("Makefile not found in current directory")

        pin_hatch_from_release_tag()
        self.version = extract_semver(self.get_version_from_hatch())
        self.version_dir = self.parse_version_to_dir(self.version)
        self.package_name = f"cmccolormaps_{self.version}_all"

        result = self.run_command("make ssm-package", capture_output=True)
        output = (result.stdout or "") + (result.stderr or "")
        match = re.search(r"Package is here: ([^\s]+)", output)
        if match:
            self.package_path = match.group(1)
            self.log(f"Package created at: {self.package_path}")
        else:
            username = os.environ.get("USER", "unknown")
            self.package_path = f"/tmp/{username}/{self.package_name}.ssm"
            self.log(f"Using expected package path: {self.package_path}")

        if not os.path.exists(self.package_path):
            raise SSMDeploymentError(f"Package not found at: {self.package_path}")
        self.log("Package build completed successfully")

    def move_package_to_public(self) -> None:
        self.log("=" * 50)
        self.log("STEP 2: Moving package to ~/public/")
        self.log("=" * 50)

        public_dir = os.path.expanduser("~/public")
        if not os.path.exists(public_dir):
            if self.confirm("~/public/ directory doesn't exist. Create it?"):
                os.makedirs(public_dir)
                self.log(f"Created directory: {public_dir}")
            else:
                raise SSMDeploymentError("~/public/ directory required but doesn't exist")

        destination = os.path.join(public_dir, os.path.basename(self.package_path))
        if not self.confirm(f"Move package to {destination}?"):
            raise SSMDeploymentError("User cancelled operation")

        self.run_command(["mv", self.package_path, destination], shell=False)
        self.package_path = destination
        self.public_dir = public_dir
        self.log(f"Package moved to: {self.package_path}")

    def _execute_remote_script(self, script_path: str) -> None:
        with open(script_path, "r", encoding="utf-8") as f:
            script_content = f.read()

        ssh_cmd = ["ssh"] + self.ssh_options + [self.deploy_ssh_target, "bash -l -s"]
        self.log(f"Executing deployment on {self.deploy_ssh_target}...")
        try:
            result = subprocess.run(
                ssh_cmd,
                input=script_content,
                text=True,
                stdout=subprocess.PIPE,
                stderr=subprocess.PIPE,
                check=True,
            )
            if result.stdout:
                self.log(f"STDOUT:\n{result.stdout}")
            if result.stderr:
                self.log(f"STDERR:\n{result.stderr}")
        except subprocess.CalledProcessError as e:
            error_msg = f"SSH deploy failed ({self.deploy_ssh_target}): {e.stderr or ''}".strip()
            raise SSMDeploymentError(error_msg) from e

    def ssh_and_deploy(self) -> None:
        self.log("=" * 50)
        self.log("STEP 3: SSH to remote server and deploy (no bundle)")
        self.log("=" * 50)

        if not self.confirm(f"SSH to {self.deploy_ssh_target} and deploy package?"):
            raise SSMDeploymentError("User cancelled operation")

        remote_script = self._create_remote_script()
        try:
            self._execute_remote_script(remote_script)
            self.log("Remote deployment completed successfully")
        finally:
            if os.path.exists(remote_script):
                os.remove(remote_script)

    def _create_remote_script(self) -> str:
        public_dir = self.public_dir or os.path.dirname(self.package_path)
        script_content = f"""#!/bin/bash
set -e

echo "=== Starting remote boreal.colormaps SSM deployment ==="

if [ -f ~/.profile ]; then
    # shellcheck disable=SC1090
    source ~/.profile
fi

DOMAIN_ROOT="{SSM_DOMAIN_ROOT}"
mkdir -p "$DOMAIN_ROOT"
cd "$DOMAIN_ROOT"
echo "Current directory: $(pwd)"

if [ ! -d "master" ]; then
    echo "Creating SSM master domain at $DOMAIN_ROOT/master"
    ssm created -d master
fi

if [ -d "{self.version_dir}" ]; then
    echo "Removing existing {self.version_dir} for stable redeploy..."
    rm -rf "{self.version_dir}"
fi

cd master
echo "In master directory: $(pwd)"

echo "Installing package {self.package_name}..."
ssm uninstall -d "$(pwd -P)" -p {self.package_name} 2>/dev/null || true
ssm install -d "$(pwd -P)" -p {self.package_name} -r {public_dir}

cd ..
echo "Back in: $(pwd)"

SSM_PACKAGES_DIR="$DOMAIN_ROOT/ssm_packages"
mkdir -p "$SSM_PACKAGES_DIR"
SOURCE_PACKAGE="{public_dir}/{self.package_name}.ssm"
DEST_PACKAGE="$SSM_PACKAGES_DIR/{self.package_name}.ssm"
if [ -f "$SOURCE_PACKAGE" ]; then
    echo "Copying $SOURCE_PACKAGE to $DEST_PACKAGE"
    cp "$SOURCE_PACKAGE" "$DEST_PACKAGE"
else
    echo "WARNING: Source package not found at $SOURCE_PACKAGE"
fi

echo "Creating directory {self.version_dir}..."
mkdir -p {self.version_dir}
ssm created -d {self.version_dir}

echo "Publishing package..."
ssm publish --verbose -pp all -d "$(pwd -P)/master" -p {self.package_name} -P "$(pwd -P)/{self.version_dir}"

echo "=== Remote deployment completed successfully ==="
echo "Load with:"
echo "  . r.load.dot eccc/cmd/cmds/env/python/py312_2025.9.0_all"
echo "  . r.load.dot eccc/cmd/cmds/apps/cmc_colormaps/{self.version_dir}"
"""
        fd, script_path = tempfile.mkstemp(suffix=".sh", prefix="ssm_deploy_boreal_colormaps_")
        self.temp_files.append(script_path)
        with os.fdopen(fd, "w") as f:
            f.write(script_content)
        os.chmod(script_path, 0o755)
        self.log(f"Created remote deployment script: {script_path}")
        return script_path

    def run_deployment(self) -> None:
        try:
            self.log("Starting boreal.colormaps SSM package deployment (no bundle)")
            self.log(f"Working directory: {os.getcwd()}")
            self.build_package()
            self.move_package_to_public()
            self.ssh_and_deploy()
            self.log("=" * 50)
            self.log("DEPLOYMENT COMPLETED SUCCESSFULLY!")
            self.log("=" * 50)
            self.log(f"Package: {self.package_name}")
            self.log(f"Version: {self.version}")
            self.log(f"Deployed to: {SSM_DOMAIN_ROOT}/{self.version_dir}")
            self.log("No bundle file (load py312 then boreal.colormaps SSM directly)")
        except (SSMDeploymentError, KeyboardInterrupt) as e:
            self.log(f"Deployment failed: {e}", "ERROR")
            self.cleanup()
            sys.exit(1)
        except Exception as e:
            self.log(f"Unexpected error: {e}", "ERROR")
            self.cleanup()
            sys.exit(1)
        finally:
            self.cleanup()


def main() -> None:
    if len(sys.argv) > 1 and sys.argv[1] in ("-h", "--help"):
        print(__doc__)
        sys.exit(0)
    SSMPackageDeployer().run_deployment()


if __name__ == "__main__":
    main()
