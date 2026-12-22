"""MapServer CLASS .inc and SPI .rgba parsers for CMC fill palettes."""

from __future__ import annotations

import math
import re
from pathlib import Path
from typing import Any

_COMMENT_RE = re.compile(r"/\*.*?\*/", re.S)
_BLOCK_KW_RE = re.compile(r"\b(CLASS|STYLE|LABEL|END)\b", re.I)
_CLASS_RE = re.compile(r"\bCLASS\b", re.I)
_NAME_RE = re.compile(r'\bNAME\s+"([^"]*)"', re.I)
_GROUP_RE = re.compile(r'\bGROUP\s+"([^"]*)"', re.I)
_CLASSGROUP_RE = re.compile(r'\bCLASSGROUP\s+"([^"]*)"', re.I)
_EXPR_RE = re.compile(r"\bEXPRESSION\s+(\([^)]*\))", re.I)
_COLORRANGE_RE = re.compile(
    r"\bCOLORRANGE\s+(\d+)\s+(\d+)\s+(\d+)\s+(\d+)\s+(\d+)\s+(\d+)",
    re.I,
)
_COLOR_RE = re.compile(r"\bCOLOR\s+(\d+)\s+(\d+)\s+(\d+)", re.I)
_DATARANGE_RE = re.compile(r"\bDATARANGE\s+([-+0-9.eE]+)\s+([-+0-9.eE]+)", re.I)
_OPACITY_RE = re.compile(r"\bOPACITY\s+(\d+)", re.I)
_NAME_EN_RE = re.compile(r"name_en:\s*(.+?)(?:\*/|\n)")
_NAME_FR_RE = re.compile(r"name_fr:\s*(.+?)(?:\*/|\n)")
_UNIT_RE = re.compile(r"unit:\s*(.+?)(?:\*/|\n)")
_NUMERIC_LABEL_RE = re.compile(
    r"^[<>≤≥=]?\s*[-+]?\d",
)
_MAP_OR_PROJ_RE = re.compile(r"^\s*(MAP|PROJECTION)\b", re.I | re.M)

_SKIP_NAME_FRAGMENTS = (
    "contour",
    "arrow",
    "barb",
)


def ident_from_name(name: str) -> str:
    """Sanitize a GROUP / filename into a Python / matplotlib identifier."""
    ident = name.replace("-", "_").replace(".", "_").replace(" ", "_")
    ident = re.sub(r"[^0-9A-Za-z_]", "_", ident)
    ident = re.sub(r"_+", "_", ident).strip("_")
    if ident and ident[0].isdigit():
        ident = f"c_{ident}"
    return ident or "unnamed"


def is_fill_palette(text: str, path: Path | None = None) -> bool:
    """Return True if this .inc looks like a fill colormap (not contour/arrow/MAP)."""
    if path is not None:
        lower = path.name.lower()
        if any(frag in lower for frag in _SKIP_NAME_FRAGMENTS):
            return False
        if path.name in {"mapfile-base2.inc", "rdps.inc", "giops.inc", "3857.inc"}:
            return False
        if path.name.startswith("_"):
            return False
    if _MAP_OR_PROJ_RE.search(text):
        return False
    upper = text.upper()
    if "SYMBOL" in upper:
        return False
    if "[UV_ANGLE]" in upper or "[UV_LENGTH]" in upper:
        return False
    if "LABELITEM" in upper or "GEOMTRANSFORM" in upper:
        return False
    if not (_COLOR_RE.search(text) or _COLORRANGE_RE.search(text)):
        return False
    return True


def _parse_expression(expr: str) -> tuple[float | None, float | None]:
    ge = re.search(r">=\s*([-+0-9.eE]+)", expr)
    gt = re.search(r">\s*([-+0-9.eE]+)", expr)
    le = re.search(r"<=\s*([-+0-9.eE]+)", expr)
    lt = re.search(r"<\s*([-+0-9.eE]+)", expr)
    eq = re.search(r"(?<![<>])=\s*([-+0-9.eE]+)", expr)
    lo: float | None = None
    hi: float | None = None
    if ge:
        lo = float(ge.group(1))
    elif gt:
        lo = float(gt.group(1))
    if le:
        hi = float(le.group(1))
    elif lt:
        hi = float(lt.group(1))
    if lo is None and hi is None and eq:
        value = float(eq.group(1))
        return value, value
    return lo, hi


