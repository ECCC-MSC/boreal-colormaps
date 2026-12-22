"""Product origin (GeoMet / SPI / CMC WMS) on catalog records."""

from __future__ import annotations

import json
from pathlib import Path

import boreal.colormaps as cmc
from boreal.colormaps.catalog import load_catalog

ROOT = Path(__file__).resolve().parents[1]


def test_origins_order():
    assert cmc.origins() == ["geomet", "spi", "cmc_wms"]


def test_geomet_origin():
    cmap = cmc["TEMPERATURE-LINEAR"]
    assert cmap.origin == "geomet"
    assert cmap.product == ""
    assert "TEMPERATURE-LINEAR" in cmc.origin("geomet")
    assert "TEMPERATURE-LINEAR" not in cmc.origin("spi")


def test_spi_origin():
    cmap = cmc["REC_Default"]
    assert cmap.origin == "spi"
    assert "REC_Default" in cmc.origin("spi")
    assert "REC_Default" not in cmc.origin("cmc_wms")


def test_cmc_wms_origin():
    cmap = cmc["TT"]
    assert cmap.origin == "cmc_wms"
    assert cmap.product == "WXELEM"
    assert "TT" in cmc.origin("cmc-wms")
    assert "TT" in cmc.origin("cmds")


def test_search_origin_names():
    geo = cmc.search("geomet")
    assert geo
    assert all(c.origin == "geomet" for c in geo.values())
    spi = cmc.search("spi")
    assert "REC_Default" in spi
    assert all(c.origin == "spi" for c in spi.values())
    wms = cmc.search("cmc-wms")
    assert "TT" in wms
    assert all(c.origin == "cmc_wms" for c in wms.values())


def test_every_catalog_origin():
    allowed = {"geomet", "spi", "cmc_wms"}
    cat = load_catalog()
    assert cat
    for cmap in cat.values():
        assert cmap.origin in allowed, cmap.name


def test_provenance_matches_rgba():
    spi = ROOT / "src" / "boreal" / "colormaps" / "data" / "spi"
    provenance = json.loads((spi / "provenance.json").read_text(encoding="utf-8"))
    rgba = {path.name for path in spi.glob("*.rgba")}
    assert set(provenance) == rgba
    allowed = {"spi", "cmc_wms"}
    for name, meta in provenance.items():
        assert meta["origin"] in allowed, name
        assert "product" in meta
        assert "upstream" in meta
        assert "also" in meta
