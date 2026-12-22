"""Lazy matplotlib colormap registration (``cmap='cmc.IDENT'``)."""

from __future__ import annotations

from typing import Any

_REGISTERED = False


def matplotlib_colormaps() -> dict[str, Any]:
    """Entry-point payload: name → matplotlib Colormap."""
    from .catalog import load_catalog

    mapping: dict[str, Any] = {}
    for cmap in load_catalog().values():
        try:
            mpl_cmap = cmap.mpl
        except Exception:
            continue
        mapping[cmap.mpl_name] = mpl_cmap
        try:
            mapping[f"{cmap.mpl_name}_r"] = mpl_cmap.reversed()
        except Exception:
            continue
    return mapping


def register_matplotlib(*, force: bool = False) -> int:
    """Register all fill palettes with matplotlib. Returns count registered."""
    global _REGISTERED
    if _REGISTERED and not force:
        return 0
    try:
        from matplotlib import colormaps as mpl_cmaps
    except ImportError:
        return 0

    count = 0
    for name, cmap in matplotlib_colormaps().items():
        try:
            mpl_cmaps.register(cmap, name=name)
            count += 1
        except (ValueError, Exception):
            continue
    _REGISTERED = True
    return count
