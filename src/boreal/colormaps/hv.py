"""Optional holoviews / bokeh palette registration."""

from __future__ import annotations

_REGISTERED = False


def register_holoviews(*, n: int = 256, force: bool = False) -> int:
    """Inject CMC palettes into bokeh (and thus holoviews) under ``cmc.IDENT``."""
    global _REGISTERED
    if _REGISTERED and not force:
        return 0
    try:
        from bokeh.palettes import all_palettes
    except ImportError:
        return 0

    from .catalog import load_catalog

    count = 0
    for cmap in load_catalog().values():
        hexes = cmap.hex_n(n)
        discrete = cmap.hex
        palettes: dict[int, tuple[str, ...]] = {}
        if discrete:
            palettes[len(discrete)] = discrete
        palettes[n] = hexes
        all_palettes[cmap.mpl_name] = palettes
        count += 1
    _REGISTERED = True
    return count
