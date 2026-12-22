"""Colormap object helpers that do not need matplotlib."""

from __future__ import annotations

import boreal.colormaps as cmc


def test_hex_and_sample():
    cmap = cmc.get("TT")
    assert cmap.hex
    assert cmap.hex[0].startswith("#")
    sampled = cmap.hex_n(16)
    assert len(sampled) == 16
    assert all(h.startswith("#") and len(h) == 7 for h in sampled)
