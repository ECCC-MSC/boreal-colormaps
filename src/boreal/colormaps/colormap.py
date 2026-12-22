"""CmcColormap: lean fill-palette object with lazy matplotlib conversion."""

from __future__ import annotations

from dataclasses import dataclass, field
from typing import Any, Sequence


def _rgb_to_hex(rgb: Sequence[int]) -> str:
    return f"#{rgb[0]:02x}{rgb[1]:02x}{rgb[2]:02x}"


def _rgb_to_float(rgb: Sequence[int]) -> tuple[float, float, float]:
    return (rgb[0] / 255.0, rgb[1] / 255.0, rgb[2] / 255.0)


def _ansi_bar(colors: Sequence[Sequence[int]], width: int = 48) -> str:
    if not colors:
        return ""
    n = len(colors)
    chunks: list[str] = []
    for i in range(width):
        rgb = colors[min(int(i * n / width), n - 1)]
        chunks.append(f"\x1b[48;2;{rgb[0]};{rgb[1]};{rgb[2]}m \x1b[0m")
    return "".join(chunks)


@dataclass(slots=True)
class Bin:
    label: str
    lo: float | None
    hi: float | None
    rgb0: tuple[int, int, int]
    rgb1: tuple[int, int, int]
    alpha: float = 1.0