def _iter_class_blocks(text: str) -> list[str]:
    blocks: list[str] = []
    i = 0
    n = len(text)
    while True:
        match = _CLASS_RE.search(text, i)
        if not match:
            break
        start = match.end()
        depth = 1
        pos = start
        while pos < n and depth:
            token = _BLOCK_KW_RE.search(text, pos)
            if not token:
                break
            word = token.group(1).upper()
            pos = token.end()
            if word == "END":
                depth -= 1
            else:
                depth += 1
        blocks.append(text[start : pos - 3] if depth == 0 else text[start:pos])
        i = pos
    return blocks


def _label_is_numeric(label: str) -> bool:
    stripped = label.strip()
    if not stripped:
        return False
    return bool(_NUMERIC_LABEL_RE.match(stripped))


def parse_inc(text: str, *, source: str = "", path: Path | None = None) -> dict[str, Any] | None:
    """Parse a MapServer CLASS include into a catalog record, or None if not fill."""
    if not is_fill_palette(text, path):
        return None

    name_en_m = _NAME_EN_RE.search(text)
    name_fr_m = _NAME_FR_RE.search(text)
    unit_m = _UNIT_RE.search(text)
    classgroup_m = _CLASSGROUP_RE.search(text)

    body = _COMMENT_RE.sub("", text)
    bins: list[dict[str, Any]] = []
    group: str | None = classgroup_m.group(1) if classgroup_m else None
    has_colorrange = False

    for block in _iter_class_blocks(body):
        if re.search(r"\bWIDTH\b", block, re.I) and re.search(r"\bLABEL\b", block, re.I):
            continue
        name_m = _NAME_RE.search(block)
        group_m = _GROUP_RE.search(block)
        if group_m and group is None:
            group = group_m.group(1)
        elif group_m:
            group = group or group_m.group(1)

        expr_m = _EXPR_RE.search(block)
        lo, hi = _parse_expression(expr_m.group(1)) if expr_m else (None, None)

        cr = _COLORRANGE_RE.search(block)
        color = _COLOR_RE.search(block)
        dr = _DATARANGE_RE.search(block)
        op = _OPACITY_RE.search(block)
        alpha = (int(op.group(1)) / 100.0) if op else 1.0

        if cr:
            has_colorrange = True
            rgb0 = [int(cr.group(i)) for i in range(1, 4)]
            rgb1 = [int(cr.group(i)) for i in range(4, 7)]
        elif color:
            rgb0 = [int(color.group(i)) for i in range(1, 4)]
            rgb1 = list(rgb0)
        else:
            continue

        if any(c < 0 for c in rgb0 + rgb1):
            continue

        if dr:
            lo = float(dr.group(1)) if lo is None else lo
            hi = float(dr.group(2)) if hi is None else hi
            # DATARANGE can be reversed for open-ended clamp bins
            if lo is not None and hi is not None and lo > hi:
                lo, hi = hi, lo

        bins.append(
            {
                "label": name_m.group(1) if name_m else "",
                "lo": lo,
                "hi": hi,
                "rgb0": rgb0,
                "rgb1": rgb1,
                "alpha": alpha,
            }
        )

    if not bins:
        return None

    if path is not None and not group:
        group = path.stem
    if not group:
        group = Path(source).stem if source else "unnamed"

    if has_colorrange:
        kind = "linear"
    elif all(_label_is_numeric(b["label"]) for b in bins if b["label"]):
        kind = "discrete"
    else:
        kind = "categorical"

    lows = [b["lo"] for b in bins if b["lo"] is not None]
    highs = [b["hi"] for b in bins if b["hi"] is not None]
    bounds: list[float | None] = [None, None]
    if lows:
        bounds[0] = min(lows)
    if highs:
        bounds[1] = max(highs)
    if bounds[0] is None and bounds[1] is not None:
        bounds[0] = bounds[1]
    if bounds[1] is None and bounds[0] is not None:
        bounds[1] = bounds[0]

    unit = unit_m.group(1).strip() if unit_m else ""
    unit = unit.strip().strip("()").strip()

    return {
        "name": group,
        "ident": ident_from_name(group),
        "kind": kind,
        "unit": unit,
        "name_en": name_en_m.group(1).strip() if name_en_m else "",
        "name_fr": name_fr_m.group(1).strip() if name_fr_m else "",
        "bounds": bounds,
        "source": path.name if path is not None else source,
        "bins": bins,
    }


