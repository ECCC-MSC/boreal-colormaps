# Inspiration

Gitignored clones under `inspiration/` (do not commit). The package name is `boreal-colormaps` (`boreal.colormaps`). `import cmc_colormaps` is a deprecation shim.

## Upstream trees

| Tree | Role |
|------|------|
| `inspiration/geomet` | MSC GeoMet MapServer CLASS styles (`etc/geomet.yml`, `mapserv/class/*.inc`). Default origin for `get()`. |
| `inspiration/SPI` | ECCC SPI `.rgba` palettes (`tcl/Setup/Colormap`). Alternate fills / origin filter. |
| `inspiration/weong_colormaps.git` | CMDS WMS colormap tree. Origin id `cmc-wms` (data family, not the package name). |

## Clone / vendor notes

Published wheels ship the vendored catalog under the package `data/` tree. Rebuild inputs come from `SPI_COLORMAP_DIR` and `CMC_WMS_COLORMAP_DIR` (`site.local.yaml`), or from the clones above.

- `scripts/vendor_spi_rgba.py` copies SPI ramps.
- `compile_catalog.py` reads `inspiration/geomet`.
- `data/spi/provenance.json` records what was vendored.

## Other libraries

matplotlib and HoloViews consume the palettes. The matplotlib entry point `cmc` is a deprecated alias of `boreal`.

## Suite siblings

boreal-plots looks up defaults via `boreal.colormaps.get`. This package does not read FST (boreal-io) and does not draw maps (boreal-plots).
