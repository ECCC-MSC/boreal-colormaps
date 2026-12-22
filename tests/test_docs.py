"""Docs renderer smoke tests."""

from __future__ import annotations

import sys
from pathlib import Path

import pytest

import boreal.colormaps as cmc
from boreal.colormaps.catalog import load_catalog

ROOT = Path(__file__).resolve().parents[1]


def test_save_strip_png(tmp_path):
    pytest.importorskip("matplotlib")
    dest = tmp_path / "TEMPERATURE_LINEAR.png"
    out = cmc.save_strip(cmc["TEMPERATURE-LINEAR"], dest, dpi=80)
    assert out.is_file()
    assert out.stat().st_size > 100


def test_render_markdown_lists_catalog(tmp_path):
    sys.path.insert(0, str(ROOT / "scripts"))
    from render_docs import render_markdown

    render_markdown(tmp_path)
    index = (tmp_path / "index.md").read_text(encoding="utf-8")
    geomet = (tmp_path / "geomet.md").read_text(encoding="utf-8")
    spi = (tmp_path / "spi.md").read_text(encoding="utf-8")
    wms = (tmp_path / "cmc-wms.md").read_text(encoding="utf-8")
    assert "TEMPERATURE-LINEAR" in index
    assert "REC_Default" in index
    assert "TT" in index
    assert "TEMPERATURE-LINEAR" in geomet
    assert "REC_Default" in spi
    assert "`cmc.TT`" in wms
    for name in load_catalog():
        assert name in index


def test_committed_docs_match_catalog():
    index = ROOT / "docs" / "index.md"
    assert index.is_file(), "run: python scripts/render_docs.py"
    text = index.read_text(encoding="utf-8")
    for name in load_catalog():
        assert name in text


def test_committed_strip_pngs():
    images = ROOT / "docs" / "images"
    pairs = (
        ("geomet", "TEMPERATURE_LINEAR"),
        ("spi", "REC_Default"),
        ("cmc-wms", "TT"),
    )
    for slug, ident in pairs:
        path = images / slug / f"{ident}.png"
        overview = images / slug / "_overview.png"
        assert path.is_file(), path
        assert path.stat().st_size > 100
        assert overview.is_file(), overview
        assert overview.stat().st_size > 1000