def parse_inc_file(path: str | Path) -> dict[str, Any] | None:
    path = Path(path)
    text = path.read_text(encoding="utf-8", errors="replace")
    return parse_inc(text, source=path.name, path=path)


# SPI .rgba LUT (tclCMap CMap_Read / CMap_ControlDefine).
_CR_MAX = 256
_EMPTY = (0, 0, 0, 0)
_CURVE_TYPES = {
    "LINEAR",
    "NEAREST",
    "LOGARITHMIC",
    "EXPONENTIAL",
    "CUBIC",
    "SQUARE",
    "SQUAREROOT",
    "CUBICROOT",
    "QUADRATIC",
    "STEP16",
    "STEP32",
    "STEP64",
    "STEP128",
}


def _parse_rgba_int(token: str) -> int:
    token = token.strip()
    if "x" in token[:3].lower():
        return int(token, 16)
    return int(token, 10)


def _split_rgba_comment(line: str) -> tuple[str, str]:
    if "#" not in line:
        return line.strip(), ""
    body, _, comment = line.partition("#")
    return body.strip(), comment.strip()


def _parse_rgba_control(line: str) -> tuple[int, int, int, int, int, str] | None:
    body, label = _split_rgba_comment(line)
    parts = body.split()
    if len(parts) < 5:
        return None
    try:
        idx = int(parts[0], 10)
        red = _parse_rgba_int(parts[1])
        green = _parse_rgba_int(parts[2])
        blue = _parse_rgba_int(parts[3])
        alpha = _parse_rgba_int(parts[4])
    except ValueError:
        return None
    if (red, green, blue, alpha) == _EMPTY:
        red, green, blue = 1, 1, 1
    return idx, red, green, blue, alpha, label


def _parse_rgba_header(line: str) -> tuple[str, int, int] | None:
    """Return (type, interp, invert_x) or None if this is not a header line."""
    body, _ = _split_rgba_comment(line)
    parts = body.split()
    if len(parts) < 7:
        return None
    if parts[6].upper() not in _CURVE_TYPES:
        return None
    try:
        int(parts[0])
        int(parts[1])
        int(parts[2])
        int(parts[3])
        int(parts[4])
        int(parts[5])
    except ValueError:
        return None
    cmap_type = parts[6].upper()
    interp = 1
    invert_x = 0
    if len(parts) > 7:
        try:
            interp = int(parts[7])
        except ValueError:
            interp = 1
    if len(parts) > 8:
        try:
            invert_x = int(parts[8])
        except ValueError:
            invert_x = 0
    return cmap_type, interp, invert_x


def _ilin(a: int, b: int, t: float) -> int:
    return int(a + (b - a) * t)


def _interp_table(
    control: dict[int, tuple[int, int, int, int, str]], interp: int
) -> list[tuple[int, int, int, int]]:
    """Build the 0..NbPixels-1 LUT from control points (CMap_ControlDefine)."""
    last = max(control)
    n = last + 1
    table = [(0, 0, 0, 0)] * n
    indices = sorted(control)
    first = indices[0]
    if first and first < n - 2:
        rgb = control[first][:4]
        for i in range(first):
            table[i] = rgb
    for i0, i1 in zip(indices, indices[1:]):
        c0 = control[i0][:4]
        c1 = control[i1][:4]
        table[i0] = c0
        delta = float(i1 - i0)
        for i in range(i0 + 1, i1):
            r = (i - i0) / delta
            if interp:
                table[i] = (
                    _ilin(c0[0], c1[0], r),
                    _ilin(c0[1], c1[1], r),
                    _ilin(c0[2], c1[2], r),
                    _ilin(c0[3], c1[3], r),
                )
            else:
                table[i] = c0
        table[i1] = c1
    last_idx = indices[-1]
    last_rgb = control[last_idx][:4]
    for i in range(last_idx, n):
        table[i] = last_rgb
    return table


