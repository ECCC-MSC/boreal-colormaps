#!/usr/bin/env python3
"""Render all CMC colormaps as one 4-column PNG with family section titles.

python scripts/render_gallery.py
python scripts/render_gallery.py --out out/boreal.colormaps.png --ncols 4
python scripts/render_gallery.py --family temperature
"""

from __future__ import annotations

import argparse
from pathlib import Path


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--out",
        type=Path,
        default=Path("out/boreal.colormaps.png"),
        help="output PNG path (default: out/boreal.colormaps.png)",
    )
    parser.add_argument("--ncols", type=int, default=4, help="number of columns (default: 4)")
    parser.add_argument("--family", default=None, help="optional family filter, e.g. temperature")
    parser.add_argument(
        "--origin",
        default=None,
        help="optional origin filter: geomet, spi, or cmc_wms",
    )
    parser.add_argument("--dpi", type=int, default=120, help="PNG dpi (default: 120)")
    parser.add_argument(
        "--no-sections",
        action="store_true",
        help="omit family section titles (full gallery uses titles by default)",
    )
    args = parser.parse_args(argv)

    from boreal.colormaps.gallery import save

    sections = False if args.no_sections else None
    dest = save(
        args.out,
        family=args.family,
        origin=args.origin,
        ncols=args.ncols,
        dpi=args.dpi,
        sections=sections,
    )
    print(dest)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
