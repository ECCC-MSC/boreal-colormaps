"""Matplotlib band gallery of CMC colormaps, grouped by family with section titles."""

from __future__ import annotations

from collections.abc import Sequence
from math import ceil
from pathlib import Path
from typing import Any

from .catalog import Catalog, ensure_registered
from .catalog import family as family_catalog
from .catalog import origin as origin_catalog
from .colormap import CmcColormap

# Preferred family order for the full gallery; unknown families follow alphabetically.
_FAMILY_ORDER = (
    "temperature",
    "humidity",
    "precip",
    "wind",
    "pressure",
    "geopotential",
    "stability",
    "cloud",
    "ocean",
    "hydro",
    "land",
    "radiation",
    "air_quality",
    "alerts",
    "colorbrewer",
    "spi",
    "other",
)


def _family_groups(cmaps: Sequence[CmcColormap]) -> list[tuple[str, list[CmcColormap]]]:
    groups: dict[str, list[CmcColormap]] = {}
    for cmap in cmaps:
        groups.setdefault(cmap.family, []).append(cmap)
    ordered: list[tuple[str, list[CmcColormap]]] = []
    seen: set[str] = set()
    for name in _FAMILY_ORDER:
        if name in groups:
            ordered.append((name, groups[name]))
            seen.add(name)
    for name in sorted(groups):
        if name not in seen:
            ordered.append((name, groups[name]))
    return ordered


def _selected_cmaps(
    family: str | None = None,
    names: Sequence[str] | None = None,
    origin: str | None = None,
) -> list[CmcColormap]:
    if origin:
        cat = origin_catalog(origin)
        if family:
            want = family.lower()
            cat = Catalog((cmap.name, cmap) for cmap in cat.values() if cmap.family.lower() == want)
    elif family:
        cat = family_catalog(family)
    else:
        cat = ensure_registered()
    if names is not None:
        selected: list[CmcColormap] = []
        for name in names:
            if name not in cat:
                raise KeyError(name)
            selected.append(cat[name])
        return selected
    return list(cat.values())


def show(
    family: str | None = None,
    *,
    names: list[str] | None = None,
    origin: str | None = None,
    ncols: int = 4,
    sections: bool | None = None,
) -> Any:
    """Draw color bands with names in ``ncols`` columns.

    When showing the full catalog (no ``family`` / ``names`` filter), or when
    ``sections=True``, each family gets a spanning section title. Pass
    ``sections=False`` to omit titles. ``origin`` limits the sheet to GeoMet,
    SPI, or CMC WMS palettes (``geomet`` / ``spi`` / ``cmc_wms``).
    """
    try:
        import matplotlib.pyplot as plt
    except ImportError as exc:
        raise ImportError("matplotlib is required for cmc.show()") from exc

    if ncols < 1:
        raise ValueError("ncols must be >= 1")

    cmaps = _selected_cmaps(family, names, origin)
    if not cmaps:
        raise ValueError("no colormaps to display")

    use_sections = sections if sections is not None else (family is None and names is None)
    if use_sections:
        return _show_sections(cmaps, ncols=ncols)

    n = len(cmaps)
    nrows = ceil(n / ncols)
    fig_w = 3.6 * ncols
    fig_h = max(1.2, 0.32 * nrows)
    fig, axes = plt.subplots(
        nrows,
        ncols,
        figsize=(fig_w, fig_h),
        squeeze=False,
        facecolor="white",
    )
    gradient = [[i / 255 for i in range(256)]]
    for i, cmap in enumerate(cmaps):
        row, col = divmod(i, ncols)
        _paint_band(axes[row][col], cmap, gradient)
    for j in range(n, nrows * ncols):
        row, col = divmod(j, ncols)
        axes[row][col].set_visible(False)

    fig.subplots_adjust(top=0.995, bottom=0.005, left=0.01, right=0.99, hspace=0.85, wspace=0.18)
    return fig


