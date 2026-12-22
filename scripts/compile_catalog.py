#!/usr/bin/env python3
"""Compile src/boreal/colormaps/data/catalog.json and nomvar.json from class/*.inc and spi/*.rgba."""

from __future__ import annotations

import json
import re
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / "src"
sys.path.insert(0, str(SRC))

from boreal.colormaps.family import infer_family  # noqa: E402
from boreal.colormaps.parser import parse_inc_file, parse_rgba_file  # noqa: E402

CLASS_DIR = SRC / "boreal" / "colormaps" / "data" / "class"
SPI_DIR = SRC / "boreal" / "colormaps" / "data" / "spi"
CATALOG_PATH = SRC / "boreal" / "colormaps" / "data" / "catalog.json"
NOMVAR_PATH = SRC / "boreal" / "colormaps" / "data" / "nomvar.json"
GEOMET_YML = ROOT / "inspiration" / "geomet" / "etc" / "geomet.yml"

# GeoMet WMS first-fill defaults (raster templates, arrows/contours skipped).
NOMVAR_DEFAULTS = {
    "TT": "TEMPERATURE-LINEAR",
    "HU": "HUMIDITYSPEC-LINEAR",
    "HR": "RelativeHumidity_0to100Pct",
    "GZ": "GEOPOTENTIALHEIGHT-LINEAR",
    "WSPEED": "WINDSPEEDKNOTS-LINEAR",
    "UU": "WINDSPEEDKNOTS-LINEAR",
    "VV": "WINDSPEEDKNOTS-LINEAR",
    "PR": "CAPA24-LINEAR",
    "TD": "DEWPOINT",
    "PN": "Pressure_940to1080mb",
    "WD": "WDIR6-LINEAR",
    "WDIR": "WDIR6-LINEAR",
}

NOMVAR_KEYWORDS = {
    "TT": ["temperature", "celsius", "kelvin", "tmp", "airtemp", "température", "degc"],
    "HU": ["humidity", "specific humidity", "humidité", "spfh", "q"],
    "HR": ["relative humidity", "rh", "humidité relative"],
    "GZ": ["geopotential", "height", "gz", "gpheight"],
    "WSPEED": ["wind", "windspeed", "knots", "km/h", "wind speed", "wspd"],
    "UU": ["wind", "u-wind", "uu", "u component"],
    "VV": ["wind", "v-wind", "vv", "v component"],
    "PR": ["precipitation", "precip", "rain", "mm", "accumulation"],
    "TD": ["dewpoint", "dew point", "dew-point", "td"],
    "PN": ["pressure", "mslp", "slp", "sea level pressure"],
    "WD": ["wind direction", "wdir"],
    "WDIR": ["wind direction", "wdir"],
}

# Extra SPI / CMDS WMS styles appended after GeoMet lists (defaults unchanged).
SPI_NOMVAR_STYLES = {
    "TT": ["TT"],
    "PN": ["PN"],
    "WSPEED": ["WIND_uv_spi", "WIND_wge_spi", "WGE"],
}

SPI_STYLE_NOMVAR = {style: code for code, styles in SPI_NOMVAR_STYLES.items() for style in styles}

TEMPLATE_KEY_TO_NOMVAR = {
    "TT": "TT",
    "HU": "HU",
    "HR": "HR",
    "TD": "TD",
    "WSPEED": "WSPEED",
    "PR_FR_RN": "PR",
    "GZ_ETA_CONT": "GZ",
    "PN-SLP": "PN",
    "PRESSUREMB": "PN",
    "WDIR": "WDIR",
    "WD": "WD",
}

_STYLE_RE = re.compile(r"mapserv/class/([A-Za-z0-9_.+-]+)\.inc")
_TEMPLATE_RE = re.compile(
    r"^    ([A-Za-z][A-Za-z0-9_-]*):\s*&template_\S+\n((?:        .*\n)+)",
    re.M,
)


def _load_provenance(spi_dir: Path) -> dict[str, dict]:
    path = spi_dir / "provenance.json"
    if not path.is_file():
        return {}
    return json.loads(path.read_text(encoding="utf-8"))


def _stamp_origin(
    record: dict, *, origin: str, product: str = "", also: list[str] | None = None
) -> dict:
    record["origin"] = origin
    record["product"] = product
    record["also"] = list(also or [])
    return record


