"""Catalog load, nomvar / keyword lookup, family grouping."""

from __future__ import annotations

import json
from collections import OrderedDict
from functools import lru_cache
from importlib import resources
from pathlib import Path
from typing import Iterable, Iterator

from dataclasses import replace

from .colormap import CmcColormap
from .family import infer_family
from .parser import ident_from_name, parse_inc_file, parse_rgba_file

_DATA = resources.files("boreal.colormaps.data")

_ORIGIN_ALIASES = {
    "geomet": "geomet",
    "spi": "spi",
    "cmc_wms": "cmc_wms",
    "cmcwms": "cmc_wms",
    "cmds": "cmc_wms",
}

_ORIGIN_ORDER = ("geomet", "spi", "cmc_wms")

_UNIT_ALIASES = {
    "kelvin": {"k", "kelvin"},
    "celsius": {"c", "°c", "celsius", "degc"},
    "knots": {"kts", "kt", "knots"},
    "mm": {"mm", "millimetre", "millimeter"},
}


def _unit_matches(cmap: CmcColormap, q_low: str) -> bool:
    unit = cmap.unit.lower().strip().strip("()")
    aliases = _UNIT_ALIASES.get(q_low)
    if aliases and unit in aliases:
        return True
    return bool(unit) and (unit == q_low or q_low in unit)


class Catalog(OrderedDict):
    """Ordered mapping of style name → CmcColormap with attribute access."""

    def __init__(self, items: Iterable[tuple[str, CmcColormap]] | None = None) -> None:
        super().__init__()
        self._by_ident: dict[str, str] = {}
        if items:
            for name, cmap in items:
                self._put(name, cmap)

    def _put(self, name: str, cmap: CmcColormap) -> None:
        super().__setitem__(name, cmap)
        self._by_ident[cmap.ident] = name
        self._by_ident[ident_from_name(name)] = name

    def __setitem__(self, key: str, value: CmcColormap) -> None:
        self._put(key, value)

    def __getattr__(self, name: str) -> CmcColormap:
        if name.startswith("_"):
            raise AttributeError(name)
        key = self._by_ident.get(name)
        if key is not None:
            return self[key]
        if name in self:
            return self[name]
        raise AttributeError(name)

    def __dir__(self) -> list[str]:
        return sorted({*self._by_ident, *self.keys()})

    def __repr__(self) -> str:
        names = list(self.keys())
        preview = ", ".join(names[:8])
        extra = "" if len(names) <= 8 else f", … +{len(names) - 8}"
        return f"Catalog({len(self)} colormaps: {preview}{extra})"

    def _repr_html_(self) -> str:
        parts = [f"<div><b>Catalog</b> ({len(self)} colormaps)</div>"]
        for cmap in list(self.values())[:64]:
            parts.append(cmap._repr_html_())
        if len(self) > 64:
            parts.append(f"<div>… {len(self) - 64} more</div>")
        return "".join(parts)


def _load_json(name: str) -> dict:
    path = _DATA.joinpath(name)
    with path.open("r", encoding="utf-8") as fh:
        return json.load(fh)


@lru_cache(maxsize=1)
def _records() -> dict[str, dict]:
    return _load_json("catalog.json")


@lru_cache(maxsize=1)
def _nomvar_table() -> dict[str, dict]:
    return _load_json("nomvar.json")


@lru_cache(maxsize=1)
def _provenance_table() -> dict[str, dict]:
    try:
        return _load_json("spi/provenance.json")
    except FileNotFoundError:
        return {}


def canonical_origin(name: str) -> str | None:
    """Return ``geomet``, ``spi``, or ``cmc_wms``, or None if ``name`` is unknown."""
    key = name.strip().lower().replace(" ", "_").replace("-", "_")
    return _ORIGIN_ALIASES.get(key)


def _stamp_origin(record: dict, *, path: Path | None = None) -> dict:
    """Ensure origin / product / also on a catalog record."""
    if record.get("origin") in _ORIGIN_ORDER:
        record.setdefault("product", "")
        record.setdefault("also", [])
        return record
    src = record.get("source", "")
    fname = Path(src).name if src else (path.name if path is not None else "")
    if src.endswith(".inc") or (path is not None and path.suffix == ".inc"):
        record["origin"] = "geomet"
        record["product"] = ""
        record["also"] = []
        return record
    meta = _provenance_table().get(fname, {})
    record["origin"] = meta.get("origin", "spi")
    record["product"] = meta.get("product", "")
    record["also"] = list(meta.get("also") or [])
    return record


@lru_cache(maxsize=1)
def load_catalog() -> Catalog:
    table = _records()
    nomvar = _nomvar_table()
    reverse: dict[str, list[str]] = {}
    for code, meta in nomvar.items():
        for style in meta.get("styles") or []:
            reverse.setdefault(style, []).append(code)
        default = meta.get("default")
        if default:
            reverse.setdefault(default, [])
            if code not in reverse[default]:
                reverse[default].append(code)

    cat = Catalog()
    for name, rec in table.items():
        rec = dict(rec)
        rec.setdefault("nomvars", reverse.get(name, []))
        rec.setdefault("family", infer_family(name, rec.get("nomvars")))
        _stamp_origin(rec)
        cat[name] = CmcColormap.from_record(rec)
    return cat


def ensure_registered() -> Catalog:
    """Load the catalog and register optional matplotlib / holoviews names."""
    cat = load_catalog()
    try:
        from .mpl import register_matplotlib

        register_matplotlib()
    except Exception:
        pass
    try:
        from .hv import register_holoviews

        register_holoviews()
    except Exception:
        pass
    return cat


def families() -> list[str]:
    seen: list[str] = []
    for cmap in load_catalog().values():
        if cmap.family not in seen:
            seen.append(cmap.family)
    return seen


