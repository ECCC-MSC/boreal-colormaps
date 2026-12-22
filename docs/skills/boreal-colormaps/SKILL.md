---
name: boreal-colormaps
description: Look up CMC, GeoMet, SPI, and WMS fill colormaps for matplotlib and HoloViews. Not a plotting application.
---

# boreal-colormaps

Fill palettes as a Python package. Import `boreal.colormaps`.

## Install

```bash
pixi install -e dev
```

Optional extras: `mpl` (matplotlib), `hv` (HoloViews).

## Common jobs

```python
import boreal.colormaps as cmc

cmc.get("TT")                 # GeoMet default for that variable
cmc.get("temperature")        # keyword
cmc.search("kelvin")
cmc["TEMPERATURE-LINEAR"]
cmc.origin("geomet")
cmc.origin("spi")
cmc.origin("cmc-wms")
```

```python
import matplotlib.pyplot as plt
plt.imshow(field, cmap="cmc.TEMPERATURE_LINEAR")
```

Rebuild inputs, if you have them, come from `SPI_COLORMAP_DIR` and `CMC_WMS_COLORMAP_DIR` (`site.local.yaml`). The published package already contains the palettes.

## Non-goals

No map drawing (boreal-plots). No FST I/O (boreal-io).
