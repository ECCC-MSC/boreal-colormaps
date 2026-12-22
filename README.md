# boreal.colormaps

![boreal colormaps](boreal-colormaps-logo.png)

Fill palettes from MSC GeoMet MapServer `class/*.inc` files, SPI `.rgba`
colormaps, and CMC WMS palettes, as a lean Python package for matplotlib and
holoviews.

## Documentation

Name/source index and PNG galleries (GeoMet, SPI, CMC WMS):

- [docs/index.md](docs/index.md) — every colormap name, ident, origin, and source file
- [docs/geomet.md](docs/geomet.md) — MSC GeoMet MapServer CLASS fill styles
- [docs/spi.md](docs/spi.md) — SPI `tcl/Setup/Colormap` palettes
- [docs/cmc-wms.md](docs/cmc-wms.md) — unique CMC WMS palettes (`CMDS/wms/Resources/Colormap`)
- [docs/INSPIRATION.md](docs/INSPIRATION.md) — GeoMet, SPI, and WMS trees this catalog was built from

Rebuild the markdown and committed PNG ramps with `make docs` (or
`pixi run -e dev docs`).

`origin` is the product source (`geomet` / `spi` / `cmc_wms`). Meteorological
`family` (temperature, precip, …) is a grouping tag only — `family="spi"` is
just the `REC_*` palettes.

## Install

Developer checkout:

```bash
# Optional: . scripts/site_env.sh && . r.load.dot "$PIXI_SSM"
pixi install -e dev
pixi run -e dev test
```

Consumer install from the the internal conda channel channel:

```bash
pixi add \
  -c ${CMC_CONDA_CHANNEL} \
  -c conda-forge \
  boreal-colormaps
```

Optional extras: matplotlib (`boreal-colormaps[mpl]`) and holoviews/bokeh (`boreal-colormaps[hv]`). Palette source trees used only to rebuild the catalog are `SPI_COLORMAP_DIR` and `CMC_WMS_COLORMAP_DIR` in `site.local.yaml`.

`import cmc_colormaps` still works and emits `DeprecationWarning`. New code should use `boreal.colormaps`.

## Usage

```python
import boreal.colormaps as cmc

cmc.get("TT")                  # GeoMet default fill: TEMPERATURE-LINEAR
cmc.get("temperature")         # same via keywords
cmc.search("kelvin")           # all Kelvin-unit matches
cmc["TEMPERATURE-LINEAR"]
cmc["REC_Default"]             # SPI built-in
cmc["TT"]                      # CMC WMS WXELEM classified temperature (not get("TT"))
cmc.cm.TEMPERATURE_LINEAR
cmc.families()
cmc.origin("geomet")
cmc.origin("spi")
cmc.origin("cmc-wms")
cmc.show()                     # matplotlib band sheet (4 columns)
cmc.show(family="temperature")
cmc.show(origin="spi")
cmc.from_inc("new_style.inc")  # parse a future MapServer CLASS file
cmc.from_rgba("palette.rgba")  # parse an SPI colormap file
print(cmc.get("TT"))           # ANSI bar + metadata
```

All palettes as one PNG (4 columns, N rows, names above each band):

```bash
make gallery
make docs
# or: pixi run -e dev gallery
# or: pixi run -e dev docs
# or: python scripts/render_gallery.py --out out/boreal.colormaps.png --ncols 4
# or: python scripts/render_docs.py
```

After `import boreal.colormaps`, matplotlib names are `cmc.IDENT`:

```python
import matplotlib.pyplot as plt
plt.imshow(field, cmap="cmc.TEMPERATURE_LINEAR")
```

Holoviews / bokeh can use the same `cmc.IDENT` string (bokeh palettes are registered when bokeh is installed).

**UU / VV:** GeoMet styles for those nomvars are wind arrows, not fill palettes. `get("UU")` and `get("VV")` return the WSPEED fill default `WINDSPEEDKNOTS-LINEAR`.

## Lookup

1. Exact RPN nomvar (`TT`, `HU`, `GZ`, `WSPEED`, `PR`, `HR`, `TD`, `PN`, …)
2. Exact GROUP / style name
3. Keyword (`temperature`, `kelvin`, `celsius`, …)

`search()` always returns the full match set. `get()` returns the GeoMet-first LINEAR default when several palettes match. Exact catalog keys such as `cmc["TT"]` are the CMC WMS WXELEM palette of that name. `search("geomet")` / `search("spi")` / `search("cmc-wms")` filter by product origin.

## Rebuild the catalog

After adding or editing `src/boreal/colormaps/data/class/*.inc` or `src/boreal/colormaps/data/spi/*.rgba`:

```bash
make compile-catalog
```

Refresh SPI sources from the SPI tree and CMDS WMS with `python scripts/vendor_spi_rgba.py`, then recompile.

CI fails if `catalog.json` drifts from the vendored `.inc` / `.rgba` files.

## Packaging

See [PACKAGING.md](PACKAGING.md). CalVer tag CI publishes **noarch** conda to the internal conda channel and deploys SSM (no fortiers upload).
