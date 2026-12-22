#!/usr/bin/env python3
"""Build a boreal.colormaps SSM package (hatch wheel → lib/python + console scripts)."""

from __future__ import annotations

import datetime
import json
import os
import shutil
import subprocess
import sys
import tarfile
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from release_version import extract_semver, pin_hatch_from_release_tag


def get_project_name() -> str:
    with open("pyproject.toml", "r", encoding="utf-8") as f:
        for line in f:
            if line.strip().startswith("name ="):
                return line.split("=", 1)[1].strip().strip('"')
    raise ValueError("Project name not found in pyproject.toml")


def get_version_from_hatch() -> str:
    pin_hatch_from_release_tag()
    try:
        command = ["pixi", "run", "-e", "packaging", "hatch", "version"]
        print(f"Running command: {' '.join(command)}")
        result = subprocess.run(
            command,
            capture_output=True,
            text=True,
            check=True,
            cwd=Path(__file__).resolve().parent.parent,
        )
        version = result.stdout.strip().splitlines()[-1].strip()
        print(f"Version from hatch: {version}")
        return version
    except (subprocess.CalledProcessError, FileNotFoundError) as e:
        raise RuntimeError(f"Failed to get version using hatch: {e}") from e


def build_package_with_hatch() -> Path:
    project_root = Path(__file__).resolve().parent.parent
    dist_dir = project_root / "dist"

    if dist_dir.exists():
        shutil.rmtree(dist_dir)

    pin_hatch_from_release_tag()
    try:
        command = ["pixi", "run", "-e", "packaging", "hatch", "build", "-t", "wheel"]
        print(f"Running command: {' '.join(command)}")
        result = subprocess.run(
            command,
            check=True,
            cwd=project_root,
            capture_output=True,
            text=True,
        )
        print(result.stdout)
        if result.stderr:
            print(result.stderr)
    except (subprocess.CalledProcessError, FileNotFoundError) as e:
        err = getattr(e, "stderr", "") or str(e)
        raise RuntimeError(f"Failed to build with hatch: {err}") from e

    wheel_files = list(dist_dir.glob("*.whl"))
    if not wheel_files:
        raise RuntimeError("Hatch build did not produce a wheel file in dist/")
    return wheel_files[0]


def parse_console_scripts(entry_points_path: Path) -> dict[str, str]:
    console_scripts: dict[str, str] = {}
    if not entry_points_path.exists():
        return console_scripts

    current_section = None
    with open(entry_points_path, "r", encoding="utf-8") as f:
        for raw_line in f:
            line = raw_line.strip()
            if not line or line.startswith("#"):
                continue
            if line.startswith("[") and line.endswith("]"):
                current_section = line[1:-1]
                continue
            if current_section == "console_scripts" and "=" in line:
                name, target = [s.strip() for s in line.split("=", 1)]
                console_scripts[name] = target
    return console_scripts


def create_console_script(script_path: Path, target: str) -> None:
    module_path, func_name = target.split(":", 1)
    script_code = f"""#!/usr/bin/env python3
import os
import sys

_script_dir = os.path.dirname(os.path.realpath(__file__))
_pkg_root = os.path.abspath(os.path.join(_script_dir, os.pardir))
_lib_path = os.path.join(_pkg_root, "lib", "python")
if os.path.isdir(_lib_path) and _lib_path not in sys.path:
    sys.path.insert(0, _lib_path)

def _run():
    module = __import__("{module_path}", fromlist=["{func_name}"])
    func = getattr(module, "{func_name}")
    return func()

if __name__ == "__main__":
    sys.exit(_run())
"""
    script_path.write_text(script_code, encoding="utf-8")
    script_path.chmod(0o755)


def generate_console_scripts(lib_dir: Path, bin_dir: Path) -> None:
    dist_info_dirs = [p for p in lib_dir.iterdir() if p.is_dir() and p.name.endswith(".dist-info")]
    for dist_info in dist_info_dirs:
        console_map = parse_console_scripts(dist_info / "entry_points.txt")
        for script_name, target in console_map.items():
            create_console_script(bin_dir / script_name, target)


def create_control_json(name: str, version: str, plat: str) -> dict:
    return {
        "name": name,
        "version": version,
        "platform": plat,
        "maintainer": "CMDS",
        "description": f"{name} package",
        "x-build-date": datetime.datetime.now().strftime("%c"),
        "x-build-platform": os.getenv("BASE_ARCH", "unknown"),
        "x-build-host": subprocess.run(
            ["hostname", "-f"], capture_output=True, text=True, check=False
        ).stdout.strip(),
        "x-build-user": os.getenv("USER", "unknown"),
        "x-build-uname": subprocess.run(
            ["uname", "-a"], capture_output=True, text=True, check=False
        ).stdout.strip(),
    }


def main() -> None:
    project_root = Path(__file__).resolve().parent.parent
    ssm_dir = project_root / "ssm"
    os.chdir(project_root)

    name = get_project_name()
    ssm_name = name.replace("_", "")
    version = extract_semver(get_version_from_hatch())
    print(f"Release version: {version}")
    plat = "all"
    pkg_name = f"{ssm_name}_{version}_{plat}"

    print(f"Building SSM package for {name} version {version}")
    wheel_path = build_package_with_hatch()

    with tempfile.TemporaryDirectory() as temp_dir:
        temp_path = Path(temp_dir)
        unpacked_wheel_dir = temp_path / "unpacked_wheel"
        shutil.unpack_archive(wheel_path, unpacked_wheel_dir, "zip")

        ssm_build_root = temp_path / pkg_name
        lib_dir = ssm_build_root / "lib" / "python"
        lib_dir.mkdir(parents=True, exist_ok=True)
        (ssm_build_root / ".ssm.d").mkdir(exist_ok=True)
        (ssm_build_root / "bin").mkdir(exist_ok=True)
        (ssm_build_root / "share").mkdir(exist_ok=True)
        (ssm_build_root / "etc" / "profile.d").mkdir(parents=True, exist_ok=True)

        for item in unpacked_wheel_dir.iterdir():
            shutil.move(str(item), str(lib_dir / item.name))

        for so_path in lib_dir.rglob("*.so"):
            so_path.chmod(so_path.stat().st_mode | 0o111)

        generate_console_scripts(lib_dir=lib_dir, bin_dir=ssm_build_root / "bin")

        control_json_path = ssm_build_root / ".ssm.d" / "control.json"
        with open(control_json_path, "w", encoding="utf-8") as f:
            json.dump(create_control_json(ssm_name, version, plat), f, indent=4)

        ssm_archive_name = f"{pkg_name}.ssm"
        output_path = ssm_dir / ssm_archive_name
        ssm_dir.mkdir(exist_ok=True)

        with tarfile.open(output_path, "w:gz") as tar:
            tar.add(ssm_build_root, arcname=pkg_name)

        user = os.getenv("USER", "unknown")
        tmp_dir_user = Path(f"/tmp/{user}")
        tmp_dir_user.mkdir(exist_ok=True)
        final_ssm_path = tmp_dir_user / ssm_archive_name
        if final_ssm_path.exists():
            final_ssm_path.unlink()
        shutil.move(output_path, final_ssm_path)

        print("SSM package contents:")
        subprocess.run(["tar", "-tvf", str(final_ssm_path)], check=False)
        print(f"\nPackage is here: {final_ssm_path}")


if __name__ == "__main__":
    main()
