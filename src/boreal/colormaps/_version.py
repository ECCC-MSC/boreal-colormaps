"""Single distribution version for the ``boreal-colormaps`` package."""

from __future__ import annotations

from importlib.metadata import PackageNotFoundError, version


def package_version() -> str:
    try:
        return version("boreal-colormaps")
    except PackageNotFoundError:
        return "2026.11.0"


__version__ = package_version()