def family(name: str) -> Catalog:
    want = name.lower()
    return Catalog(
        (cmap.name, cmap) for cmap in load_catalog().values() if cmap.family.lower() == want
    )


def origins() -> list[str]:
    """Known origins present in the catalog, in GeoMet / SPI / CMC WMS order."""
    seen = {cmap.origin for cmap in load_catalog().values() if cmap.origin}
    return [name for name in _ORIGIN_ORDER if name in seen]


def origin(name: str) -> Catalog:
    """Return every colormap whose product origin matches ``name``.

    Accepts ``geomet``, ``spi``, ``cmc_wms`` (also ``cmc-wms``, ``cmds``).
    """
    want = canonical_origin(name)
    if want is None:
        return Catalog()
    return Catalog((cmap.name, cmap) for cmap in load_catalog().values() if cmap.origin == want)


def _exact_name(query: str, cat: Catalog) -> CmcColormap | None:
    if query in cat:
        return cat[query]
    ident = ident_from_name(query)
    key = cat._by_ident.get(ident)
    if key is not None:
        return cat[key]
    lower = {k.lower(): k for k in cat}
    hit = lower.get(query.lower())
    if hit is not None:
        return cat[hit]
    return None


def search(query: str) -> Catalog:
    """Return every colormap whose name, unit, family, nomvar, or labels match ``query``."""
    if not isinstance(query, str):
        raise TypeError("query must be a string")
    q = query.strip()
    if not q:
        raise ValueError("query cannot be empty")

    cat = ensure_registered()
    nomvar = _nomvar_table()
    q_up = q.upper()
    q_low = q.lower()

    origin_hit = canonical_origin(q)
    if origin_hit is not None:
        return origin(origin_hit)

    matches = Catalog()

    if q_up in nomvar:
        meta = nomvar[q_up]
        default = meta.get("default")
        for style in meta.get("styles") or []:
            if style in cat:
                matches[style] = cat[style]
        if default and default in cat and default not in matches:
            matches[default] = cat[default]
            matches.move_to_end(default, last=False)

    exact = _exact_name(q, cat)
    if exact is not None and exact.name not in matches:
        matches[exact.name] = exact

    for cmap in cat.values():
        hay = " ".join(
            [
                cmap.name,
                cmap.ident,
                cmap.family,
                cmap.unit,
                cmap.name_en,
                cmap.name_fr,
                cmap.source,
                cmap.origin,
                cmap.product,
                " ".join(cmap.also),
                " ".join(cmap.nomvars),
                " ".join(b.label for b in cmap.bins[:8]),
            ]
        ).lower()
        if q_low in hay and cmap.name not in matches:
            matches[cmap.name] = cmap

    extra_kw = nomvar.get(q_up, {}).get("keywords") or []
    for cmap in cat.values():
        blob = " ".join([cmap.name, cmap.name_en, cmap.name_fr, cmap.unit, cmap.family]).lower()
        if any(k.lower() in blob or k.lower() in q_low for k in extra_kw):
            if cmap.name not in matches:
                matches[cmap.name] = cmap
        if _unit_matches(cmap, q_low) and cmap.name not in matches:
            matches[cmap.name] = cmap

    if not matches:
        # Keyword table: query word listed under a nomvar
        for code, meta in nomvar.items():
            kws = [k.lower() for k in meta.get("keywords") or []]
            if q_low in kws or any(q_low in k or k in q_low for k in kws):
                default = meta.get("default")
                for style in meta.get("styles") or []:
                    if style in cat and style not in matches:
                        matches[style] = cat[style]
                if default and default in cat and default not in matches:
                    matches[default] = cat[default]
                    matches.move_to_end(default, last=False)

    if not matches:
        raise ValueError(f"No colormap found matching {query!r}")
    return matches


def _pick_default(matches: Catalog, query: str) -> CmcColormap:
    nomvar = _nomvar_table()
    q_up = query.strip().upper()
    q_low = query.strip().lower()
    chosen: CmcColormap | None = None
    if q_up in nomvar:
        default = nomvar[q_up].get("default")
        if default and default in matches:
            chosen = matches[default]
    if chosen is None:
        for meta in nomvar.values():
            kws = [k.lower() for k in meta.get("keywords") or []]
            if q_low in kws:
                default = meta.get("default")
                if default and default in matches:
                    chosen = matches[default]
                    break
    if chosen is None:
        linear = [c for c in matches.values() if c.kind == "linear"]
        chosen = linear[0] if linear else next(iter(matches.values()))
    return replace(chosen, matches=tuple(matches.keys()))


def get(query: str) -> CmcColormap:
    """Return the best colormap for a nomvar, style name, or keyword."""
    matches = search(query)
    if len(matches) == 1:
        return next(iter(matches.values()))
    return _pick_default(matches, query)


def from_inc(path: str | Path) -> CmcColormap:
    """Parse a MapServer CLASS ``.inc`` file into a colormap."""
    record = parse_inc_file(path)
    if record is None:
        raise ValueError(f"Not a fill palette: {path}")
    record["family"] = infer_family(record["name"])
    _stamp_origin(record, path=Path(path))
    return CmcColormap.from_record(record)


def from_rgba(path: str | Path) -> CmcColormap:
    """Parse an SPI ``.rgba`` colormap file."""
    record = parse_rgba_file(path)
    if record is None:
        raise ValueError(f"Not an SPI palette: {path}")
    record["family"] = infer_family(record["name"])
    _stamp_origin(record, path=Path(path))
    return CmcColormap.from_record(record)


def iter_colormaps() -> Iterator[CmcColormap]:
    yield from load_catalog().values()