def compile_catalog(class_dir: Path = CLASS_DIR, spi_dir: Path = SPI_DIR) -> dict[str, dict]:
    catalog: dict[str, dict] = {}
    skipped = 0
    for path in sorted(class_dir.glob("*.inc")):
        record = parse_inc_file(path)
        if record is None:
            skipped += 1
            continue
        name = record["name"]
        if name in catalog:
            # Prefer the file whose stem matches the GROUP name.
            if path.stem != name:
                continue
        record["family"] = infer_family(name)
        _stamp_origin(record, origin="geomet")
        catalog[name] = record
    spi_ok = 0
    spi_skip = 0
    provenance = _load_provenance(spi_dir)
    if spi_dir.is_dir():
        for path in sorted(spi_dir.glob("*.rgba")):
            record = parse_rgba_file(path)
            if record is None:
                spi_skip += 1
                continue
            name = record["name"]
            if name in catalog:
                spi_skip += 1
                continue
            nomvars = [SPI_STYLE_NOMVAR[name]] if name in SPI_STYLE_NOMVAR else None
            record["family"] = infer_family(name, nomvars)
            meta = provenance.get(path.name, {})
            _stamp_origin(
                record,
                origin=meta.get("origin", "spi"),
                product=meta.get("product", ""),
                also=list(meta.get("also") or []),
            )
            catalog[name] = record
            spi_ok += 1
    print(
        f"catalog: {len(catalog)} fill palettes, "
        f"skipped {skipped} non-fill .inc, {spi_ok} spi .rgba ({spi_skip} skipped)"
    )
    return catalog


def _extract_geomet_styles(geomet_path: Path) -> dict[str, list[str]]:
    """Map nomvar → style names from GeoMet raster templates."""
    if not geomet_path.is_file():
        return {}
    text = geomet_path.read_text(encoding="utf-8", errors="replace")
    found: dict[str, list[str]] = defaultdict(list)
    for match in _TEMPLATE_RE.finditer(text):
        key, body = match.group(1), match.group(2)
        if re.search(r"conntype:\s*(CONTOUR|uvraster)", body, re.I):
            continue
        if re.search(r"type:\s*line\b", body, re.I):
            continue
        nomvar = TEMPLATE_KEY_TO_NOMVAR.get(key)
        if nomvar is None and key in NOMVAR_DEFAULTS:
            nomvar = key
        if nomvar is None:
            continue
        for style in _STYLE_RE.findall(body):
            if style not in found[nomvar]:
                found[nomvar].append(style)
    return dict(found)


def compile_nomvar(catalog: dict[str, dict], geomet_path: Path = GEOMET_YML) -> dict[str, dict]:
    extracted = _extract_geomet_styles(geomet_path)
    nomvar: dict[str, dict] = {}
    codes = sorted(set(NOMVAR_DEFAULTS) | set(extracted) | {"UU", "VV"})
    for code in codes:
        styles = [s for s in extracted.get(code, []) if s in catalog]
        default = NOMVAR_DEFAULTS.get(code)
        if default and default not in catalog:
            default = styles[0] if styles else None
        if default and default not in styles:
            styles.insert(0, default)
        # UU/VV share WSPEED fill styles
        if code in {"UU", "VV"} and not styles:
            styles = [s for s in extracted.get("WSPEED", []) if s in catalog]
            default = NOMVAR_DEFAULTS["WSPEED"]
        nomvar[code] = {
            "default": default,
            "styles": styles,
            "family": infer_family(default or code, [code]),
            "keywords": NOMVAR_KEYWORDS.get(code, []),
        }
    for code, extras in SPI_NOMVAR_STYLES.items():
        if code not in nomvar:
            continue
        for style in extras:
            if style in catalog and style not in nomvar[code]["styles"]:
                nomvar[code]["styles"].append(style)
    return {k: v for k, v in nomvar.items() if v.get("default") or v.get("styles")}


def dump_json(path: Path, payload: dict) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(payload, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")
    print(f"wrote {path} ({path.stat().st_size} bytes)")


def catalog_fingerprint(class_dir: Path = CLASS_DIR, spi_dir: Path = SPI_DIR) -> str:
    """Stable fingerprint of vendored .inc and .rgba files (size + name)."""
    parts = []
    for path in sorted(class_dir.glob("*.inc")):
        st = path.stat()
        parts.append(f"{path.name}:{st.st_size}")
    if spi_dir.is_dir():
        for path in sorted(spi_dir.glob("*.rgba")):
            st = path.stat()
            parts.append(f"{path.name}:{st.st_size}")
    return str(len(parts)) + "|" + str(sum(int(p.split(":")[1]) for p in parts))


def main() -> int:
    catalog = compile_catalog()
    if not catalog:
        print("no fill palettes parsed", file=sys.stderr)
        return 1
    nomvar = compile_nomvar(catalog)
    dump_json(CATALOG_PATH, catalog)
    dump_json(NOMVAR_PATH, nomvar)
    print("defaults:")
    for code, meta in nomvar.items():
        print(f"  {code:8} -> {meta.get('default')}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
