#!/usr/bin/env python3
"""Copy unique SPI + CMDS WMS .rgba palettes into src/boreal/colormaps/data/spi/."""

from __future__ import annotations

import hashlib
import json
import os
import shutil
from collections import defaultdict
from dataclasses import dataclass
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEST = ROOT / "src" / "boreal" / "colormaps" / "data" / "spi"
PROVENANCE_PATH = DEST / "provenance.json"

SPI_DIR = Path(os.environ.get("SPI_COLORMAP_DIR", ""))
CMDS_DIR = Path(os.environ.get("WMS_COLORMAP_DIR", ""))

# Lower rank wins the unprefixed stem when contents differ.
PRODUCT_RANK = {
    "__spi__": 0,
    "WXELEM": 1,
    "HAL": 2,
    "MACLAB_DART": 3,
    "NCWEONG": 4,
    "CAPA": 5,
    "VIGILANCE": 6,
    "WNDICEFOR": 7,
}


@dataclass(frozen=True)
class Candidate:
    path: Path
    stem: str
    product: str
    digest: str


def _digest(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def _rank(product: str) -> int:
    return PRODUCT_RANK.get(product, 50)


def _upstream(cand: Candidate) -> str:
    if cand.product == "__spi__":
        return f"SPI/tcl/Setup/Colormap/{cand.path.name}"
    return f"CMDS/wms/Resources/Colormap/{cand.product}/{cand.path.name}"


def collect() -> list[Candidate]:
    found: list[Candidate] = []
    if SPI_DIR.is_dir():
        for path in sorted(SPI_DIR.glob("*.rgba")):
            if path.suffix != ".rgba":
                continue
            found.append(Candidate(path, path.stem, "__spi__", _digest(path)))
    if CMDS_DIR.is_dir():
        for path in sorted(CMDS_DIR.rglob("*.rgba")):
            if path.suffix != ".rgba" or path.name.endswith(".bak"):
                continue
            found.append(Candidate(path, path.stem, path.parent.name, _digest(path)))
    return found


def choose_unique(candidates: list[Candidate]) -> list[Candidate]:
    """One candidate per distinct file hash; prefer SPI then WXELEM then others."""
    by_hash: dict[str, list[Candidate]] = defaultdict(list)
    for cand in candidates:
        by_hash[cand.digest].append(cand)
    unique: list[Candidate] = []
    for group in by_hash.values():
        group.sort(key=lambda c: (_rank(c.product), c.product, c.path.name))
        unique.append(group[0])
    return unique


def dest_name(cand: Candidate, stem_owners: dict[str, Candidate]) -> str:
    owner = stem_owners[cand.stem]
    if cand.digest == owner.digest:
        return f"{cand.stem}.rgba"
    return f"{cand.product}_{cand.stem}.rgba"


def build_provenance(
    candidates: list[Candidate],
    unique: list[Candidate],
    names: dict[str, str],
) -> dict[str, dict]:
    """Map dest filename → origin metadata.

    ``also`` lists CMC WMS products that share the file hash, excluding the
    winning product when the winner itself is a WMS palette.
    """
    by_hash: dict[str, list[Candidate]] = defaultdict(list)
    for cand in candidates:
        by_hash[cand.digest].append(cand)

    provenance: dict[str, dict] = {}
    for cand in unique:
        name = names[cand.digest]
        group = by_hash[cand.digest]
        also = sorted({c.product for c in group if c.product != "__spi__" and c.product != cand.product})
        provenance[name] = {
            "origin": "spi" if cand.product == "__spi__" else "cmc_wms",
            "product": "" if cand.product == "__spi__" else cand.product,
            "upstream": _upstream(cand),
            "also": also,
        }
    return dict(sorted(provenance.items()))


def vendor(dest: Path = DEST) -> list[Path]:
    candidates = collect()
    if not candidates:
        raise SystemExit("no .rgba sources found")
    unique = choose_unique(candidates)

    by_stem: dict[str, list[Candidate]] = defaultdict(list)
    for cand in unique:
        by_stem[cand.stem].append(cand)
    stem_owners: dict[str, Candidate] = {}
    for stem, group in by_stem.items():
        group.sort(key=lambda c: (_rank(c.product), c.product))
        stem_owners[stem] = group[0]

    dest.mkdir(parents=True, exist_ok=True)
    for old in dest.glob("*.rgba"):
        old.unlink()

    written: list[Path] = []
    used_names: set[str] = set()
    names: dict[str, str] = {}
    ordered = sorted(unique, key=lambda c: (_rank(c.product), c.stem, c.product))
    for cand in ordered:
        name = dest_name(cand, stem_owners)
        if name in used_names:
            name = f"{cand.product}_{cand.stem}.rgba"
        used_names.add(name)
        names[cand.digest] = name
        target = dest / name
        shutil.copy2(cand.path, target)
        written.append(target)
        origin = "SPI" if cand.product == "__spi__" else cand.product
        print(f"  {origin:12} {cand.path.name:40} -> {name}")

    provenance = build_provenance(candidates, unique, names)
    provenance_path = dest / "provenance.json"
    provenance_path.write_text(
        json.dumps(provenance, indent=2, ensure_ascii=False) + "\n",
        encoding="utf-8",
    )
    print(f"vendored {len(written)} unique palettes ({len(candidates)} sources) -> {dest}")
    print(f"wrote {provenance_path} ({len(provenance)} entries)")
    return written


def main() -> int:
    vendor()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
