"""Parser goldens against vendored GeoMet .inc files."""

from __future__ import annotations

from importlib import resources
from pathlib import Path

from boreal.colormaps.parser import parse_inc_file, parse_rgba_file

CLASS = Path(str(resources.files("boreal.colormaps.data").joinpath("class")))
SPI = Path(str(resources.files("boreal.colormaps.data").joinpath("spi")))


def test_temperature_linear_colorrange():
    rec = parse_inc_file(CLASS / "TEMPERATURE-LINEAR.inc")
    assert rec is not None
    assert rec["name"] == "TEMPERATURE-LINEAR"
    assert rec["kind"] == "linear"
    assert rec["unit"] in {"°C", "C", "(°C)"} or "C" in rec["unit"]
    assert rec["bins"]
    first = rec["bins"][0]
    assert first["rgb0"] == [0, 0, 127]
    assert first["rgb1"] == [0, 0, 127]
    assert any(b["rgb0"] != b["rgb1"] for b in rec["bins"])
    lo, hi = rec["bounds"]
    assert lo is not None and hi is not None
    assert hi > lo


def test_airtemp_dis_kelvin_color():
    rec = parse_inc_file(CLASS / "AirTemp_Dis.inc")
    assert rec is not None
    assert rec["kind"] == "discrete"
    assert rec["bins"]
    assert all(b["rgb0"] == b["rgb1"] for b in rec["bins"])
    first = rec["bins"][0]
    assert first["lo"] == 253.15
    assert first["hi"] == 263.15
    assert first["rgb0"] == [31, 0, 191]


def test_precipmm_opacity_zero():
    rec = parse_inc_file(CLASS / "PRECIPMM.inc")
    assert rec is not None
    assert rec["bins"][0]["alpha"] == 0.0
    assert rec["bins"][0]["rgb0"] == [0, 0, 0]
    assert rec["bins"][1]["alpha"] == 1.0


def test_skip_contour():
    rec = parse_inc_file(CLASS / "WindSpeed_5to60Knots_Contour.inc")
    assert rec is None


def test_skip_windarrow():
    rec = parse_inc_file(CLASS / "WINDARROW.inc")
    assert rec is None


def test_spi_rec_default_linear():
    rec = parse_rgba_file(SPI / "REC_Default.rgba")
    assert rec is not None
    assert rec["name"] == "REC_Default"
    assert rec["kind"] == "linear"
    assert rec["source"] == "spi/REC_Default.rgba"
    assert rec["bounds"] == [0.0, 1.0]
    assert rec["bins"]
    first = rec["bins"][0]
    assert first["rgb0"] == [255, 255, 204]
    assert any(b["rgb0"] != b["rgb1"] for b in rec["bins"])
    assert rec["bins"][-1]["hi"] == 1.0


def test_spi_urp_8colors_discrete():
    rec = parse_rgba_file(SPI / "URP_8Colors.rgba")
    assert rec is not None
    assert rec["kind"] == "discrete"
    assert rec["bins"]
    assert all(b["rgb0"] == b["rgb1"] for b in rec["bins"])
    assert rec["bins"][0]["rgb0"] == [153, 255, 153]
    assert rec["bins"][0]["lo"] == 0.0
    assert rec["bins"][-1]["hi"] == 1.0


def test_spi_colorbrewer_comment_header():
    rec = parse_rgba_file(SPI / "COB_Div_RdBu.rgba")
    assert rec is not None
    assert rec["name"] == "COB_Div_RdBu"
    assert rec["kind"] == "linear"
    assert rec["bins"][0]["rgb0"] == [103, 0, 31]
    assert rec["bins"][-1]["rgb1"] == [5, 48, 97]


def test_spi_tt_inline_labels():
    rec = parse_rgba_file(SPI / "TT.rgba")
    assert rec is not None
    assert rec["kind"] == "discrete"
    assert rec["bins"][0]["rgb0"] == [119, 238, 254]
    assert "Light Cyan" in rec["bins"][0]["label"]
    assert rec["bins"][0]["alpha"] == 1.0
