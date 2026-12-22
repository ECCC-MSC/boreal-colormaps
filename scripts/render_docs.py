#!/usr/bin/env python3
"""Generate docs/ markdown galleries and PNG ramps from the live catalog.

python scripts/render_docs.py
python scripts/render_docs.py --root /tmp/cmc-docs-preview
"""

from __future__ import annotations

import argparse
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / "src"
sys.path.insert(0, str(SRC))

from boreal.colormaps.catalog import load_catalog, origin as origin_catalog  # noqa: E402
from boreal.colormaps.colormap import CmcColormap  # noqa: E402
from boreal.colormaps.gallery import _family_groups, save, save_strip  # noqa: E402

ORIGIN_PAGES: tuple[dict[str, str], ...] = (
    {
        "origin": "geomet",
        "slug": "geomet",
        "title": "GeoMet",
        "blurb": (
            "MSC GeoMet MapServer CLASS fill styles, vendored as "
            "`src/boreal/colormaps/data/class/*.inc`."
        ),
        "upstream": "`mapserv/class/*.inc` (MSC GeoMet)",
    },
    {
        "origin": "spi",
        "slug": "spi",
        "title": "SPI",
        "blurb": (
            "SPI visualization colormaps from `SPI/tcl/Setup/Colormap/*.rgba`. "
            "Identical copies used by CMC WMS products are noted on each ramp."
        ),
        "upstream": "`SPI/tcl/Setup/Colormap/*.rgba`",
    },
    {
        "origin": "cmc_wms",
        "slug": "cmc-wms",
        "title": "CMC WMS",
        "blurb": (
            "Unique CMC WMS palettes from `CMDS/wms/Resources/Colormap/<product>/*.rgba` "
            "(WXELEM, HAL, MACLAB_DART, NCWEONG, CAPA, VIGILANCE, …). "
            "Hashes already present in SPI are kept on the SPI page."
        ),
        "upstream": "`CMDS/wms/Resources/Colormap/<product>/*.rgba`",
    },
)

_ORIGIN_LABEL = {p["origin"]: p["title"] for p in ORIGIN_PAGES}
_ORIGIN_SLUG = {p["origin"]: p["slug"] for p in ORIGIN_PAGES}


def _md_cell(value: object) -> str:
    text = "" if value is None else str(value)
    return text.replace("|", "\\|").replace("\n", " ")


def _source_display(cmap: CmcColormap) -> str:
    src = cmap.source
    if cmap.origin == "geomet" and src and not src.startswith("class/"):
        return f"class/{src}"
    return src


def _meta_line(cmap: CmcColormap) -> str:
    parts = [f"`cmc.{cmap.ident}`", cmap.kind]
    if cmap.unit:
        parts.append(cmap.unit)
    if cmap.nomvars:
        parts.append(", ".join(cmap.nomvars))
    src = _source_display(cmap)
    if src:
        parts.append(f"`{src}`")
    if cmap.product:
        parts.append(f"CMC WMS `{cmap.product}`")
    if cmap.also:
        listed = ", ".join(f"`{p}`" for p in cmap.also)
        parts.append(f"also in CMC WMS: {listed}")
    return " · ".join(parts)


def _heading_name(name: str) -> str:
    return name.replace("`", "'")


def write_index(path: Path, counts: dict[str, int]) -> None:
    cat = load_catalog()
    lines: list[str] = [
        "# CMC colormaps",
        "",
        "Fill palettes from three operational sources, as a Python package for "
        "matplotlib and holoviews. This page lists **names and sources**; the "
        "galleries below show the actual color ramps.",
        "",
        "| Origin | Palettes | Upstream | Gallery |",
        "| --- | ---: | --- | --- |",
    ]
    for page in ORIGIN_PAGES:
        n = counts.get(page["origin"], 0)
        lines.append(
            f"| {page['title']} | {n} | {page['upstream']} | [{page['slug']}.md]({page['slug']}.md) |"
        )
    lines.extend(
        [
            f"| **Total** | **{sum(counts.get(p['origin'], 0) for p in ORIGIN_PAGES)}** | | |",
            "",
            "## Lookup",
            "",
            '- `cmc.get("TT")` — GeoMet-first LINEAR default (`TEMPERATURE-LINEAR`)',
            '- `cmc["TT"]` — exact catalog key (CMC WMS WXELEM temperature)',
            '- `cmc.origin("geomet")` / `cmc.origin("spi")` / `cmc.origin("cmc-wms")`',
            '- matplotlib name: `cmap="cmc.IDENT"`',
            "",
            "Meteorological `family` (temperature, precip, …) is a grouping tag, "
            'not a product source. `family="spi"` is only the `REC_*` palettes; '
            'use `origin("spi")` for the full SPI product set.',
            "",
            "## Galleries",
            "",
            "- [GeoMet](geomet.md) — MSC GeoMet MapServer CLASS",
            "- [SPI](spi.md) — SPI `.rgba` colormaps",
            "- [CMC WMS](cmc-wms.md) — CMC WMS `.rgba` palettes",
            "",
            "## Name index",
            "",
            "| Name | Ident | Origin | Family | Kind | Unit | Nomvars | Source |",
            "| --- | --- | --- | --- | --- | --- | --- | --- |",
        ]
    )
    for cmap in cat.values():
        slug = _ORIGIN_SLUG.get(cmap.origin, cmap.origin)
        name_link = f"[{_md_cell(cmap.name)}]({slug}.md#{cmap.ident})"
        lines.append(
            "| "
            + " | ".join(
                [
                    name_link,
                    f"`{_md_cell(cmap.ident)}`",
                    _ORIGIN_LABEL.get(cmap.origin, cmap.origin),
                    _md_cell(cmap.family),
                    _md_cell(cmap.kind),
                    _md_cell(cmap.unit),
                    _md_cell(", ".join(cmap.nomvars)),
                    f"`{_md_cell(_source_display(cmap))}`",
                ]
            )
            + " |"
        )
    lines.append("")
    path.write_text("\n".join(lines), encoding="utf-8")