def _show_sections(cmaps: Sequence[CmcColormap], *, ncols: int) -> Any:
    import matplotlib.pyplot as plt
    from matplotlib.gridspec import GridSpec

    groups = _family_groups(cmaps)
    # One section-title row + ceil(n/ncols) band rows per family.
    band_rows = [ceil(len(items) / ncols) for _, items in groups]
    total_rows = sum(1 + r for r in band_rows)
    # Title rows are shorter than band rows.
    height_ratios: list[float] = []
    for n_band in band_rows:
        height_ratios.append(0.55)
        height_ratios.extend([1.0] * n_band)

    fig_w = 3.6 * ncols
    fig_h = max(2.0, 0.12 * sum(height_ratios) + 0.28 * sum(band_rows))
    fig = plt.figure(figsize=(fig_w, fig_h), facecolor="white")
    gs = GridSpec(
        total_rows,
        ncols,
        figure=fig,
        height_ratios=height_ratios,
        hspace=0.9,
        wspace=0.18,
        left=0.01,
        right=0.99,
        top=0.995,
        bottom=0.005,
    )
    gradient = [[i / 255 for i in range(256)]]
    row = 0
    for (fam_name, items), n_band in zip(groups, band_rows):
        ax_title = fig.add_subplot(gs[row, :])
        ax_title.set_axis_off()
        ax_title.text(
            0.0,
            0.35,
            f"{fam_name}  ({len(items)})",
            transform=ax_title.transAxes,
            fontsize=9,
            fontweight="bold",
            fontfamily="sans-serif",
            va="center",
            ha="left",
            color="#222222",
        )
        row += 1
        for i, cmap in enumerate(items):
            r, c = divmod(i, ncols)
            ax = fig.add_subplot(gs[row + r, c])
            _paint_band(ax, cmap, gradient)
        for j in range(len(items), n_band * ncols):
            r, c = divmod(j, ncols)
            ax = fig.add_subplot(gs[row + r, c])
            ax.set_visible(False)
        row += n_band
    return fig


def save(
    path: str | Path = "out/boreal.colormaps.png",
    *,
    family: str | None = None,
    names: list[str] | None = None,
    origin: str | None = None,
    ncols: int = 4,
    dpi: int = 120,
    sections: bool | None = None,
) -> Path:
    """Write the gallery to ``path`` and close the figure. Returns the output path."""
    try:
        import matplotlib

        matplotlib.use("Agg")
        import matplotlib.pyplot as plt
    except ImportError as exc:
        raise ImportError("matplotlib is required to save the gallery") from exc

    dest = Path(path)
    dest.parent.mkdir(parents=True, exist_ok=True)
    fig = show(family=family, names=names, origin=origin, ncols=ncols, sections=sections)
    fig.savefig(dest, dpi=dpi, facecolor="white")
    plt.close(fig)
    return dest.resolve()


def save_strip(
    cmap: CmcColormap,
    path: str | Path,
    *,
    width: int = 880,
    height: int = 28,
    dpi: int = 150,
) -> Path:
    """Write a single unlabeled color ramp PNG (for docs galleries)."""
    try:
        import matplotlib

        matplotlib.use("Agg")
        import matplotlib.pyplot as plt
    except ImportError as exc:
        raise ImportError("matplotlib is required to save colormap strips") from exc

    dest = Path(path)
    dest.parent.mkdir(parents=True, exist_ok=True)
    fig_w = width / dpi
    fig_h = height / dpi
    fig = plt.figure(figsize=(fig_w, fig_h), dpi=dpi, facecolor="white")
    ax = fig.add_axes((0.004, 0.12, 0.992, 0.76))
    gradient = [[i / 255 for i in range(256)]]
    ax.imshow(gradient, aspect="auto", cmap=cmap.mpl)
    ax.set_xticks([])
    ax.set_yticks([])
    for spine in ax.spines.values():
        spine.set_visible(True)
        spine.set_linewidth(0.5)
        spine.set_color("#b0b0b0")
    fig.savefig(dest, dpi=dpi, facecolor="white")
    plt.close(fig)
    return dest.resolve()


def _paint_band(ax, cmap: CmcColormap, gradient, label: str | None = None) -> None:
    ax.imshow(gradient, aspect="auto", cmap=cmap.mpl)
    ax.set_xticks([])
    ax.set_yticks([])
    for spine in ax.spines.values():
        spine.set_visible(False)
    ax.set_title(label or cmap.name, fontsize=6, loc="left", pad=2, fontfamily="sans-serif")