def _curve_index(i: int, n: int, cmap_type: str, invert_x: int) -> int:
    it = (n - 1) - i if invert_x else i
    if cmap_type == "LOGARITHMIC":
        if it == 0 or n <= 1:
            curve = 0.0
        else:
            curve = math.log10(it) * (n / math.log10(n))
    else:
        curve = float(it)
    if curve <= 0:
        return 0
    if curve >= n:
        return n - 1
    return int(curve)


def _bins_from_controls(
    control: dict[int, tuple[int, int, int, int, str]], *, discrete: bool
) -> list[dict[str, Any]]:
    indices = sorted(control)
    bins: list[dict[str, Any]] = []
    if len(indices) == 1:
        idx = indices[0]
        r, g, b, a, label = control[idx]
        rgb = [r, g, b]
        return [
            {
                "label": label,
                "lo": 0.0,
                "hi": 1.0,
                "rgb0": rgb,
                "rgb1": list(rgb),
                "alpha": a / 255.0,
            }
        ]
    for i0, i1 in zip(indices, indices[1:]):
        r0, g0, b0, a0, label = control[i0]
        r1, g1, b1, _, _ = control[i1]
        rgb0 = [r0, g0, b0]
        rgb1 = list(rgb0) if discrete else [r1, g1, b1]
        bins.append(
            {
                "label": label,
                "lo": i0 / 255.0,
                "hi": i1 / 255.0,
                "rgb0": rgb0,
                "rgb1": rgb1,
                "alpha": a0 / 255.0,
            }
        )
    return bins


def _bins_from_lut(
    table: list[tuple[int, int, int, int]], cmap_type: str, invert_x: int
) -> list[dict[str, Any]]:
    n = len(table)
    samples: list[tuple[int, int, int, int]] = []
    for i in range(n):
        mm = _curve_index(i, n, cmap_type, invert_x)
        samples.append(table[mm])
    bins: list[dict[str, Any]] = []
    start = 0
    for i in range(1, n + 1):
        if i < n and samples[i] == samples[start]:
            continue
        r, g, b, a = samples[start]
        rgb = [r, g, b]
        lo = start / 255.0
        hi = min(i / 255.0, 1.0)
        bins.append(
            {
                "label": "",
                "lo": lo,
                "hi": hi,
                "rgb0": rgb,
                "rgb1": list(rgb),
                "alpha": a / 255.0,
            }
        )
        start = i
    if bins:
        bins[-1]["hi"] = 1.0
        bins[0]["lo"] = 0.0
    return bins


def parse_rgba(text: str, *, source: str = "", path: Path | None = None) -> dict[str, Any] | None:
    """Parse an SPI colormap ``.rgba`` file into a catalog record, or None if empty."""
    control: dict[int, tuple[int, int, int, int, str]] = {}
    cmap_type = "LINEAR"
    interp = 1
    invert_x = 0
    header_done = False

    for raw in text.splitlines():
        stripped = raw.strip()
        if not stripped:
            continue
        if stripped.startswith("#"):
            continue
        if not header_done:
            header = _parse_rgba_header(stripped)
            header_done = True
            if header is not None:
                cmap_type, interp, invert_x = header
                continue
        parsed = _parse_rgba_control(stripped)
        if parsed is None:
            continue
        idx, red, green, blue, alpha, label = parsed
        if idx < 0 or idx >= _CR_MAX:
            continue
        control[idx] = (red, green, blue, alpha, label)

    if not control:
        return None

    if path is not None:
        group = path.stem
        src = f"spi/{path.name}"
    else:
        group = Path(source).stem if source else "unnamed"
        src = source

    discrete = interp == 0 or cmap_type == "NEAREST"
    if cmap_type == "LOGARITHMIC":
        table = _interp_table(control, interp=1)
        bins = _bins_from_lut(table, cmap_type, invert_x)
        kind = "linear"
    else:
        bins = _bins_from_controls(control, discrete=discrete)
        kind = "discrete" if discrete else "linear"

    if not bins:
        return None

    return {
        "name": group,
        "ident": ident_from_name(group),
        "kind": kind,
        "unit": "",
        "name_en": "",
        "name_fr": "",
        "bounds": [0.0, 1.0],
        "source": src,
        "bins": bins,
    }


def parse_rgba_file(path: str | Path) -> dict[str, Any] | None:
    path = Path(path)
    text = path.read_text(encoding="utf-8", errors="replace")
    return parse_rgba(text, source=path.name, path=path)