@dataclass(slots=True)
class CmcColormap:
    name: str
    ident: str
    kind: str
    family: str = "other"
    unit: str = ""
    name_en: str = ""
    name_fr: str = ""
    bounds: tuple[float | None, float | None] = (None, None)
    source: str = ""
    origin: str = ""
    product: str = ""
    also: tuple[str, ...] = ()
    bins: tuple[Bin, ...] = ()
    nomvars: tuple[str, ...] = ()
    matches: tuple[str, ...] = field(default=(), repr=False)
    _mpl: Any = field(default=None, repr=False, compare=False)

    @classmethod
    def from_record(cls, record: dict[str, Any], *, family: str = "other") -> CmcColormap:
        bins = tuple(
            Bin(
                label=b.get("label", ""),
                lo=b.get("lo"),
                hi=b.get("hi"),
                rgb0=tuple(b["rgb0"]),  # type: ignore[arg-type]
                rgb1=tuple(b["rgb1"]),  # type: ignore[arg-type]
                alpha=float(b.get("alpha", 1.0)),
            )
            for b in record.get("bins", ())
        )
        bounds = record.get("bounds") or (None, None)
        return cls(
            name=record["name"],
            ident=record.get("ident") or record["name"],
            kind=record.get("kind", "discrete"),
            family=record.get("family", family),
            unit=record.get("unit", ""),
            name_en=record.get("name_en", ""),
            name_fr=record.get("name_fr", ""),
            bounds=(bounds[0], bounds[1]) if bounds else (None, None),
            source=record.get("source", ""),
            origin=record.get("origin", ""),
            product=record.get("product", ""),
            also=tuple(record.get("also") or ()),
            bins=bins,
            nomvars=tuple(record.get("nomvars") or ()),
        )

    def to_record(self) -> dict[str, Any]:
        return {
            "name": self.name,
            "ident": self.ident,
            "kind": self.kind,
            "family": self.family,
            "unit": self.unit,
            "name_en": self.name_en,
            "name_fr": self.name_fr,
            "bounds": list(self.bounds),
            "source": self.source,
            "origin": self.origin,
            "product": self.product,
            "also": list(self.also),
            "nomvars": list(self.nomvars),
            "bins": [
                {
                    "label": b.label,
                    "lo": b.lo,
                    "hi": b.hi,
                    "rgb0": list(b.rgb0),
                    "rgb1": list(b.rgb1),
                    "alpha": b.alpha,
                }
                for b in self.bins
            ],
        }

    @property
    def mpl_name(self) -> str:
        return f"cmc.{self.ident}"

    @property
    def hex(self) -> tuple[str, ...]:
        return tuple(_rgb_to_hex(b.rgb0) for b in self.bins)

    def hex_n(self, n: int = 256) -> tuple[str, ...]:
        """Sample ``n`` hex colors along the palette (for bokeh / holoviews)."""
        if n <= 0:
            return ()
        colors = self._sample_rgb(n)
        return tuple(_rgb_to_hex(c) for c in colors)

    def _sample_rgb(self, n: int) -> list[tuple[int, int, int]]:
        if not self.bins:
            return []
        if self.kind != "linear" or n <= len(self.bins):
            # Repeat discrete colors across n samples.
            out: list[tuple[int, int, int]] = []
            for i in range(n):
                out.append(self.bins[min(int(i * len(self.bins) / n), len(self.bins) - 1)].rgb0)
            return out
        stops = self._linear_stops()
        out = []
        for i in range(n):
            t = i / (n - 1) if n > 1 else 0.0
            out.append(_interp_stops(stops, t))
        return out

    def _linear_stops(self) -> list[tuple[float, tuple[int, int, int]]]:
        vmin, vmax = self._span()
        span = vmax - vmin if vmax != vmin else 1.0
        stops: list[tuple[float, tuple[int, int, int]]] = []
        for b in self.bins:
            lo = vmin if b.lo is None else b.lo
            hi = vmax if b.hi is None else b.hi
            p0 = (lo - vmin) / span
            p1 = (hi - vmin) / span
            p0 = min(max(p0, 0.0), 1.0)
            p1 = min(max(p1, 0.0), 1.0)
            if not stops or abs(stops[-1][0] - p0) > 1e-9:
                stops.append((p0, b.rgb0))
            stops.append((p1, b.rgb1))
        if not stops:
            return [(0.0, (0, 0, 0)), (1.0, (255, 255, 255))]
        stops.sort(key=lambda s: s[0])
        # from_list requires strictly increasing x; collapse ties.
        cleaned: list[tuple[float, tuple[int, int, int]]] = [stops[0]]
        for pos, rgb in stops[1:]:
            if pos <= cleaned[-1][0]:
                cleaned[-1] = (cleaned[-1][0], rgb)
                if pos < 1.0 and pos != cleaned[-1][0]:
                    continue
            else:
                cleaned.append((pos, rgb))
        if cleaned[0][0] > 0:
            cleaned.insert(0, (0.0, cleaned[0][1]))
        if cleaned[-1][0] < 1:
            cleaned.append((1.0, cleaned[-1][1]))
        if len(cleaned) == 1:
            cleaned.append((1.0, cleaned[0][1]))
        return cleaned

    def _span(self) -> tuple[float, float]:
        lo, hi = self.bounds
        if lo is None and hi is None:
            return 0.0, 1.0
        if lo is None:
            return float(hi) - 1.0, float(hi)  # type: ignore[arg-type]
        if hi is None:
            return float(lo), float(lo) + 1.0
        if lo == hi:
            return float(lo), float(hi) + 1.0
        return float(lo), float(hi)

    @property
    def mpl(self):
        """Matplotlib Colormap (requires matplotlib). Cached after first build."""
        if self._mpl is not None:
            return self._mpl
        try:
            from matplotlib.colors import LinearSegmentedColormap, ListedColormap
        except ImportError as exc:
            raise ImportError(
                "matplotlib is required for .mpl; pip/pixi install matplotlib "
                "or extra boreal-colormaps[mpl]"
            ) from exc

        if self.kind == "linear":
            stops = self._linear_stops()
            seq = [(p, _rgb_to_float(rgb)) for p, rgb in stops]
            self._mpl = LinearSegmentedColormap.from_list(self.mpl_name, seq, N=256)
        else:
            colors = [_rgb_to_float(b.rgb0) + (b.alpha,) for b in self.bins]
            self._mpl = ListedColormap(colors, name=self.mpl_name)
        return self._mpl

    @property
    def norm(self):
        """BoundaryNorm over bin edges (discrete / classified palettes)."""
        try:
            from matplotlib.colors import BoundaryNorm, Normalize
        except ImportError as exc:
            raise ImportError("matplotlib is required for .norm") from exc
        edges = self.boundaries
        if self.kind == "linear" or len(edges) < 2:
            vmin, vmax = self._span()
            return Normalize(vmin=vmin, vmax=vmax)
        return BoundaryNorm(edges, ncolors=len(self.bins), clip=False)

    @property
    def boundaries(self) -> list[float]:
        edges: list[float] = []
        for b in self.bins:
            if b.lo is not None:
                if not edges or edges[-1] != b.lo:
                    edges.append(b.lo)
            if b.hi is not None:
                if not edges or edges[-1] != b.hi:
                    edges.append(b.hi)
        return edges

    def __repr__(self) -> str:
        unit = f" {self.unit}" if self.unit else ""
        lo, hi = self.bounds
        span = ""
        if lo is not None or hi is not None:
            left = "…" if lo is None else f"{lo:g}"
            right = "…" if hi is None else f"{hi:g}"
            span = f"  {left} … {right}{unit}"
        meta = (
            f"CmcColormap({self.name!r}, family={self.family!r}, "
            f"kind={self.kind!r}, bins={len(self.bins)})"
        )
        colors = [b.rgb0 for b in self.bins]
        if self.kind == "linear":
            colors = self._sample_rgb(32)
        bar = _ansi_bar(colors)
        return f"{meta}\n{bar}{span}"

    def _repr_html_(self) -> str:
        stops = ", ".join(
            f"{i * 100 / max(len(self.bins) - 1, 1):.1f}% {_rgb_to_hex(b.rgb0)}"
            for i, b in enumerate(self.bins)
        )
        unit = f" {self.unit}" if self.unit else ""
        lo, hi = self.bounds
        span = ""
        if lo is not None or hi is not None:
            left = "…" if lo is None else f"{lo:g}"
            right = "…" if hi is None else f"{hi:g}"
            span = f"{left} … {right}{unit}"
        return (
            f"<div style='font-family:monospace'>"
            f"<b>{self.name}</b> "
            f"<span style='color:#666'>({self.family}, {self.kind}, {len(self.bins)} bins)</span>"
            f"<div style='height:18px;border:1px solid #ccc;"
            f"background:linear-gradient(to right, {stops})'></div>"
            f"<div style='font-size:12px;color:#444'>{span}</div></div>"
        )


def _interp_stops(
    stops: list[tuple[float, tuple[int, int, int]]], t: float
) -> tuple[int, int, int]:
    if t <= stops[0][0]:
        return stops[0][1]
    if t >= stops[-1][0]:
        return stops[-1][1]
    for (p0, c0), (p1, c1) in zip(stops, stops[1:]):
        if p0 <= t <= p1:
            if p1 == p0:
                return c1
            u = (t - p0) / (p1 - p0)
            return (
                int(c0[0] + u * (c1[0] - c0[0])),
                int(c0[1] + u * (c1[1] - c0[1])),
                int(c0[2] + u * (c1[2] - c0[2])),
            )
    return stops[-1][1]
