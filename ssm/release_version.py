"""Shared helpers to resolve a clean release version for SSM packaging."""

from __future__ import annotations

import os
import re
import subprocess
from pathlib import Path


# CalVer tags only: v2026.11.0 (not SemVer v0.1.0).
_RELEASE_TAG_RE = re.compile(r"^v(20\d{2}\.\d+\.\d+)$")
_CALVER_RE = re.compile(r"^(20\d{2})\.(\d+)\.(\d+)")


def project_root() -> Path:
    return Path(__file__).resolve().parent.parent


def pin_hatch_from_release_tag() -> str | None:
    """If HEAD / CI_COMMIT_TAG is ``v20YY.M.N``, pin hatch and return ``20YY.M.N``."""
    root = project_root()
    exact_tag = ""
    try:
        exact_tag = subprocess.run(
            ["git", "describe", "--tags", "--exact-match"],
            capture_output=True,
            text=True,
            check=False,
            cwd=root,
        ).stdout.strip()
    except FileNotFoundError:
        exact_tag = ""

    if not exact_tag:
        exact_tag = os.environ.get("CI_COMMIT_TAG", "").strip()

    match = _RELEASE_TAG_RE.match(exact_tag)
    if not match:
        return None

    version = match.group(1)
    os.environ["SETUPTOOLS_SCM_PRETEND_VERSION"] = version
    os.environ["HATCH_VCS_PRETEND_VERSION"] = version
    print(f"Pinned hatch/setuptools-scm version to {version} (tag {exact_tag})")
    return version


def extract_semver(version: str) -> str:
    """Extract ``YYYY.M.N`` from a hatch version (possibly dirty ``.dev``)."""
    match = _CALVER_RE.match(version)
    if not match:
        raise ValueError(f"Version format should start with YYYY.M.N, got: {version}")
    return f"{match.group(1)}.{match.group(2)}.{match.group(3)}"


extract_calver = extract_semver
