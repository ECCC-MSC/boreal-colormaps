"""CMC / GeoMet fill colormaps."""

from __future__ import annotations

import sys
import types

from ._version import __version__
from .catalog import Catalog, families, family, from_inc, from_rgba, get, origin, origins, search
from .colormap import CmcColormap
from .gallery import save, save_strip, show

_cm: Catalog | None = None


def _ensure_cm() -> Catalog:
    global _cm
    if _cm is None:
        from .catalog import ensure_registered

        _cm = ensure_registered()
    return _cm


class _Module(types.ModuleType):
    def __getitem__(self, key: str) -> CmcColormap:
        return _ensure_cm()[key]

    def __getattr__(self, name: str):
        if name == "cm":
            return _ensure_cm()
        cat = _ensure_cm()
        if name in cat._by_ident or name in cat:
            return getattr(cat, name) if name not in cat else cat[name]
        raise AttributeError(f"module 'boreal.colormaps' has no attribute {name!r}")

    def __dir__(self):
        names = {
            "__version__",
            "CmcColormap",
            "Catalog",
            "cm",
            "families",
            "family",
            "from_inc",
            "from_rgba",
            "get",
            "origin",
            "origins",
            "save",
            "save_strip",
            "search",
            "show",
        }
        try:
            cat = _ensure_cm()
            names.update(cat._by_ident)
            names.update(cat.keys())
        except FileNotFoundError:
            pass
        return sorted(names)


sys.modules[__name__].__class__ = _Module

__all__ = [
    "Catalog",
    "CmcColormap",
    "__version__",
    "cm",
    "families",
    "family",
    "from_inc",
    "from_rgba",
    "get",
    "origin",
    "origins",
    "save",
    "save_strip",
    "search",
    "show",
]