def write_origin_page(path: Path, page: dict[str, str], cmaps: list[CmcColormap]) -> None:
    slug = page["slug"]
    groups = _family_groups(cmaps)
    lines: list[str] = [
        f"# {page['title']}",
        "",
        page["blurb"],
        "",
        f"**{len(cmaps)} palettes.** Overview sheet (family sections, 4 columns):",
        "",
        f"![{page['title']} overview](images/{slug}/_overview.png)",
        "",
        "## Families",
        "",
    ]
    for fam_name, items in groups:
        lines.append(f"- [{fam_name}](#{fam_name}) ({len(items)})")
    lines.append("")
    for fam_name, items in groups:
        lines.append(f"## {fam_name}")
        lines.append("")
        for cmap in items:
            heading = _heading_name(cmap.name)
            img = f"images/{slug}/{cmap.ident}.png"
            lines.append(f'<a id="{cmap.ident}"></a>')
            lines.append(f"### `{heading}`")
            lines.append("")
            lines.append(f"![{heading}]({img})")
            lines.append("")
            lines.append(_meta_line(cmap))
            lines.append("")
    path.write_text("\n".join(lines), encoding="utf-8")


def render_images(
    docs_dir: Path,
    *,
    dpi: int = 150,
    ncols: int = 4,
    overview_dpi: int = 120,
) -> list[Path]:
    written: list[Path] = []
    images_root = docs_dir / "images"
    for page in ORIGIN_PAGES:
        slug = page["slug"]
        origin = page["origin"]
        img_dir = images_root / slug
        img_dir.mkdir(parents=True, exist_ok=True)
        for old in img_dir.glob("*.png"):
            old.unlink()
        cmaps = list(origin_catalog(origin).values())
        overview = img_dir / "_overview.png"
        save(overview, origin=origin, ncols=ncols, dpi=overview_dpi, sections=True)
        written.append(overview)
        for cmap in cmaps:
            dest = img_dir / f"{cmap.ident}.png"
            save_strip(cmap, dest, dpi=dpi)
            written.append(dest)
        print(f"  {page['title']:10} {len(cmaps):4} strips + overview -> {img_dir}")
    return written


def render_markdown(docs_dir: Path) -> dict[str, int]:
    docs_dir.mkdir(parents=True, exist_ok=True)
    counts: dict[str, int] = {}
    for page in ORIGIN_PAGES:
        cmaps = list(origin_catalog(page["origin"]).values())
        counts[page["origin"]] = len(cmaps)
        write_origin_page(docs_dir / f"{page['slug']}.md", page, cmaps)
        print(f"  wrote {page['slug']}.md ({len(cmaps)} palettes)")
    write_index(docs_dir / "index.md", counts)
    print(f"  wrote index.md ({sum(counts.values())} palettes)")
    return counts


def render_docs(
    root: Path = ROOT,
    *,
    images: bool = True,
    dpi: int = 150,
    ncols: int = 4,
) -> Path:
    docs_dir = root / "docs"
    render_markdown(docs_dir)
    if images:
        render_images(docs_dir, dpi=dpi, ncols=ncols)
    return docs_dir


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--root",
        type=Path,
        default=ROOT,
        help="project root containing docs/ (default: repository root)",
    )
    parser.add_argument(
        "--markdown-only",
        action="store_true",
        help="write markdown without rendering PNGs",
    )
    parser.add_argument("--dpi", type=int, default=150, help="strip PNG dpi (default: 150)")
    parser.add_argument("--ncols", type=int, default=4, help="overview columns (default: 4)")
    args = parser.parse_args(argv)
    dest = render_docs(
        args.root.resolve(),
        images=not args.markdown_only,
        dpi=args.dpi,
        ncols=args.ncols,
    )
    print(dest)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
