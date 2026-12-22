"""Filename / GROUP prefix → family tag."""

from __future__ import annotations

import re

# First matching rule wins. Keep more specific prefixes before generic ones.
_FAMILY_RULES: tuple[tuple[re.Pattern[str], str], ...] = tuple(
    (re.compile(pat, re.I), family)
    for pat, family in (
        (r"^COB_", "colorbrewer"),
        (r"^REC_", "spi"),
        (r"^HAL_", "stability"),
        (r"^SFC_", "land"),
        (r"^URP_", "precip"),
        (r"^(TEMP|AIRTEMP|TEMPERATURE|TEMPSUMMER|TEMPWINTER|DEWPOINT|TD)", "temperature"),
        (r"^(WIND|WDIR|GUST|WSPEED|UVWIND)", "wind"),
        (
            r"^(PRECIP|RAIN|SNOW|CAPA|RADAR|LIGHTNING|THUNDER|DRIZZLE|FREEZING|"
            r"ICEPELLET|ICEFOG|FOG|BLOWING|SQ|INSTPRECIP|SIGPRECIP|CMCPRECIP|"
            r"TOTALPRECIP|LIQUIDPRECIP|SOLID)",
            "precip",
        ),
        (r"^(HUMIDITY|RELATIVEHUMIDITY|HU|HR)", "humidity"),
        (r"^(GEOPOTENTIAL|GPHEIGHT|GZ|THICKNESS)", "geopotential"),
        (r"^(PRESSURE|PN|SEALEVELPRESSURE|MSLP)", "pressure"),
        (r"^(SEA_|OCEAN|WAVE|SWELL|SST|SALIN|CURRENT|ICECONC|SEAICE)", "ocean"),
        (r"^(PM|AQHI|NO2|O3|SO2|CO_|SFC-PM|AIRQUALITY)", "air_quality"),
        (r"^(OROGRAPHY|LANDWATER|ELEVATION|TOPO)", "land"),
        (r"^(SHORTWAVE|LONGWAVE|FLUX|RADIATION|ALBEDO)", "radiation"),
        (r"^(CAPE|CIN|LIFTED|KINDEX|TOTALX|LCL|LFC|MULPL)", "stability"),
        (r"^(SKY|CLOUD|VISIB)", "cloud"),
        (r"^(RUNOFF|RIVER|WATER)", "hydro"),
        (r"^(ALERT)", "alerts"),
    )
)

_NOMVAR_FAMILY = {
    "TT": "temperature",
    "TD": "temperature",
    "HU": "humidity",
    "HR": "humidity",
    "GZ": "geopotential",
    "WSPEED": "wind",
    "UU": "wind",
    "VV": "wind",
    "WD": "wind",
    "WDIR": "wind",
    "PR": "precip",
    "PN": "pressure",
    "P0": "pressure",
}


def infer_family(name: str, nomvars: list[str] | None = None) -> str:
    if nomvars:
        for nomvar in nomvars:
            family = _NOMVAR_FAMILY.get(nomvar.upper())
            if family:
                return family
    for pattern, family in _FAMILY_RULES:
        if pattern.search(name.replace("-", "").replace("_", "")):
            return family
        if pattern.search(name):
            return family
    return "other"
