"""Fail if catalog.json is stale relative to class/*.inc and spi/*.rgba."""

from __future__ import annotations

import json
from pathlib import Path

from boreal.colormaps.catalog import load_catalog

ROOT = Path(__file__).resolve().parents[1]


def test_catalog_matches_compile():
    import sys

    sys.path.insert(0, str(ROOT / "scripts"))
    # Import compile helpers without running main.
    from compile_catalog import CLASS_DIR, compile_catalog

    fresh = compile_catalog(CLASS_DIR)
    shipped = json.loads((ROOT / "src/boreal/colormaps/data/catalog.json").read_text(encoding="utf-8"))
    assert set(fresh) == set(shipped)
    assert len(load_catalog()) == len(shipped)
    for name in fresh:
        assert fresh[name].get("origin") == shipped[name].get("origin"), name
        assert fresh[name]["origin"] in {"geomet", "spi", "cmc_wms"}
