"""Nomvar / keyword lookup and matplotlib registration."""

from __future__ import annotations

import pytest

import boreal.colormaps as cmc
from boreal.colormaps.parser import ident_from_name


def test_get_tt_default():
    cmap = cmc.get("TT")
    assert cmap.name == "TEMPERATURE-LINEAR"
    assert cmap.kind == "linear"


def test_get_hu_default():
    assert cmc.get("HU").name == "HUMIDITYSPEC-LINEAR"


def test_get_uu_wind_fill():
    assert cmc.get("UU").name == "WINDSPEEDKNOTS-LINEAR"
    assert cmc.get("VV").name == "WINDSPEEDKNOTS-LINEAR"


def test_get_temperature_word():
    cmap = cmc.get("temperature")
    assert cmap.name == "TEMPERATURE-LINEAR"


def test_search_kelvin():
    found = cmc.search("kelvin")
    names = list(found.keys())
    assert any("233to288K" in n or n.endswith("K") or found[n].unit.upper() == "K" for n in names)
    assert "AirTemp_233to288K" in found


def test_exact_name_and_ident():
    cmap = cmc["TEMPERATURE-LINEAR"]
    assert cmap is cmc.cm.TEMPERATURE_LINEAR
    assert ident_from_name("TEMPERATURE-LINEAR") == "TEMPERATURE_LINEAR"


def test_repr_has_ansi_and_name():
    text = repr(cmc.get("TT"))
    assert "TEMPERATURE-LINEAR" in text
    assert "\x1b[48;2;" in text


def test_from_inc(tmp_path):
    src = cmc.from_inc.__doc__
    assert src
    from importlib import resources
    from pathlib import Path

    inc = Path(str(resources.files("boreal.colormaps.data").joinpath("class/TEMPERATURE-LINEAR.inc")))
    cmap = cmc.from_inc(inc)
    assert cmap.name == "TEMPERATURE-LINEAR"
    assert cmap.bins
    assert cmap.origin == "geomet"


def test_from_rgba():
    from importlib import resources
    from pathlib import Path

    rgba = Path(str(resources.files("boreal.colormaps.data").joinpath("spi/REC_Default.rgba")))
    cmap = cmc.from_rgba(rgba)
    assert cmap.name == "REC_Default"
    assert cmap.kind == "linear"
    assert cmap.bins
    assert cmap.origin in {"spi", "cmc_wms"}


def test_spi_catalog_lookup():
    cmap = cmc["REC_Default"]
    assert cmap is cmc.cm.REC_Default
    assert cmap.kind == "linear"
    found = cmc.search("spi")
    assert "REC_Default" in found


def test_get_tt_ignores_spi_name():
    cmap = cmc.get("TT")
    assert cmap.name == "TEMPERATURE-LINEAR"
    assert cmc["TT"].name == "TT"


def test_families_include_temperature():
    fams = cmc.families()
    assert "temperature" in fams
    temp = cmc.family("temperature")
    assert "TEMPERATURE-LINEAR" in temp


def test_matplotlib_register():
    matplotlib = pytest.importorskip("matplotlib")
    from matplotlib import colormaps

    cmc.get("TT")  # load catalog + register
    name = "cmc.TEMPERATURE_LINEAR"
    assert name in colormaps
    cmap = colormaps[name]
    rgba = cmap(0.0)
    assert len(rgba) == 4
