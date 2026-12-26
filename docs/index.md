# CMC colormaps

Fill palettes from three operational sources, as a Python package for matplotlib and holoviews. This page lists **names and sources**; the galleries below show the actual color ramps.

| Origin | Palettes | Upstream | Gallery |
| --- | ---: | --- | --- |
| GeoMet | 747 | `mapserv/class/*.inc` (MSC GeoMet) | [geomet.md](geomet.md) |
| SPI | 63 | `SPI/tcl/Setup/Colormap/*.rgba` | [spi.md](spi.md) |
| CMC WMS | 160 | `CMDS/wms/Resources/Colormap/<product>/*.rgba` | [cmc-wms.md](cmc-wms.md) |
| **Total** | **970** | | |

## Lookup

- `cmc.get("TT")` — GeoMet-first LINEAR default (`TEMPERATURE-LINEAR`)
- `cmc["TT"]` — exact catalog key (CMC WMS WXELEM temperature)
- `cmc.origin("geomet")` / `cmc.origin("spi")` / `cmc.origin("cmc-wms")`
- matplotlib name: `cmap="cmc.IDENT"`

Meteorological `family` (temperature, precip, …) is a grouping tag, not a product source. `family="spi"` is only the `REC_*` palettes; use `origin("spi")` for the full SPI product set.

## Galleries

- [GeoMet](geomet.md) — MSC GeoMet MapServer CLASS
- [SPI](spi.md) — SPI `.rgba` colormaps
- [CMC WMS](cmc-wms.md) — CMC WMS `.rgba` palettes

## Name index

| Name | Ident | Origin | Family | Kind | Unit | Nomvars | Source |
| --- | --- | --- | --- | --- | --- | --- | --- |
| [ABSOLUTEVORTICITY-LINEAR-BR](geomet.md#ABSOLUTEVORTICITY_LINEAR_BR) | `ABSOLUTEVORTICITY_LINEAR_BR` | GeoMet | other | linear | 10⁻⁵ s⁻¹ |  | `class/ABSOLUTEVORTICITY-LINEAR-BR.inc` |
| [ABSOLUTEVORTICITY-LINEAR](geomet.md#ABSOLUTEVORTICITY_LINEAR) | `ABSOLUTEVORTICITY_LINEAR` | GeoMet | other | linear | 10⁻⁵ s⁻¹ |  | `class/ABSOLUTEVORTICITY-LINEAR.inc` |
| [ABSOLUTEVORTICITY](geomet.md#ABSOLUTEVORTICITY) | `ABSOLUTEVORTICITY` | GeoMet | other | categorical | 10⁻⁵ s⁻¹ |  | `class/ABSOLUTEVORTICITY.inc` |
| [ALBEDO-LINEAR](geomet.md#ALBEDO_LINEAR) | `ALBEDO_LINEAR` | GeoMet | radiation | linear | % |  | `class/ALBEDO-LINEAR.inc` |
| [ALBEDO](geomet.md#ALBEDO) | `ALBEDO` | GeoMet | radiation | discrete | % |  | `class/ALBEDO.inc` |
| [AVTD-LINEAR](geomet.md#AVTD_LINEAR) | `AVTD_LINEAR` | GeoMet | other | linear | °C |  | `class/AVTD-LINEAR.inc` |
| [AVTD](geomet.md#AVTD) | `AVTD` | GeoMet | other | categorical | °C |  | `class/AVTD.inc` |
| [AbsoluteVorticity_16to50s_Dis](geomet.md#AbsoluteVorticity_16to50s_Dis) | `AbsoluteVorticity_16to50s_Dis` | GeoMet | other | discrete | 10⁻⁵ s⁻¹ |  | `class/AbsoluteVorticity_16to50s_Dis.inc` |
| [AirDensity-Dis](geomet.md#AirDensity_Dis) | `AirDensity_Dis` | GeoMet | other | discrete | kg/m³ |  | `class/AirDensity-Dis.inc` |
| [AirDensity](geomet.md#AirDensity) | `AirDensity` | GeoMet | other | linear | kg/m³ |  | `class/AirDensity.inc` |
| [AirTemp-ProbAboveNormal_40-100Pct_Dis](geomet.md#AirTemp_ProbAboveNormal_40_100Pct_Dis) | `AirTemp_ProbAboveNormal_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveNormal_40-100Pct_Dis.inc` |
| [AirTemp-ProbAboveNormal_Dis](geomet.md#AirTemp_ProbAboveNormal_Dis) | `AirTemp_ProbAboveNormal_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveNormal_Dis.inc` |
| [AirTemp-ProbAboveNormal_Monthly_0-100Pct_Dis](geomet.md#AirTemp_ProbAboveNormal_Monthly_0_100Pct_Dis) | `AirTemp_ProbAboveNormal_Monthly_0_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveNormal_Monthly_0-100Pct_Dis.inc` |
| [AirTemp-ProbAboveNormal_Monthly_40-100Pct_Dis](geomet.md#AirTemp_ProbAboveNormal_Monthly_40_100Pct_Dis) | `AirTemp_ProbAboveNormal_Monthly_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveNormal_Monthly_40-100Pct_Dis.inc` |
| [AirTemp-ProbAboveNormal_Seasonal_0-100Pct_Dis](geomet.md#AirTemp_ProbAboveNormal_Seasonal_0_100Pct_Dis) | `AirTemp_ProbAboveNormal_Seasonal_0_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveNormal_Seasonal_0-100Pct_Dis.inc` |
| [AirTemp-ProbAboveNormal_Seasonal_40-100Pct_Dis](geomet.md#AirTemp_ProbAboveNormal_Seasonal_40_100Pct_Dis) | `AirTemp_ProbAboveNormal_Seasonal_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveNormal_Seasonal_40-100Pct_Dis.inc` |
| [AirTemp-ProbAboveThreshold_0-100Pct_Dis](geomet.md#AirTemp_ProbAboveThreshold_0_100Pct_Dis) | `AirTemp_ProbAboveThreshold_0_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveThreshold_0-100Pct_Dis.inc` |
| [AirTemp-ProbAboveThreshold_40-100Pct_Dis](geomet.md#AirTemp_ProbAboveThreshold_40_100Pct_Dis) | `AirTemp_ProbAboveThreshold_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveThreshold_40-100Pct_Dis.inc` |
| [AirTemp-ProbAboveThreshold_Monthly_0-100Pct_Dis](geomet.md#AirTemp_ProbAboveThreshold_Monthly_0_100Pct_Dis) | `AirTemp_ProbAboveThreshold_Monthly_0_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveThreshold_Monthly_0-100Pct_Dis.inc` |
| [AirTemp-ProbAboveThreshold_Monthly_40-100Pct_Dis](geomet.md#AirTemp_ProbAboveThreshold_Monthly_40_100Pct_Dis) | `AirTemp_ProbAboveThreshold_Monthly_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveThreshold_Monthly_40-100Pct_Dis.inc` |
| [AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis](geomet.md#AirTemp_ProbAboveThreshold_Seasonal_0_100Pct_Dis) | `AirTemp_ProbAboveThreshold_Seasonal_0_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis.inc` |
| [AirTemp-ProbAboveThreshold_Seasonal_40-100Pct_Dis](geomet.md#AirTemp_ProbAboveThreshold_Seasonal_40_100Pct_Dis) | `AirTemp_ProbAboveThreshold_Seasonal_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbAboveThreshold_Seasonal_40-100Pct_Dis.inc` |
| [AirTemp-ProbBelowNormal_40-100Pct_Dis](geomet.md#AirTemp_ProbBelowNormal_40_100Pct_Dis) | `AirTemp_ProbBelowNormal_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbBelowNormal_40-100Pct_Dis.inc` |
| [AirTemp-ProbBelowNormal_Dis](geomet.md#AirTemp_ProbBelowNormal_Dis) | `AirTemp_ProbBelowNormal_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbBelowNormal_Dis.inc` |
| [AirTemp-ProbBelowNormal_Monthly_0-100Pct_Dis](geomet.md#AirTemp_ProbBelowNormal_Monthly_0_100Pct_Dis) | `AirTemp_ProbBelowNormal_Monthly_0_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbBelowNormal_Monthly_0-100Pct_Dis.inc` |
| [AirTemp-ProbBelowNormal_Monthly_40-100Pct_Dis](geomet.md#AirTemp_ProbBelowNormal_Monthly_40_100Pct_Dis) | `AirTemp_ProbBelowNormal_Monthly_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbBelowNormal_Monthly_40-100Pct_Dis.inc` |
| [AirTemp-ProbBelowNormal_Seasonal_0-100Pct_Dis](geomet.md#AirTemp_ProbBelowNormal_Seasonal_0_100Pct_Dis) | `AirTemp_ProbBelowNormal_Seasonal_0_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbBelowNormal_Seasonal_0-100Pct_Dis.inc` |
| [AirTemp-ProbBelowNormal_Seasonal_40-100Pct_Dis](geomet.md#AirTemp_ProbBelowNormal_Seasonal_40_100Pct_Dis) | `AirTemp_ProbBelowNormal_Seasonal_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbBelowNormal_Seasonal_40-100Pct_Dis.inc` |
| [AirTemp-ProbNearNormal_40-100Pct_Dis](geomet.md#AirTemp_ProbNearNormal_40_100Pct_Dis) | `AirTemp_ProbNearNormal_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbNearNormal_40-100Pct_Dis.inc` |
| [AirTemp-ProbNearNormal_Dis](geomet.md#AirTemp_ProbNearNormal_Dis) | `AirTemp_ProbNearNormal_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbNearNormal_Dis.inc` |
| [AirTemp-ProbNearNormal_Monthly_0-100Pct_Dis](geomet.md#AirTemp_ProbNearNormal_Monthly_0_100Pct_Dis) | `AirTemp_ProbNearNormal_Monthly_0_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbNearNormal_Monthly_0-100Pct_Dis.inc` |
| [AirTemp-ProbNearNormal_Monthly_40-100Pct_Dis](geomet.md#AirTemp_ProbNearNormal_Monthly_40_100Pct_Dis) | `AirTemp_ProbNearNormal_Monthly_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbNearNormal_Monthly_40-100Pct_Dis.inc` |
| [AirTemp-ProbNearNormal_Seasonal_0-100Pct_Dis](geomet.md#AirTemp_ProbNearNormal_Seasonal_0_100Pct_Dis) | `AirTemp_ProbNearNormal_Seasonal_0_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbNearNormal_Seasonal_0-100Pct_Dis.inc` |
| [AirTemp-ProbNearNormal_Seasonal_40-100Pct_Dis](geomet.md#AirTemp_ProbNearNormal_Seasonal_40_100Pct_Dis) | `AirTemp_ProbNearNormal_Seasonal_40_100Pct_Dis` | GeoMet | temperature | discrete | % |  | `class/AirTemp-ProbNearNormal_Seasonal_40-100Pct_Dis.inc` |
| [AirTemp_233to288K](geomet.md#AirTemp_233to288K) | `AirTemp_233to288K` | GeoMet | temperature | linear | K |  | `class/AirTemp_233to288K.inc` |
| [AirTemp_233to313K](geomet.md#AirTemp_233to313K) | `AirTemp_233to313K` | GeoMet | temperature | linear | K |  | `class/AirTemp_233to313K.inc` |
| [AirTemp_258to313K](geomet.md#AirTemp_258to313K) | `AirTemp_258to313K` | GeoMet | temperature | linear | K |  | `class/AirTemp_258to313K.inc` |
| [AirTemp_Dis](geomet.md#AirTemp_Dis) | `AirTemp_Dis` | GeoMet | temperature | discrete | °C |  | `class/AirTemp_Dis.inc` |
| [AirTemp_High_Dis](geomet.md#AirTemp_High_Dis) | `AirTemp_High_Dis` | GeoMet | temperature | categorical | °C |  | `class/AirTemp_High_Dis.inc` |
| [Alertes-en-cours](geomet.md#Alertes_en_cours) | `Alertes_en_cours` | GeoMet | alerts | categorical |  |  | `class/Alertes-en-cours.inc` |
| [BlowingSnow-Prob](geomet.md#BlowingSnow_Prob) | `BlowingSnow_Prob` | GeoMet | precip | linear | % |  | `class/BlowingSnow-Prob.inc` |
| [BlowingSnow-Prob_50to100Pct](geomet.md#BlowingSnow_Prob_50to100Pct) | `BlowingSnow_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/BlowingSnow-Prob_50to100Pct.inc` |
| [BlowingSnow-Prob_50to100Pct_Dis](geomet.md#BlowingSnow_Prob_50to100Pct_Dis) | `BlowingSnow_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/BlowingSnow-Prob_50to100Pct_Dis.inc` |
| [BlowingSnow-Prob_Dis](geomet.md#BlowingSnow_Prob_Dis) | `BlowingSnow_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/BlowingSnow-Prob_Dis.inc` |
| [BlowingSnowPresence_Dis](geomet.md#BlowingSnowPresence_Dis) | `BlowingSnowPresence_Dis` | GeoMet | precip | categorical |  |  | `class/BlowingSnowPresence_Dis.inc` |
| [BlowingSnowPresence_Dis_Fr](geomet.md#BlowingSnowPresence_Dis_Fr) | `BlowingSnowPresence_Dis_Fr` | GeoMet | precip | categorical |  |  | `class/BlowingSnowPresence_Dis_Fr.inc` |
| [CAPA24-LINEAR](geomet.md#CAPA24_LINEAR) | `CAPA24_LINEAR` | GeoMet | precip | linear | mm | PR | `class/CAPA24-LINEAR.inc` |
| [CAPA24](geomet.md#CAPA24) | `CAPA24` | GeoMet | precip | categorical | mm |  | `class/CAPA24.inc` |
| [CAPE_0to3000Jkg_Dis](geomet.md#CAPE_0to3000Jkg_Dis) | `CAPE_0to3000Jkg_Dis` | GeoMet | stability | categorical | J/kg |  | `class/CAPE_0to3000Jkg_Dis.inc` |
| [CAPE_50to3500Jkg_Dis](geomet.md#CAPE_50to3500Jkg_Dis) | `CAPE_50to3500Jkg_Dis` | GeoMet | stability | categorical | J/kg |  | `class/CAPE_50to3500Jkg_Dis.inc` |
| [CAPE_50to6000Jkg_Dis](geomet.md#CAPE_50to6000Jkg_Dis) | `CAPE_50to6000Jkg_Dis` | GeoMet | stability | categorical | J/kg |  | `class/CAPE_50to6000Jkg_Dis.inc` |
| [CAPE_COARSE-LINEAR](geomet.md#CAPE_COARSE_LINEAR) | `CAPE_COARSE_LINEAR` | GeoMet | stability | linear | J/kg |  | `class/CAPE_COARSE-LINEAR.inc` |
| [CAPE_COARSE](geomet.md#CAPE_COARSE) | `CAPE_COARSE` | GeoMet | stability | categorical | J/kg |  | `class/CAPE_COARSE.inc` |
| [CFIA_WATERSHED](geomet.md#CFIA_WATERSHED) | `CFIA_WATERSHED` | GeoMet | other | discrete |  |  | `class/CFIA_WATERSHED.inc` |
| [CIN-LINEAR](geomet.md#CIN_LINEAR) | `CIN_LINEAR` | GeoMet | stability | linear | J/kg |  | `class/CIN-LINEAR.inc` |
| [CIN](geomet.md#CIN) | `CIN` | GeoMet | stability | discrete | J/Kg |  | `class/CIN.inc` |
| [CLOUD-50](geomet.md#CLOUD_50) | `CLOUD_50` | GeoMet | cloud | linear | % |  | `class/CLOUD-50.inc` |
| [CLOUD](geomet.md#CLOUD) | `CLOUD` | GeoMet | cloud | linear | % |  | `class/CLOUD.inc` |
| [PRECIPNW-FR](geomet.md#PRECIPNW_FR) | `PRECIPNW_FR` | GeoMet | precip | categorical | mm |  | `class/CMCPRECIPITATIONTYPE-FR.inc` |
| [PRECIPNW](geomet.md#PRECIPNW) | `PRECIPNW` | GeoMet | precip | categorical | mm |  | `class/CMCPRECIPITATIONTYPE.inc` |
| [CeilingHeight-ProbLTE1000Feet_30to100Pct_Dis](geomet.md#CeilingHeight_ProbLTE1000Feet_30to100Pct_Dis) | `CeilingHeight_ProbLTE1000Feet_30to100Pct_Dis` | GeoMet | other | discrete | % |  | `class/CeilingHeight-ProbLTE1000Feet_30to100Pct_Dis.inc` |
| [CloudCover_50-100Pct_Dis](geomet.md#CloudCover_50_100Pct_Dis) | `CloudCover_50_100Pct_Dis` | GeoMet | cloud | discrete | % |  | `class/CloudCover_50-100Pct_Dis.inc` |
| [CloudWater_0to150mm_BluePurple_Dis](geomet.md#CloudWater_0to150mm_BluePurple_Dis) | `CloudWater_0to150mm_BluePurple_Dis` | GeoMet | cloud | categorical | mm |  | `class/CloudWater_0to150mm_BluePurple_Dis.inc` |
| [CloudWater_0to150mm_BlueRed](geomet.md#CloudWater_0to150mm_BlueRed) | `CloudWater_0to150mm_BlueRed` | GeoMet | cloud | linear | mm |  | `class/CloudWater_0to150mm_BlueRed.inc` |
| [CloudWater_0to150mm_BlueRed_Dis](geomet.md#CloudWater_0to150mm_BlueRed_Dis) | `CloudWater_0to150mm_BlueRed_Dis` | GeoMet | cloud | categorical | mm |  | `class/CloudWater_0to150mm_BlueRed_Dis.inc` |
| [CloudWater_0to150mm_Dis](geomet.md#CloudWater_0to150mm_Dis) | `CloudWater_0to150mm_Dis` | GeoMet | cloud | categorical | mm |  | `class/CloudWater_0to150mm_Dis.inc` |
| [CloudWater_0to75mm](geomet.md#CloudWater_0to75mm) | `CloudWater_0to75mm` | GeoMet | cloud | linear | mm |  | `class/CloudWater_0to75mm.inc` |
| [CloudWater_0to75mm_Dis](geomet.md#CloudWater_0to75mm_Dis) | `CloudWater_0to75mm_Dis` | GeoMet | cloud | categorical | mm |  | `class/CloudWater_0to75mm_Dis.inc` |
| [CorrectedFlowDir](geomet.md#CorrectedFlowDir) | `CorrectedFlowDir` | GeoMet | other | linear |  |  | `class/CorrectedFlowDir.inc` |
| [Current-Alerts](geomet.md#Current_Alerts) | `Current_Alerts` | GeoMet | ocean | categorical |  |  | `class/Current-Alerts.inc` |
| [DEWPOINT](geomet.md#DEWPOINT) | `DEWPOINT` | GeoMet | temperature | linear | °C | TD | `class/DEWPOINT.inc` |
| [DEWPOINTDEP](geomet.md#DEWPOINTDEP) | `DEWPOINTDEP` | GeoMet | temperature | linear | °C |  | `class/DEWPOINTDEP.inc` |
| [DeepReservoirStorage](geomet.md#DeepReservoirStorage) | `DeepReservoirStorage` | GeoMet | other | linear | mm |  | `class/DeepReservoirStorage.inc` |
| [Default_BlacktoWhite_Style](geomet.md#Default_BlacktoWhite_Style) | `Default_BlacktoWhite_Style` | GeoMet | other | linear |  |  | `class/Default_BlacktoWhite_Style.inc` |
| [DewPointDepression_0to15C_Dis](geomet.md#DewPointDepression_0to15C_Dis) | `DewPointDepression_0to15C_Dis` | GeoMet | temperature | discrete | °C |  | `class/DewPointDepression_0to15C_Dis.inc` |
| [DewPoint_-10to10C_Dis](geomet.md#DewPoint_10to10C_Dis) | `DewPoint_10to10C_Dis` | GeoMet | temperature | categorical | °C |  | `class/DewPoint_-10to10C_Dis.inc` |
| [DewPoint_-20to20C_253to293K_Dis](geomet.md#DewPoint_20to20C_253to293K_Dis) | `DewPoint_20to20C_253to293K_Dis` | GeoMet | temperature | discrete | °C |  | `class/DewPoint_-20to20C_253to293K_Dis.inc` |
| [DewPoint_-25to45C_Dis](geomet.md#DewPoint_25to45C_Dis) | `DewPoint_25to45C_Dis` | GeoMet | temperature | categorical | °C |  | `class/DewPoint_-25to45C_Dis.inc` |
| [DewPoint_-40to15C_Dis](geomet.md#DewPoint_40to15C_Dis) | `DewPoint_40to15C_Dis` | GeoMet | temperature | discrete | °C |  | `class/DewPoint_-40to15C_Dis.inc` |
| [DewPoint_-40to40C](geomet.md#DewPoint_40to40C) | `DewPoint_40to40C` | GeoMet | temperature | linear | °C |  | `class/DewPoint_-40to40C.inc` |
| [DewPoint_-40to40C_Dis](geomet.md#DewPoint_40to40C_Dis) | `DewPoint_40to40C_Dis` | GeoMet | temperature | discrete | °C |  | `class/DewPoint_-40to40C_Dis.inc` |
| [DewPoint_-50to50C_Dis](geomet.md#DewPoint_50to50C_Dis) | `DewPoint_50to50C_Dis` | GeoMet | temperature | categorical | °C |  | `class/DewPoint_-50to50C_Dis.inc` |
| [DewPoint_10to26C_Dis](geomet.md#DewPoint_10to26C_Dis) | `DewPoint_10to26C_Dis` | GeoMet | temperature | categorical | °C |  | `class/DewPoint_10to26C_Dis.inc` |
| [DewPoint_20to50C_Dis](geomet.md#DewPoint_20to50C_Dis) | `DewPoint_20to50C_Dis` | GeoMet | temperature | categorical | °C |  | `class/DewPoint_20to50C_Dis.inc` |
| [DewPoint_233to313K](geomet.md#DewPoint_233to313K) | `DewPoint_233to313K` | GeoMet | temperature | linear | K |  | `class/DewPoint_233to313K.inc` |
| [DewPoint_263to283K_Dis](geomet.md#DewPoint_263to283K_Dis) | `DewPoint_263to283K_Dis` | GeoMet | temperature | categorical | °C |  | `class/DewPoint_263to283K_Dis.inc` |
| [Dewpoint_Kelvins](geomet.md#Dewpoint_Kelvins) | `Dewpoint_Kelvins` | GeoMet | temperature | linear | K |  | `class/Dewpoint_Kelvins.inc` |
| [DominantPrecipType_Dis](geomet.md#DominantPrecipType_Dis) | `DominantPrecipType_Dis` | GeoMet | other | categorical |  |  | `class/DominantPrecipType_Dis.inc` |
| [DominantPrecipType_Dis_Fr](geomet.md#DominantPrecipType_Dis_Fr) | `DominantPrecipType_Dis_Fr` | GeoMet | other | categorical |  |  | `class/DominantPrecipType_Dis_Fr.inc` |
| [DownwardShortwaveFlux](geomet.md#DownwardShortwaveFlux) | `DownwardShortwaveFlux` | GeoMet | other | linear | W/m² |  | `class/DownwardShortwaveFlux.inc` |
| [DownwardShortwaveFlux_Dis](geomet.md#DownwardShortwaveFlux_Dis) | `DownwardShortwaveFlux_Dis` | GeoMet | other | discrete | W/m² |  | `class/DownwardShortwaveFlux_Dis.inc` |
| [DrainageAmountThroughBaseofSoil](geomet.md#DrainageAmountThroughBaseofSoil) | `DrainageAmountThroughBaseofSoil` | GeoMet | other | discrete | mm |  | `class/DrainageAmountThroughBaseofSoil.inc` |
| [DrainageArea](geomet.md#DrainageArea) | `DrainageArea` | GeoMet | other | linear | km² |  | `class/DrainageArea.inc` |
| [DrainageArea_M](geomet.md#DrainageArea_M) | `DrainageArea_M` | GeoMet | other | linear | km² |  | `class/DrainageArea_M.inc` |
| [DrainageArea_S](geomet.md#DrainageArea_S) | `DrainageArea_S` | GeoMet | other | linear | km² |  | `class/DrainageArea_S.inc` |
| [DrainageArea_XS](geomet.md#DrainageArea_XS) | `DrainageArea_XS` | GeoMet | other | linear | km² |  | `class/DrainageArea_XS.inc` |
| [Drizzle-Prob](geomet.md#Drizzle_Prob) | `Drizzle_Prob` | GeoMet | precip | linear | % |  | `class/Drizzle-Prob.inc` |
| [Drizzle-Prob_50to100Pct](geomet.md#Drizzle_Prob_50to100Pct) | `Drizzle_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/Drizzle-Prob_50to100Pct.inc` |
| [Drizzle-Prob_50to100Pct_Dis](geomet.md#Drizzle_Prob_50to100Pct_Dis) | `Drizzle_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Drizzle-Prob_50to100Pct_Dis.inc` |
| [Drizzle-Prob_Dis](geomet.md#Drizzle_Prob_Dis) | `Drizzle_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/Drizzle-Prob_Dis.inc` |
| [EL-LINEAR](geomet.md#EL_LINEAR) | `EL_LINEAR` | GeoMet | other | linear | m AGL |  | `class/EL-LINEAR.inc` |
| [EL](geomet.md#EL) | `EL` | GeoMet | other | categorical | m AGL |  | `class/EL.inc` |
| [Evap-SpatialAvg12h](geomet.md#Evap_SpatialAvg12h) | `Evap_SpatialAvg12h` | GeoMet | other | linear | mm/day |  | `class/Evap-SpatialAvg12h.inc` |
| [FREEZINGRAIN_ICEPELLETS](geomet.md#FREEZINGRAIN_ICEPELLETS) | `FREEZINGRAIN_ICEPELLETS` | GeoMet | precip | discrete | mm |  | `class/FREEZINGRAIN_ICEPELLETS.inc` |
| [FreezingDrizzle-Prob](geomet.md#FreezingDrizzle_Prob) | `FreezingDrizzle_Prob` | GeoMet | precip | linear | % |  | `class/FreezingDrizzle-Prob.inc` |
| [FreezingDrizzle-Prob_50to100Pct](geomet.md#FreezingDrizzle_Prob_50to100Pct) | `FreezingDrizzle_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/FreezingDrizzle-Prob_50to100Pct.inc` |
| [FreezingDrizzle-Prob_50to100Pct_Dis](geomet.md#FreezingDrizzle_Prob_50to100Pct_Dis) | `FreezingDrizzle_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/FreezingDrizzle-Prob_50to100Pct_Dis.inc` |
| [FreezingDrizzle-Prob_Dis](geomet.md#FreezingDrizzle_Prob_Dis) | `FreezingDrizzle_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/FreezingDrizzle-Prob_Dis.inc` |
| [FreezingPrecip-Prob](geomet.md#FreezingPrecip_Prob) | `FreezingPrecip_Prob` | GeoMet | precip | linear | % |  | `class/FreezingPrecip-Prob.inc` |
| [FreezingPrecip-Prob_50to100Pct](geomet.md#FreezingPrecip_Prob_50to100Pct) | `FreezingPrecip_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/FreezingPrecip-Prob_50to100Pct.inc` |
| [FreezingPrecip-Prob_50to100Pct_Dis](geomet.md#FreezingPrecip_Prob_50to100Pct_Dis) | `FreezingPrecip_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/FreezingPrecip-Prob_50to100Pct_Dis.inc` |
| [FreezingPrecip-Prob_Dis](geomet.md#FreezingPrecip_Prob_Dis) | `FreezingPrecip_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/FreezingPrecip-Prob_Dis.inc` |
| [FreezingPrecipCondAmt](geomet.md#FreezingPrecipCondAmt) | `FreezingPrecipCondAmt` | GeoMet | precip | linear | mm |  | `class/FreezingPrecipCondAmt.inc` |
| [FreezingPrecipCondAmt_Dis](geomet.md#FreezingPrecipCondAmt_Dis) | `FreezingPrecipCondAmt_Dis` | GeoMet | precip | discrete | mm |  | `class/FreezingPrecipCondAmt_Dis.inc` |
| [FreezingRain-Prob](geomet.md#FreezingRain_Prob) | `FreezingRain_Prob` | GeoMet | precip | linear | % |  | `class/FreezingRain-Prob.inc` |
| [FreezingRain-Prob_50to100Pct](geomet.md#FreezingRain_Prob_50to100Pct) | `FreezingRain_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/FreezingRain-Prob_50to100Pct.inc` |
| [FreezingRain-Prob_50to100Pct_Dis](geomet.md#FreezingRain_Prob_50to100Pct_Dis) | `FreezingRain_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/FreezingRain-Prob_50to100Pct_Dis.inc` |
| [FreezingRain-Prob_Dis](geomet.md#FreezingRain_Prob_Dis) | `FreezingRain_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/FreezingRain-Prob_Dis.inc` |
| [GEOPOTENTIALHEIGHT-1000mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_1000mb_LINEAR) | `GEOPOTENTIALHEIGHT_1000mb_LINEAR` | GeoMet | geopotential | linear | dam |  | `class/GEOPOTENTIALHEIGHT-1000mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-1000mb](geomet.md#GEOPOTENTIALHEIGHT_1000mb) | `GEOPOTENTIALHEIGHT_1000mb` | GeoMet | geopotential | discrete | dam |  | `class/GEOPOTENTIALHEIGHT-1000mb.inc` |
| [GEOPOTENTIALHEIGHT-100mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_100mb_LINEAR) | `GEOPOTENTIALHEIGHT_100mb_LINEAR` | GeoMet | geopotential | linear | gpm |  | `class/GEOPOTENTIALHEIGHT-100mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-100mb](geomet.md#GEOPOTENTIALHEIGHT_100mb) | `GEOPOTENTIALHEIGHT_100mb` | GeoMet | geopotential | categorical | gpm |  | `class/GEOPOTENTIALHEIGHT-100mb.inc` |
| [GEOPOTENTIALHEIGHT-10mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_10mb_LINEAR) | `GEOPOTENTIALHEIGHT_10mb_LINEAR` | GeoMet | geopotential | linear | gpm |  | `class/GEOPOTENTIALHEIGHT-10mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-10mb](geomet.md#GEOPOTENTIALHEIGHT_10mb) | `GEOPOTENTIALHEIGHT_10mb` | GeoMet | geopotential | discrete | gpm |  | `class/GEOPOTENTIALHEIGHT-10mb.inc` |
| [GEOPOTENTIALHEIGHT-150mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_150mb_LINEAR) | `GEOPOTENTIALHEIGHT_150mb_LINEAR` | GeoMet | geopotential | linear | gpm |  | `class/GEOPOTENTIALHEIGHT-150mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-150mb](geomet.md#GEOPOTENTIALHEIGHT_150mb) | `GEOPOTENTIALHEIGHT_150mb` | GeoMet | geopotential | categorical | gpm |  | `class/GEOPOTENTIALHEIGHT-150mb.inc` |
| [GEOPOTENTIALHEIGHT-1mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_1mb_LINEAR) | `GEOPOTENTIALHEIGHT_1mb_LINEAR` | GeoMet | geopotential | linear | gpm |  | `class/GEOPOTENTIALHEIGHT-1mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-1mb](geomet.md#GEOPOTENTIALHEIGHT_1mb) | `GEOPOTENTIALHEIGHT_1mb` | GeoMet | geopotential | discrete | gpm |  | `class/GEOPOTENTIALHEIGHT-1mb.inc` |
| [GEOPOTENTIALHEIGHT-200mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_200mb_LINEAR) | `GEOPOTENTIALHEIGHT_200mb_LINEAR` | GeoMet | geopotential | linear | gpm |  | `class/GEOPOTENTIALHEIGHT-200mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-200mb](geomet.md#GEOPOTENTIALHEIGHT_200mb) | `GEOPOTENTIALHEIGHT_200mb` | GeoMet | geopotential | categorical | gpm |  | `class/GEOPOTENTIALHEIGHT-200mb.inc` |
| [GEOPOTENTIALHEIGHT-20mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_20mb_LINEAR) | `GEOPOTENTIALHEIGHT_20mb_LINEAR` | GeoMet | geopotential | linear | gpm |  | `class/GEOPOTENTIALHEIGHT-20mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-20mb](geomet.md#GEOPOTENTIALHEIGHT_20mb) | `GEOPOTENTIALHEIGHT_20mb` | GeoMet | geopotential | discrete | gpm |  | `class/GEOPOTENTIALHEIGHT-20mb.inc` |
| [GEOPOTENTIALHEIGHT-250mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_250mb_LINEAR) | `GEOPOTENTIALHEIGHT_250mb_LINEAR` | GeoMet | geopotential | linear | gpm |  | `class/GEOPOTENTIALHEIGHT-250mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-250mb](geomet.md#GEOPOTENTIALHEIGHT_250mb) | `GEOPOTENTIALHEIGHT_250mb` | GeoMet | geopotential | categorical | gpm |  | `class/GEOPOTENTIALHEIGHT-250mb.inc` |
| [GEOPOTENTIALHEIGHT-300mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_300mb_LINEAR) | `GEOPOTENTIALHEIGHT_300mb_LINEAR` | GeoMet | geopotential | linear | dam |  | `class/GEOPOTENTIALHEIGHT-300mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-300mb](geomet.md#GEOPOTENTIALHEIGHT_300mb) | `GEOPOTENTIALHEIGHT_300mb` | GeoMet | geopotential | categorical | dam |  | `class/GEOPOTENTIALHEIGHT-300mb.inc` |
| [GEOPOTENTIALHEIGHT-30mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_30mb_LINEAR) | `GEOPOTENTIALHEIGHT_30mb_LINEAR` | GeoMet | geopotential | linear | gpm |  | `class/GEOPOTENTIALHEIGHT-30mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-30mb](geomet.md#GEOPOTENTIALHEIGHT_30mb) | `GEOPOTENTIALHEIGHT_30mb` | GeoMet | geopotential | discrete | gpm |  | `class/GEOPOTENTIALHEIGHT-30mb.inc` |
| [GEOPOTENTIALHEIGHT-400mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_400mb_LINEAR) | `GEOPOTENTIALHEIGHT_400mb_LINEAR` | GeoMet | geopotential | linear | dam |  | `class/GEOPOTENTIALHEIGHT-400mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-400mb](geomet.md#GEOPOTENTIALHEIGHT_400mb) | `GEOPOTENTIALHEIGHT_400mb` | GeoMet | geopotential | categorical | dam |  | `class/GEOPOTENTIALHEIGHT-400mb.inc` |
| [GEOPOTENTIALHEIGHT-500mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_500mb_LINEAR) | `GEOPOTENTIALHEIGHT_500mb_LINEAR` | GeoMet | geopotential | linear | dam |  | `class/GEOPOTENTIALHEIGHT-500mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-500mb](geomet.md#GEOPOTENTIALHEIGHT_500mb) | `GEOPOTENTIALHEIGHT_500mb` | GeoMet | geopotential | discrete | dam |  | `class/GEOPOTENTIALHEIGHT-500mb.inc` |
| [GEOPOTENTIALHEIGHT-50mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_50mb_LINEAR) | `GEOPOTENTIALHEIGHT_50mb_LINEAR` | GeoMet | geopotential | linear | gpm |  | `class/GEOPOTENTIALHEIGHT-50mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-50mb](geomet.md#GEOPOTENTIALHEIGHT_50mb) | `GEOPOTENTIALHEIGHT_50mb` | GeoMet | geopotential | discrete | gpm |  | `class/GEOPOTENTIALHEIGHT-50mb.inc` |
| [GEOPOTENTIALHEIGHT-5mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_5mb_LINEAR) | `GEOPOTENTIALHEIGHT_5mb_LINEAR` | GeoMet | geopotential | linear | gpm |  | `class/GEOPOTENTIALHEIGHT-5mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-5mb](geomet.md#GEOPOTENTIALHEIGHT_5mb) | `GEOPOTENTIALHEIGHT_5mb` | GeoMet | geopotential | discrete | gpm |  | `class/GEOPOTENTIALHEIGHT-5mb.inc` |
| [GEOPOTENTIALHEIGHT-600mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_600mb_LINEAR) | `GEOPOTENTIALHEIGHT_600mb_LINEAR` | GeoMet | geopotential | linear | dam |  | `class/GEOPOTENTIALHEIGHT-600mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-600mb](geomet.md#GEOPOTENTIALHEIGHT_600mb) | `GEOPOTENTIALHEIGHT_600mb` | GeoMet | geopotential | categorical | dam |  | `class/GEOPOTENTIALHEIGHT-600mb.inc` |
| [GEOPOTENTIALHEIGHT-700mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_700mb_LINEAR) | `GEOPOTENTIALHEIGHT_700mb_LINEAR` | GeoMet | geopotential | linear | dam |  | `class/GEOPOTENTIALHEIGHT-700mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-700mb](geomet.md#GEOPOTENTIALHEIGHT_700mb) | `GEOPOTENTIALHEIGHT_700mb` | GeoMet | geopotential | discrete | dam |  | `class/GEOPOTENTIALHEIGHT-700mb.inc` |
| [GEOPOTENTIALHEIGHT-850mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_850mb_LINEAR) | `GEOPOTENTIALHEIGHT_850mb_LINEAR` | GeoMet | geopotential | linear | dam |  | `class/GEOPOTENTIALHEIGHT-850mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-850mb](geomet.md#GEOPOTENTIALHEIGHT_850mb) | `GEOPOTENTIALHEIGHT_850mb` | GeoMet | geopotential | discrete | dam |  | `class/GEOPOTENTIALHEIGHT-850mb.inc` |
| [GEOPOTENTIALHEIGHT-925mb-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_925mb_LINEAR) | `GEOPOTENTIALHEIGHT_925mb_LINEAR` | GeoMet | geopotential | linear | dam |  | `class/GEOPOTENTIALHEIGHT-925mb-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT-925mb](geomet.md#GEOPOTENTIALHEIGHT_925mb) | `GEOPOTENTIALHEIGHT_925mb` | GeoMet | geopotential | discrete | dam |  | `class/GEOPOTENTIALHEIGHT-925mb.inc` |
| [GEOPOTENTIALHEIGHT-LINEAR](geomet.md#GEOPOTENTIALHEIGHT_LINEAR) | `GEOPOTENTIALHEIGHT_LINEAR` | GeoMet | geopotential | linear | dam | GZ | `class/GEOPOTENTIALHEIGHT-LINEAR.inc` |
| [GEOPOTENTIALHEIGHT](geomet.md#GEOPOTENTIALHEIGHT) | `GEOPOTENTIALHEIGHT` | GeoMet | geopotential | discrete | dam |  | `class/GEOPOTENTIALHEIGHT.inc` |
| [GPHEIGHT](geomet.md#GPHEIGHT) | `GPHEIGHT` | GeoMet | geopotential | linear | dam |  | `class/GPHEIGHT.inc` |
| [GUST_INTERV_MS2KTS](geomet.md#GUST_INTERV_MS2KTS) | `GUST_INTERV_MS2KTS` | GeoMet | wind | categorical | kt |  | `class/GUST_INTERV_MS2KTS.inc` |
| [GUST_MS2KMH-LINEAR](geomet.md#GUST_MS2KMH_LINEAR) | `GUST_MS2KMH_LINEAR` | GeoMet | wind | linear | km/h |  | `class/GUST_MS2KMH-LINEAR.inc` |
| [GUST_MS2KMH](geomet.md#GUST_MS2KMH) | `GUST_MS2KMH` | GeoMet | wind | categorical | km/h |  | `class/GUST_MS2KMH.inc` |
| [GUST_MS2KMH_WL](geomet.md#GUST_MS2KMH_WL) | `GUST_MS2KMH_WL` | GeoMet | wind | categorical | km/h |  | `class/GUST_MS2KMH_WL.inc` |
| [GUST_MS2KTS-LINEAR](geomet.md#GUST_MS2KTS_LINEAR) | `GUST_MS2KTS_LINEAR` | GeoMet | wind | linear | kt |  | `class/GUST_MS2KTS-LINEAR.inc` |
| [GUST_MS2KTS](geomet.md#GUST_MS2KTS) | `GUST_MS2KTS` | GeoMet | wind | categorical | kt |  | `class/GUST_MS2KTS.inc` |
| [GZ_STD-LINEAR](geomet.md#GZ_STD_LINEAR) | `GZ_STD_LINEAR` | GeoMet | geopotential | linear | gpm |  | `class/GZ_STD-LINEAR.inc` |
| [Geopotential-1000mb_-5000to3500](geomet.md#Geopotential_1000mb_5000to3500) | `Geopotential_1000mb_5000to3500` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-1000mb_-5000to3500.inc` |
| [Geopotential-1000mb_-5000to3500_Dis](geomet.md#Geopotential_1000mb_5000to3500_Dis) | `Geopotential_1000mb_5000to3500_Dis` | GeoMet | geopotential | discrete | m²/s² |  | `class/Geopotential-1000mb_-5000to3500_Dis.inc` |
| [Geopotential-100mb_155000to170000](geomet.md#Geopotential_100mb_155000to170000) | `Geopotential_100mb_155000to170000` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-100mb_155000to170000.inc` |
| [Geopotential-100mb_15500to170000_Dis](geomet.md#Geopotential_100mb_15500to170000_Dis) | `Geopotential_100mb_15500to170000_Dis` | GeoMet | geopotential | categorical | m²/s² |  | `class/Geopotential-100mb_155000to170000_Dis.inc` |
| [Geopotential-150mb_110000to150000](geomet.md#Geopotential_150mb_110000to150000) | `Geopotential_150mb_110000to150000` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-150mb_110000to150000.inc` |
| [Geopotential-150mb_110000to150000_Dis](geomet.md#Geopotential_150mb_110000to150000_Dis) | `Geopotential_150mb_110000to150000_Dis` | GeoMet | geopotential | categorical | m²/s² |  | `class/Geopotential-150mb_110000to150000_Dis.inc` |
| [Geopotential-200mb_110000to125000](geomet.md#Geopotential_200mb_110000to125000) | `Geopotential_200mb_110000to125000` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-200mb_110000to125000.inc` |
| [Geopotential-200mb_110000to125000_Dis](geomet.md#Geopotential_200mb_110000to125000_Dis) | `Geopotential_200mb_110000to125000_Dis` | GeoMet | geopotential | categorical | m²/s² |  | `class/Geopotential-200mb_110000to125000_Dis.inc` |
| [Geopotential-250mb_95000to110000](geomet.md#Geopotential_250mb_95000to110000) | `Geopotential_250mb_95000to110000` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-250mb_95000to110000.inc` |
| [Geopotential-250mb_95000to110000_Dis](geomet.md#Geopotential_250mb_95000to110000_Dis) | `Geopotential_250mb_95000to110000_Dis` | GeoMet | geopotential | categorical | m²/s² |  | `class/Geopotential-250mb_95000to110000_Dis.inc` |
| [Geopotential-300mb_75000to96000](geomet.md#Geopotential_300mb_75000to96000) | `Geopotential_300mb_75000to96000` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-300mb_75000to96000.inc` |
| [Geopotential-300mb_75000to96000_Dis](geomet.md#Geopotential_300mb_75000to96000_Dis) | `Geopotential_300mb_75000to96000_Dis` | GeoMet | geopotential | categorical | m²/s² |  | `class/Geopotential-300mb_75000to96000_Dis.inc` |
| [Geopotential-400mb_55000to76000](geomet.md#Geopotential_400mb_55000to76000) | `Geopotential_400mb_55000to76000` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-400mb_55000to76000.inc` |
| [Geopotential-400mb_55000to76000_Dis](geomet.md#Geopotential_400mb_55000to76000_Dis) | `Geopotential_400mb_55000to76000_Dis` | GeoMet | geopotential | categorical | m²/s² |  | `class/Geopotential-400mb_55000to76000_Dis.inc` |
| [Geopotential-500mb_47800to60400](geomet.md#Geopotential_500mb_47800to60400) | `Geopotential_500mb_47800to60400` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-500mb_47800to60400.inc` |
| [Geopotential-500mb_47800to60400_Dis](geomet.md#Geopotential_500mb_47800to60400_Dis) | `Geopotential_500mb_47800to60400_Dis` | GeoMet | geopotential | discrete | m²/s² |  | `class/Geopotential-500mb_47800to60400_Dis.inc` |
| [Geopotential-50mb_200000to220000](geomet.md#Geopotential_50mb_200000to220000) | `Geopotential_50mb_200000to220000` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-50mb_200000to220000.inc` |
| [Geopotential-50mb_200000to220000_Dis](geomet.md#Geopotential_50mb_200000to220000_Dis) | `Geopotential_50mb_200000to220000_Dis` | GeoMet | geopotential | discrete | m²/s² |  | `class/Geopotential-50mb_200000to220000_Dis.inc` |
| [Geopotential-600mb_34000to47000](geomet.md#Geopotential_600mb_34000to47000) | `Geopotential_600mb_34000to47000` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-600mb_34000to47000.inc` |
| [Geopotential-600mb_34000to47000_Dis](geomet.md#Geopotential_600mb_34000to47000_Dis) | `Geopotential_600mb_34000to47000_Dis` | GeoMet | geopotential | categorical | m²/s² |  | `class/Geopotential-600mb_34000to47000_Dis.inc` |
| [Geopotential-700mb_23000to34400](geomet.md#Geopotential_700mb_23000to34400) | `Geopotential_700mb_23000to34400` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-700mb_23000to34400.inc` |
| [Geopotential-700mb_23000to34400_Dis](geomet.md#Geopotential_700mb_23000to34400_Dis) | `Geopotential_700mb_23000to34400_Dis` | GeoMet | geopotential | discrete | m²/s² |  | `class/Geopotential-700mb_23000to34400_Dis.inc` |
| [Geopotential-850mb_10000to20200](geomet.md#Geopotential_850mb_10000to20200) | `Geopotential_850mb_10000to20200` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-850mb_10000to20200.inc` |
| [Geopotential-850mb_10000to20200 _Dis](geomet.md#Geopotential_850mb_10000to20200_Dis) | `Geopotential_850mb_10000to20200_Dis` | GeoMet | geopotential | discrete | m²/s² |  | `class/Geopotential-850mb_10000to20200_Dis.inc` |
| [Geopotential-925mb_1000to9400](geomet.md#Geopotential_925mb_1000to9400) | `Geopotential_925mb_1000to9400` | GeoMet | geopotential | linear | m²/s² |  | `class/Geopotential-925mb_1000to9400.inc` |
| [Geopotential-925mb_1000to9400_Dis](geomet.md#Geopotential_925mb_1000to9400_Dis) | `Geopotential_925mb_1000to9400_Dis` | GeoMet | geopotential | categorical | m²/s² |  | `class/Geopotential-925mb_1000to9400_Dis.inc` |
| [GeopotentialHeight_1100to1256dam](geomet.md#GeopotentialHeight_1100to1256dam) | `GeopotentialHeight_1100to1256dam` | GeoMet | geopotential | linear | dam |  | `class/GeopotentialHeight_1100to1256dam.inc` |
| [GeopotentialHeight_1100to1256dam_Dis](geomet.md#GeopotentialHeight_1100to1256dam_Dis) | `GeopotentialHeight_1100to1256dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/GeopotentialHeight_1100to1256dam_Dis.inc` |
| [GeopotentialHeight_1100to1580dam](geomet.md#GeopotentialHeight_1100to1580dam) | `GeopotentialHeight_1100to1580dam` | GeoMet | geopotential | linear | dam |  | `class/GeopotentialHeight_1100to1580dam.inc` |
| [GeopotentialHeight_1100to1580dam_Dis](geomet.md#GeopotentialHeight_1100to1580dam_Dis) | `GeopotentialHeight_1100to1580dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/GeopotentialHeight_1100to1580dam_Dis.inc` |
| [GeopotentialHeight_1550to1706dam](geomet.md#GeopotentialHeight_1550to1706dam) | `GeopotentialHeight_1550to1706dam` | GeoMet | geopotential | linear | dam |  | `class/GeopotentialHeight_1550to1706dam.inc` |
| [GeopotentialHeight_1550to1706dam_Dis](geomet.md#GeopotentialHeight_1550to1706dam_Dis) | `GeopotentialHeight_1550to1706dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/GeopotentialHeight_1550to1706dam_Dis.inc` |
| [GeopotentialHeight_2000to2156dam](geomet.md#GeopotentialHeight_2000to2156dam) | `GeopotentialHeight_2000to2156dam` | GeoMet | geopotential | linear | dam |  | `class/GeopotentialHeight_2000to2156dam.inc` |
| [GeopotentialHeight_2000to2156dam_Dis](geomet.md#GeopotentialHeight_2000to2156dam_Dis) | `GeopotentialHeight_2000to2156dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/GeopotentialHeight_2000to2156dam_Dis.inc` |
| [GeopotentialHeight_2300to2414dam](geomet.md#GeopotentialHeight_2300to2414dam) | `GeopotentialHeight_2300to2414dam` | GeoMet | geopotential | linear | dam |  | `class/GeopotentialHeight_2300to2414dam.inc` |
| [GeopotentialHeight_2300to2414dam_Dis](geomet.md#GeopotentialHeight_2300to2414dam_Dis) | `GeopotentialHeight_2300to2414dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/GeopotentialHeight_2300to2414dam_Dis.inc` |
| [GeopotentialHeight_2600to2714dam](geomet.md#GeopotentialHeight_2600to2714dam) | `GeopotentialHeight_2600to2714dam` | GeoMet | geopotential | linear | dam |  | `class/GeopotentialHeight_2600to2714dam.inc` |
| [GeopotentialHeight_2600to2714dam_Dis](geomet.md#GeopotentialHeight_2600to2714dam_Dis) | `GeopotentialHeight_2600to2714dam_Dis` | GeoMet | geopotential | discrete | dam |  | `class/GeopotentialHeight_2600to2714dam_Dis.inc` |
| [GeopotentialHeight_3000to3114dam](geomet.md#GeopotentialHeight_3000to3114dam) | `GeopotentialHeight_3000to3114dam` | GeoMet | geopotential | linear | dam |  | `class/GeopotentialHeight_3000to3114dam.inc` |
| [GeopotentialHeight_3000to3114dam_Dis](geomet.md#GeopotentialHeight_3000to3114dam_Dis) | `GeopotentialHeight_3000to3114dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/GeopotentialHeight_3000to3114dam_Dis.inc` |
| [GeopotentialHeight_3500to3614dam](geomet.md#GeopotentialHeight_3500to3614dam) | `GeopotentialHeight_3500to3614dam` | GeoMet | geopotential | linear | dam |  | `class/GeopotentialHeight_3500to3614dam.inc` |
| [GeopotentialHeight_3500to3614dam_Dis](geomet.md#GeopotentialHeight_3500to3614dam_Dis) | `GeopotentialHeight_3500to3614dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/GeopotentialHeight_3500to3614dam_Dis.inc` |
| [GeopotentialHeight_4700to4814dam](geomet.md#GeopotentialHeight_4700to4814dam) | `GeopotentialHeight_4700to4814dam` | GeoMet | geopotential | linear | dam |  | `class/GeopotentialHeight_4700to4814dam.inc` |
| [GeopotentialHeight_4700to4814dam_Dis](geomet.md#GeopotentialHeight_4700to4814dam_Dis) | `GeopotentialHeight_4700to4814dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/GeopotentialHeight_4700to4814dam_Dis.inc` |
| [GeopotentialHeight_950to1106dam](geomet.md#GeopotentialHeight_950to1106dam) | `GeopotentialHeight_950to1106dam` | GeoMet | geopotential | linear | dam |  | `class/GeopotentialHeight_950to1106dam.inc` |
| [GeopotentialHeight_950to1106dam_Dis](geomet.md#GeopotentialHeight_950to1106dam_Dis) | `GeopotentialHeight_950to1106dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/GeopotentialHeight_950to1106dam_Dis.inc` |
| [HRDPS-RelW_CloudCover](geomet.md#HRDPS_RelW_CloudCover) | `HRDPS_RelW_CloudCover` | GeoMet | humidity | linear | % |  | `class/HRDPS-RelW_CloudCover.inc` |
| [HRDPS-RelW_albedo](geomet.md#HRDPS_RelW_albedo) | `HRDPS_RelW_albedo` | GeoMet | humidity | linear | % |  | `class/HRDPS-RelW_albedo.inc` |
| [HREPA-CAPA24-LINEAR](geomet.md#HREPA_CAPA24_LINEAR) | `HREPA_CAPA24_LINEAR` | GeoMet | humidity | linear | mm |  | `class/HREPA-CAPA24-LINEAR.inc` |
| [HREPA-WXO](geomet.md#HREPA_WXO) | `HREPA_WXO` | GeoMet | humidity | discrete | mm |  | `class/HREPA-WXO.inc` |
| [HUMIDITYSPEC_1mb-LINEAR](geomet.md#HUMIDITYSPEC_1mb_LINEAR) | `HUMIDITYSPEC_1mb_LINEAR` | GeoMet | humidity | linear | kg/kg |  | `class/HUMIDITYSPEC-1mb-LINEAR.inc` |
| [HUMIDITYSPEC_1mb](geomet.md#HUMIDITYSPEC_1mb) | `HUMIDITYSPEC_1mb` | GeoMet | humidity | categorical | kg/kg |  | `class/HUMIDITYSPEC-1mb.inc` |
| [HUMIDITYSPEC_200_500-LINEAR](geomet.md#HUMIDITYSPEC_200_500_LINEAR) | `HUMIDITYSPEC_200_500_LINEAR` | GeoMet | humidity | linear | kg/kg |  | `class/HUMIDITYSPEC-200-500mb-LINEAR.inc` |
| [HUMIDITYSPEC_200_500](geomet.md#HUMIDITYSPEC_200_500) | `HUMIDITYSPEC_200_500` | GeoMet | humidity | categorical | kg/kg |  | `class/HUMIDITYSPEC-200-500mb.inc` |
| [HUMIDITYSPEC_5_30-LINEAR](geomet.md#HUMIDITYSPEC_5_30_LINEAR) | `HUMIDITYSPEC_5_30_LINEAR` | GeoMet | humidity | linear | kg/kg |  | `class/HUMIDITYSPEC-5-30mb-LINEAR.inc` |
| [HUMIDITYSPEC_5_30](geomet.md#HUMIDITYSPEC_5_30) | `HUMIDITYSPEC_5_30` | GeoMet | humidity | categorical | kg/kg |  | `class/HUMIDITYSPEC-5-30mb.inc` |
| [HUMIDITYSPEC_50_200-LINEAR](geomet.md#HUMIDITYSPEC_50_200_LINEAR) | `HUMIDITYSPEC_50_200_LINEAR` | GeoMet | humidity | linear | kg/kg |  | `class/HUMIDITYSPEC-50-200mb-LINEAR.inc` |
| [HUMIDITYSPEC_50_200](geomet.md#HUMIDITYSPEC_50_200) | `HUMIDITYSPEC_50_200` | GeoMet | humidity | categorical | kg/kg |  | `class/HUMIDITYSPEC-50-200mb.inc` |
| [HUMIDITYSPEC_500_800-LINEAR](geomet.md#HUMIDITYSPEC_500_800_LINEAR) | `HUMIDITYSPEC_500_800_LINEAR` | GeoMet | humidity | linear | kg/kg |  | `class/HUMIDITYSPEC-500-800mb-LINEAR.inc` |
| [HUMIDITYSPEC_500_800](geomet.md#HUMIDITYSPEC_500_800) | `HUMIDITYSPEC_500_800` | GeoMet | humidity | categorical | kg/kg |  | `class/HUMIDITYSPEC-500-800mb.inc` |
| [HUMIDITYSPEC-LINEAR](geomet.md#HUMIDITYSPEC_LINEAR) | `HUMIDITYSPEC_LINEAR` | GeoMet | humidity | linear | kg/kg | HU | `class/HUMIDITYSPEC-LINEAR.inc` |
| [HUMIDITYSPEC](geomet.md#HUMIDITYSPEC) | `HUMIDITYSPEC` | GeoMet | humidity | categorical | kg/kg |  | `class/HUMIDITYSPEC.inc` |
| [HURRICANE_LINE_BLACK_DASHED](geomet.md#HURRICANE_LINE_BLACK_DASHED) | `HURRICANE_LINE_BLACK_DASHED` | GeoMet | humidity | categorical |  |  | `class/HURRICANE_LINE_BLACK_DASHED.inc` |
| [HURRICANE_LINE_RED](geomet.md#HURRICANE_LINE_RED) | `HURRICANE_LINE_RED` | GeoMet | humidity | categorical |  |  | `class/HURRICANE_LINE_RED.inc` |
| [HURRICANE_RAD](geomet.md#HURRICANE_RAD) | `HURRICANE_RAD` | GeoMet | humidity | discrete |  |  | `class/HURRICANE_RAD.inc` |
| [HeatNetFlux_Dis](geomet.md#HeatNetFlux_Dis) | `HeatNetFlux_Dis` | GeoMet | other | categorical | W/m² |  | `class/HeatNetFlux_Dis.inc` |
| [Helicity-Dis](geomet.md#Helicity_Dis) | `Helicity_Dis` | GeoMet | other | discrete | J/kg |  | `class/Helicity-Dis.inc` |
| [Humidex_20to50_293to323_Dis](geomet.md#Humidex_20to50_293to323_Dis) | `Humidex_20to50_293to323_Dis` | GeoMet | humidity | categorical |  |  | `class/Humidex_20to50_293to323_Dis.inc` |
| [Humidex_20to54_Dis](geomet.md#Humidex_20to54_Dis) | `Humidex_20to54_Dis` | GeoMet | humidity | categorical |  |  | `class/Humidex_20to54_Dis.inc` |
| [Humidex_25to45_Dis](geomet.md#Humidex_25to45_Dis) | `Humidex_25to45_Dis` | GeoMet | humidity | categorical |  |  | `class/Humidex_25to45_Dis.inc` |
| [Humidex_293to323_Dis](geomet.md#Humidex_293to323_Dis) | `Humidex_293to323_Dis` | GeoMet | humidity | categorical |  |  | `class/Humidex_293to323_Dis.inc` |
| [Humidex_293to327_Dis](geomet.md#Humidex_293to327_Dis) | `Humidex_293to327_Dis` | GeoMet | humidity | categorical |  |  | `class/Humidex_293to327_Dis.inc` |
| [Humidex_High_Dis](geomet.md#Humidex_High_Dis) | `Humidex_High_Dis` | GeoMet | humidity | categorical |  |  | `class/Humidex_High_Dis.inc` |
| [Humidex_STD](geomet.md#Humidex_STD) | `Humidex_STD` | GeoMet | humidity | categorical |  |  | `class/Humidex_STD.inc` |
| [Hurricane-ErrorCone](geomet.md#Hurricane_ErrorCone) | `Hurricane_ErrorCone` | GeoMet | humidity | categorical |  |  | `class/Hurricane-ErrorCone.inc` |
| [Hurricane-Tracks](geomet.md#Hurricane_Tracks) | `Hurricane_Tracks` | GeoMet | humidity | categorical |  |  | `class/Hurricane-Tracks.inc` |
| [Hurricane-WindRadii](geomet.md#Hurricane_WindRadii) | `Hurricane_WindRadii` | GeoMet | humidity | discrete |  |  | `class/Hurricane-WindRadii.inc` |
| [ICECONTENTSOIL-LINEAR](geomet.md#ICECONTENTSOIL_LINEAR) | `ICECONTENTSOIL_LINEAR` | GeoMet | other | linear | m³/m³ |  | `class/ICECONTENTSOIL-LINEAR.inc` |
| [ICECONTENTSOIL](geomet.md#ICECONTENTSOIL) | `ICECONTENTSOIL` | GeoMet | other | categorical | m³/m³ |  | `class/ICECONTENTSOIL.inc` |
| [INSTPRECIPITATIONTYPE-FR](geomet.md#INSTPRECIPITATIONTYPE_FR) | `INSTPRECIPITATIONTYPE_FR` | GeoMet | precip | categorical |  |  | `class/INSTPRECIPITATIONTYPE-FR.inc` |
| [INSTPRECIPITATIONTYPE](geomet.md#INSTPRECIPITATIONTYPE) | `INSTPRECIPITATIONTYPE` | GeoMet | precip | categorical |  |  | `class/INSTPRECIPITATIONTYPE.inc` |
| [IceFogVisibility_Dis](geomet.md#IceFogVisibility_Dis) | `IceFogVisibility_Dis` | GeoMet | precip | categorical | m |  | `class/IceFogVisibility_Dis.inc` |
| [IcePellets-Prob](geomet.md#IcePellets_Prob) | `IcePellets_Prob` | GeoMet | precip | linear | % |  | `class/IcePellets-Prob.inc` |
| [IcePellets-Prob_50to100Pct](geomet.md#IcePellets_Prob_50to100Pct) | `IcePellets_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/IcePellets-Prob_50to100Pct.inc` |
| [IcePellets-Prob_50to100Pct_Dis](geomet.md#IcePellets_Prob_50to100Pct_Dis) | `IcePellets_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/IcePellets-Prob_50to100Pct_Dis.inc` |
| [IcePellets-Prob_Dis](geomet.md#IcePellets_Prob_Dis) | `IcePellets_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/IcePellets-Prob_Dis.inc` |
| [IcePelletsCondAmt](geomet.md#IcePelletsCondAmt) | `IcePelletsCondAmt` | GeoMet | precip | linear | mm |  | `class/IcePelletsCondAmt.inc` |
| [IcePelletsCondAmt_Dis](geomet.md#IcePelletsCondAmt_Dis) | `IcePelletsCondAmt_Dis` | GeoMet | precip | discrete | mm |  | `class/IcePelletsCondAmt_Dis.inc` |
| [KINDEX-LINEAR](geomet.md#KINDEX_LINEAR) | `KINDEX_LINEAR` | GeoMet | stability | linear | °C |  | `class/KINDEX-LINEAR.inc` |
| [KINDEX](geomet.md#KINDEX) | `KINDEX` | GeoMet | stability | categorical | °C |  | `class/KINDEX.inc` |
| [KINDEX_FR-LINEAR](geomet.md#KINDEX_FR_LINEAR) | `KINDEX_FR_LINEAR` | GeoMet | stability | linear | °C |  | `class/KINDEX_FR-LINEAR.inc` |
| [KINDEX_FR](geomet.md#KINDEX_FR) | `KINDEX_FR` | GeoMet | stability | categorical | °C |  | `class/KINDEX_FR.inc` |
| [LCL_LFC-LINEAR](geomet.md#LCL_LFC_LINEAR) | `LCL_LFC_LINEAR` | GeoMet | stability | linear | m AGL |  | `class/LCL_LFC-LINEAR.inc` |
| [LCL_LFC](geomet.md#LCL_LFC) | `LCL_LFC` | GeoMet | stability | categorical | m AGL |  | `class/LCL_LFC.inc` |
| [LIFTED_INDEX-LINEAR](geomet.md#LIFTED_INDEX_LINEAR) | `LIFTED_INDEX_LINEAR` | GeoMet | stability | linear | °C |  | `class/LIFTED_INDEX-LINEAR.inc` |
| [LIFTED_INDEX](geomet.md#LIFTED_INDEX) | `LIFTED_INDEX` | GeoMet | stability | discrete | °C |  | `class/LIFTED_INDEX.inc` |
| [LONGWAVEFLUX-LINEAR](geomet.md#LONGWAVEFLUX_LINEAR) | `LONGWAVEFLUX_LINEAR` | GeoMet | radiation | linear | 10⁶ J/m² |  | `class/LONGWAVEFLUX-LINEAR.inc` |
| [LandSurfaceEvapAmount](geomet.md#LandSurfaceEvapAmount) | `LandSurfaceEvapAmount` | GeoMet | other | discrete | mm |  | `class/LandSurfaceEvapAmount.inc` |
| [LandWater-Proportion_Dis](geomet.md#LandWater_Proportion_Dis) | `LandWater_Proportion_Dis` | GeoMet | land | categorical |  |  | `class/LandWater-Proportion_Dis.inc` |
| [LandWater-Proportion_Dis_Fr](geomet.md#LandWater_Proportion_Dis_Fr) | `LandWater_Proportion_Dis_Fr` | GeoMet | land | categorical |  |  | `class/LandWater-Proportion_Dis_Fr.inc` |
| [LatentHeatNetFlux](geomet.md#LatentHeatNetFlux) | `LatentHeatNetFlux` | GeoMet | other | linear | W/m² |  | `class/LatentHeatNetFlux.inc` |
| [LatentHeatNetFlux_20to500Wm2](geomet.md#LatentHeatNetFlux_20to500Wm2) | `LatentHeatNetFlux_20to500Wm2` | GeoMet | other | linear | W/m² |  | `class/LatentHeatNetFlux_20to500Wm2.inc` |
| [LatentHeatNetFlux_Dis](geomet.md#LatentHeatNetFlux_Dis) | `LatentHeatNetFlux_Dis` | GeoMet | other | categorical | W/m² |  | `class/LatentHeatNetFlux_Dis.inc` |
| [LiftedIndex_-8to0C_Dis.inc](geomet.md#LiftedIndex_8to0C_Dis_inc) | `LiftedIndex_8to0C_Dis_inc` | GeoMet | stability | categorical | °C |  | `class/LiftedIndex_-8to0C_Dis.inc` |
| [Lightning](geomet.md#Lightning) | `Lightning` | GeoMet | precip | linear | flash/km²/min |  | `class/Lightning.inc` |
| [LiquidFogVisibility_Dis](geomet.md#LiquidFogVisibility_Dis) | `LiquidFogVisibility_Dis` | GeoMet | other | categorical | m |  | `class/LiquidFogVisibility_Dis.inc` |
| [LiquidPrecip-Prob](geomet.md#LiquidPrecip_Prob) | `LiquidPrecip_Prob` | GeoMet | precip | linear | % |  | `class/LiquidPrecip-Prob.inc` |
| [LiquidPrecip-Prob_50to100Pct](geomet.md#LiquidPrecip_Prob_50to100Pct) | `LiquidPrecip_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/LiquidPrecip-Prob_50to100Pct.inc` |
| [LiquidPrecip-Prob_50to100Pct_Dis](geomet.md#LiquidPrecip_Prob_50to100Pct_Dis) | `LiquidPrecip_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/LiquidPrecip-Prob_50to100Pct_Dis.inc` |
| [LiquidPrecip-Prob_Dis](geomet.md#LiquidPrecip_Prob_Dis) | `LiquidPrecip_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/LiquidPrecip-Prob_Dis.inc` |
| [LiquidPrecipCondAmt](geomet.md#LiquidPrecipCondAmt) | `LiquidPrecipCondAmt` | GeoMet | precip | linear | mm |  | `class/LiquidPrecipCondAmt.inc` |
| [LiquidPrecipCondAmt_Dis](geomet.md#LiquidPrecipCondAmt_Dis) | `LiquidPrecipCondAmt_Dis` | GeoMet | precip | discrete | mm |  | `class/LiquidPrecipCondAmt_Dis.inc` |
| [METNOTES](geomet.md#METNOTES) | `METNOTES` | GeoMet | other | categorical |  |  | `class/METNOTES.inc` |
| [MODELWAVEDIR](geomet.md#MODELWAVEDIR) | `MODELWAVEDIR` | GeoMet | other | discrete | ° |  | `class/MODELWAVEDIR.inc` |
| [MODELWAVEDIR3-LINEAR](geomet.md#MODELWAVEDIR3_LINEAR) | `MODELWAVEDIR3_LINEAR` | GeoMet | other | linear | ° |  | `class/MODELWAVEDIR3-LINEAR.inc` |
| [MODELWAVEDIR3](geomet.md#MODELWAVEDIR3) | `MODELWAVEDIR3` | GeoMet | other | discrete | ° |  | `class/MODELWAVEDIR3.inc` |
| [MODELWAVEDIR6-LINEAR](geomet.md#MODELWAVEDIR6_LINEAR) | `MODELWAVEDIR6_LINEAR` | GeoMet | other | linear | ° |  | `class/MODELWAVEDIR6-LINEAR.inc` |
| [MODELWAVEDIR6](geomet.md#MODELWAVEDIR6) | `MODELWAVEDIR6` | GeoMet | other | discrete | ° |  | `class/MODELWAVEDIR6.inc` |
| [MODELWAVEHEIGHT_GLAKE-LINEAR](geomet.md#MODELWAVEHEIGHT_GLAKE_LINEAR) | `MODELWAVEHEIGHT_GLAKE_LINEAR` | GeoMet | other | linear | m |  | `class/MODELWAVEHEIGHT_GLAKE-LINEAR.inc` |
| [MODELWAVEHEIGHT_GLAKE](geomet.md#MODELWAVEHEIGHT_GLAKE) | `MODELWAVEHEIGHT_GLAKE` | GeoMet | other | categorical | m |  | `class/MODELWAVEHEIGHT_GLAKE.inc` |
| [MODELWAVEHEIGHT_GLAKE_2-LINEAR](geomet.md#MODELWAVEHEIGHT_GLAKE_2_LINEAR) | `MODELWAVEHEIGHT_GLAKE_2_LINEAR` | GeoMet | other | linear | m |  | `class/MODELWAVEHEIGHT_GLAKE_2-LINEAR.inc` |
| [MODELWAVEHEIGHT_GLAKE_2](geomet.md#MODELWAVEHEIGHT_GLAKE_2) | `MODELWAVEHEIGHT_GLAKE_2` | GeoMet | other | categorical | m |  | `class/MODELWAVEHEIGHT_GLAKE_2.inc` |
| [MODELWAVEHEIGHT_OCEAN-LINEAR](geomet.md#MODELWAVEHEIGHT_OCEAN_LINEAR) | `MODELWAVEHEIGHT_OCEAN_LINEAR` | GeoMet | other | linear | m |  | `class/MODELWAVEHEIGHT_OCEAN-LINEAR.inc` |
| [MODELWAVEHEIGHT_OCEAN](geomet.md#MODELWAVEHEIGHT_OCEAN) | `MODELWAVEHEIGHT_OCEAN` | GeoMet | other | categorical | m |  | `class/MODELWAVEHEIGHT_OCEAN.inc` |
| [MODELWAVEHEIGHT_OCEAN_2-LINEAR](geomet.md#MODELWAVEHEIGHT_OCEAN_2_LINEAR) | `MODELWAVEHEIGHT_OCEAN_2_LINEAR` | GeoMet | other | linear | m |  | `class/MODELWAVEHEIGHT_OCEAN_2-LINEAR.inc` |
| [MODELWAVEHEIGHT_OCEAN_2](geomet.md#MODELWAVEHEIGHT_OCEAN_2) | `MODELWAVEHEIGHT_OCEAN_2` | GeoMet | other | categorical | m |  | `class/MODELWAVEHEIGHT_OCEAN_2.inc` |
| [MODELWAVEPERIOD_GLAKE-LINEAR](geomet.md#MODELWAVEPERIOD_GLAKE_LINEAR) | `MODELWAVEPERIOD_GLAKE_LINEAR` | GeoMet | other | linear | s |  | `class/MODELWAVEPERIOD_GLAKE-LINEAR.inc` |
| [MODELWAVEPERIOD_GLAKE](geomet.md#MODELWAVEPERIOD_GLAKE) | `MODELWAVEPERIOD_GLAKE` | GeoMet | other | categorical | s |  | `class/MODELWAVEPERIOD_GLAKE.inc` |
| [MODELWAVEPERIOD_OCEAN-LINEAR](geomet.md#MODELWAVEPERIOD_OCEAN_LINEAR) | `MODELWAVEPERIOD_OCEAN_LINEAR` | GeoMet | other | linear | s |  | `class/MODELWAVEPERIOD_OCEAN-LINEAR.inc` |
| [MODELWAVEPERIOD_OCEAN](geomet.md#MODELWAVEPERIOD_OCEAN) | `MODELWAVEPERIOD_OCEAN` | GeoMet | other | categorical | s |  | `class/MODELWAVEPERIOD_OCEAN.inc` |
| [MULPL-LINEAR](geomet.md#MULPL_LINEAR) | `MULPL_LINEAR` | GeoMet | stability | linear | m AGL |  | `class/MULPL-LINEAR.inc` |
| [MULPL](geomet.md#MULPL) | `MULPL` | GeoMet | stability | categorical | m AGL |  | `class/MULPL.inc` |
| [ModelWaveHeight_0to10m_Dis](geomet.md#ModelWaveHeight_0to10m_Dis) | `ModelWaveHeight_0to10m_Dis` | GeoMet | other | categorical | m |  | `class/ModelWaveHeight_0to10m_Dis.inc` |
| [NO2-LOW](geomet.md#NO2_LOW) | `NO2_LOW` | GeoMet | air_quality | linear | ppbv |  | `class/NO2-LOW.inc` |
| [NO2](geomet.md#NO2) | `NO2` | GeoMet | air_quality | linear | ppbv |  | `class/NO2.inc` |
| [NO2_0to120ppbv_Dis](geomet.md#NO2_0to120ppbv_Dis) | `NO2_0to120ppbv_Dis` | GeoMet | air_quality | categorical | ppbv |  | `class/NO2_0to120ppbv_Dis.inc` |
| [NO2_0to50ppbv_Dis](geomet.md#NO2_0to50ppbv_Dis) | `NO2_0to50ppbv_Dis` | GeoMet | air_quality | categorical | ppbv |  | `class/NO2_0to50ppbv_Dis.inc` |
| [NO2_0to90ppbv_Dis](geomet.md#NO2_0to90ppbv_Dis) | `NO2_0to90ppbv_Dis` | GeoMet | air_quality | categorical | ppbv |  | `class/NO2_0to90ppbv_Dis.inc` |
| [NetLongwaveFlux](geomet.md#NetLongwaveFlux) | `NetLongwaveFlux` | GeoMet | other | linear | 10⁶ J/m² |  | `class/NetLongwaveFlux.inc` |
| [NetLongwaveFlux_Dis](geomet.md#NetLongwaveFlux_Dis) | `NetLongwaveFlux_Dis` | GeoMet | other | discrete | 10⁶ J/m² |  | `class/NetLongwaveFlux_Dis.inc` |
| [NetShortwaveFlux](geomet.md#NetShortwaveFlux) | `NetShortwaveFlux` | GeoMet | other | linear | 10⁶ J/m² |  | `class/NetShortwaveFlux.inc` |
| [NetShortwaveFlux_Dis](geomet.md#NetShortwaveFlux_Dis) | `NetShortwaveFlux_Dis` | GeoMet | other | discrete | 10⁶ J/m² |  | `class/NetShortwaveFlux_Dis.inc` |
| [O3MixingRatio_0to100ppbv](geomet.md#O3MixingRatio_0to100ppbv) | `O3MixingRatio_0to100ppbv` | GeoMet | air_quality | linear | ppbv |  | `class/O3MixingRatio_0to100ppbv.inc` |
| [O3MixingRatio_0to1e-7kgkg](geomet.md#O3MixingRatio_0to1e_7kgkg) | `O3MixingRatio_0to1e_7kgkg` | GeoMet | air_quality | linear | 10⁻⁷ kg/kg |  | `class/O3MixingRatio_0to1e-7kgkg.inc` |
| [O3_0to100ppbv_Dis](geomet.md#O3_0to100ppbv_Dis) | `O3_0to100ppbv_Dis` | GeoMet | air_quality | categorical | ppbv |  | `class/O3_0to100ppbv_Dis.inc` |
| [O3_0to120ppbv_Dis](geomet.md#O3_0to120ppbv_Dis) | `O3_0to120ppbv_Dis` | GeoMet | air_quality | categorical | ppbv |  | `class/O3_0to120ppbv_Dis.inc` |
| [O3_125to575DU_Dis](geomet.md#O3_125to575DU_Dis) | `O3_125to575DU_Dis` | GeoMet | air_quality | categorical | DU |  | `class/O3_125to575DU_Dis.inc` |
| [O3_20to120ppbv_Dis](geomet.md#O3_20to120ppbv_Dis) | `O3_20to120ppbv_Dis` | GeoMet | air_quality | categorical | ppbv |  | `class/O3_20to120ppbv_Dis.inc` |
| [O3-LOW](geomet.md#O3_LOW) | `O3_LOW` | GeoMet | air_quality | linear | ppbv |  | `class/OZONE-LOW.inc` |
| [O3](geomet.md#O3) | `O3` | GeoMet | air_quality | linear | ppbv |  | `class/OZONE.inc` |
| [Orography](geomet.md#Orography) | `Orography` | GeoMet | land | linear | m |  | `class/Orography.inc` |
| [Orography_Dis](geomet.md#Orography_Dis) | `Orography_Dis` | GeoMet | land | discrete | m |  | `class/Orography_Dis.inc` |
| [Orography_Dis_Terrain](geomet.md#Orography_Dis_Terrain) | `Orography_Dis_Terrain` | GeoMet | land | discrete | m |  | `class/Orography_Dis_Terrain.inc` |
| [Orography_Terrain](geomet.md#Orography_Terrain) | `Orography_Terrain` | GeoMet | land | linear | m |  | `class/Orography_Terrain.inc` |
| [PLANETARYHEIGHT-LINEAR](geomet.md#PLANETARYHEIGHT_LINEAR) | `PLANETARYHEIGHT_LINEAR` | GeoMet | other | linear | m |  | `class/PLANETARYHEIGHT-LINEAR.inc` |
| [PLANETARYHEIGHT](geomet.md#PLANETARYHEIGHT) | `PLANETARYHEIGHT` | GeoMet | other | discrete | m |  | `class/PLANETARYHEIGHT.inc` |
| [PM10_0.5to50ugm3](geomet.md#PM10_0_5to50ugm3) | `PM10_0_5to50ugm3` | GeoMet | air_quality | linear | ug/m³ |  | `class/PM10_0.5to50ugm3.inc` |
| [PM10_0to100ugm3_Dis](geomet.md#PM10_0to100ugm3_Dis) | `PM10_0to100ugm3_Dis` | GeoMet | air_quality | categorical | ug/m³ |  | `class/PM10_0to100ugm3_Dis.inc` |
| [PM10_0to200ugm3_Dis](geomet.md#PM10_0to200ugm3_Dis) | `PM10_0to200ugm3_Dis` | GeoMet | air_quality | linear | ug/m³ |  | `class/PM10_0to200ugm3_Dis.inc` |
| [PM10_0to2e-7kgm3](geomet.md#PM10_0to2e_7kgm3) | `PM10_0to2e_7kgm3` | GeoMet | air_quality | linear | 10⁻⁹ kg/m³ |  | `class/PM10_0to2e-7kgm3.inc` |
| [PM10_0to500ugm3_Dis](geomet.md#PM10_0to500ugm3_Dis) | `PM10_0to500ugm3_Dis` | GeoMet | air_quality | categorical | ug/m³ |  | `class/PM10_0to500ugm3_Dis.inc` |
| [PM10_0to70ugm3_Dis](geomet.md#PM10_0to70ugm3_Dis) | `PM10_0to70ugm3_Dis` | GeoMet | air_quality | categorical | ug/m³ |  | `class/PM10_0to70ugm3_Dis.inc` |
| [PM10_0to75ugm3_Dis](geomet.md#PM10_0to75ugm3_Dis) | `PM10_0to75ugm3_Dis` | GeoMet | air_quality | categorical | ug/m³ |  | `class/PM10_0to75ugm3_Dis.inc` |
| [PM10_1e-9to2.5e-7kgm3](geomet.md#PM10_1e_9to2_5e_7kgm3) | `PM10_1e_9to2_5e_7kgm3` | GeoMet | air_quality | linear | 10⁻⁹ kg/m³ |  | `class/PM10_1e-9to2.5e-7kgm3.inc` |
| [PM10_1e-9to2.5e-7kgm3_RedGrey](geomet.md#PM10_1e_9to2_5e_7kgm3_RedGrey) | `PM10_1e_9to2_5e_7kgm3_RedGrey` | GeoMet | air_quality | linear | 10⁻⁹ kg/m³ |  | `class/PM10_1e-9to2.5e-7kgm3_RedGrey.inc` |
| [PM10_1to200ugm3](geomet.md#PM10_1to200ugm3) | `PM10_1to200ugm3` | GeoMet | air_quality | linear | ug/m³ |  | `class/PM10_1to200ugm3.inc` |
| [PM10_1to250ugm3](geomet.md#PM10_1to250ugm3) | `PM10_1to250ugm3` | GeoMet | air_quality | linear | ug/m³ |  | `class/PM10_1to250ugm3.inc` |
| [PM10_1to50ugm3](geomet.md#PM10_1to50ugm3) | `PM10_1to50ugm3` | GeoMet | air_quality | linear | ug/m³ |  | `class/PM10_1to50ugm3.inc` |
| [PM10_CE_0to500ugm3_Dis](geomet.md#PM10_CE_0to500ugm3_Dis) | `PM10_CE_0to500ugm3_Dis` | GeoMet | air_quality | categorical | ug/m³ |  | `class/PM10_CE_0to500ugm3_Dis.inc` |
| [PM10_EAtm_0to1000mgm2_Dis](geomet.md#PM10_EAtm_0to1000mgm2_Dis) | `PM10_EAtm_0to1000mgm2_Dis` | GeoMet | air_quality | discrete | mg/m² |  | `class/PM10_EAtm_0to1000mgm2_Dis.inc` |
| [PM10_EAtm_0to200mgm2](geomet.md#PM10_EAtm_0to200mgm2) | `PM10_EAtm_0to200mgm2` | GeoMet | air_quality | linear | mg/m² |  | `class/PM10_EAtm_0to200mgm2.inc` |
| [PM10_EAtm_0to500mgm2_Dis](geomet.md#PM10_EAtm_0to500mgm2_Dis) | `PM10_EAtm_0to500mgm2_Dis` | GeoMet | air_quality | categorical | mg/m² |  | `class/PM10_EAtm_0to500mgm2_Dis.inc` |
| [PM10_EAtm_1e-7to2e-4kgm2](geomet.md#PM10_EAtm_1e_7to2e_4kgm2) | `PM10_EAtm_1e_7to2e_4kgm2` | GeoMet | air_quality | linear | 10⁻⁷ kg/m² |  | `class/PM10_EAtm_1e-7to2e-4kgm2.inc` |
| [PM2.5_0.2to50ugm3](geomet.md#PM2_5_0_2to50ugm3) | `PM2_5_0_2to50ugm3` | GeoMet | air_quality | linear | ug/m³ |  | `class/PM2.5_0.2to50ugm3.inc` |
| [PM2.5_0.5to50ugm3](geomet.md#PM2_5_0_5to50ugm3) | `PM2_5_0_5to50ugm3` | GeoMet | air_quality | linear | ug/m³ |  | `class/PM2.5_0.5to50ugm3.inc` |
| [PM2.5_0to100ugm3_Dis](geomet.md#PM2_5_0to100ugm3_Dis) | `PM2_5_0to100ugm3_Dis` | GeoMet | air_quality | categorical | ug/m³ |  | `class/PM2.5_0to100ugm3_Dis.inc` |
| [PM2.5_0to200ugm3_Dis](geomet.md#PM2_5_0to200ugm3_Dis) | `PM2_5_0to200ugm3_Dis` | GeoMet | air_quality | linear | ug/m³ |  | `class/PM2.5_0to200ugm3_Dis.inc` |
| [PM2.5_0to2e-7kgm3](geomet.md#PM2_5_0to2e_7kgm3) | `PM2_5_0to2e_7kgm3` | GeoMet | air_quality | linear | 10⁻⁹ kg/m³ |  | `class/PM2.5_0to2e-7kgm3.inc` |
| [PM2.5_0to500ugm3_Dis](geomet.md#PM2_5_0to500ugm3_Dis) | `PM2_5_0to500ugm3_Dis` | GeoMet | air_quality | categorical | ug/m³ |  | `class/PM2.5_0to500ugm3_Dis.inc` |
| [PM2.5_0to70ugm3_Dis](geomet.md#PM2_5_0to70ugm3_Dis) | `PM2_5_0to70ugm3_Dis` | GeoMet | air_quality | categorical | ug/m³ |  | `class/PM2.5_0to70ugm3_Dis.inc` |
| [PM2.5_0to75ugm3_Dis](geomet.md#PM2_5_0to75ugm3_Dis) | `PM2_5_0to75ugm3_Dis` | GeoMet | air_quality | categorical | ug/m³ |  | `class/PM2.5_0to75ugm3_Dis.inc` |
| [PM2.5_1e-9to2.5e-7kgm3](geomet.md#PM2_5_1e_9to2_5e_7kgm3) | `PM2_5_1e_9to2_5e_7kgm3` | GeoMet | air_quality | linear | 10⁻⁹ kg/m³ |  | `class/PM2.5_1e-9to2.5e-7kgm3.inc` |
| [PM2.5_1e-9to2.5e-7kgm3_RedGrey](geomet.md#PM2_5_1e_9to2_5e_7kgm3_RedGrey) | `PM2_5_1e_9to2_5e_7kgm3_RedGrey` | GeoMet | air_quality | linear | 10⁻⁹ kg/m³ |  | `class/PM2.5_1e-9to2.5e-7kgm3_RedGrey.inc` |
| [PM2.5_1to200ugm3](geomet.md#PM2_5_1to200ugm3) | `PM2_5_1to200ugm3` | GeoMet | air_quality | linear | ug/m³ |  | `class/PM2.5_1to200ugm3.inc` |
| [PM2.5_1to250ugm3](geomet.md#PM2_5_1to250ugm3) | `PM2_5_1to250ugm3` | GeoMet | air_quality | linear | ug/m³ |  | `class/PM2.5_1to250ugm3.inc` |
| [PM2.5_CE_0to500ugm3_Dis](geomet.md#PM2_5_CE_0to500ugm3_Dis) | `PM2_5_CE_0to500ugm3_Dis` | GeoMet | air_quality | categorical | ug/m³ |  | `class/PM2.5_CE_0to500ugm3_Dis.inc` |
| [PM2.5_EAtm_0to1000mgm2_Dis](geomet.md#PM2_5_EAtm_0to1000mgm2_Dis) | `PM2_5_EAtm_0to1000mgm2_Dis` | GeoMet | air_quality | discrete | mg/m² |  | `class/PM2.5_EAtm_0to1000mgm2_Dis.inc` |
| [PM2.5_EAtm_0to200mgm2](geomet.md#PM2_5_EAtm_0to200mgm2) | `PM2_5_EAtm_0to200mgm2` | GeoMet | air_quality | linear | mg/m² |  | `class/PM2.5_EAtm_0to200mgm2.inc` |
| [PM2.5_EAtm_0to500mgm2_Dis](geomet.md#PM2_5_EAtm_0to500mgm2_Dis) | `PM2_5_EAtm_0to500mgm2_Dis` | GeoMet | air_quality | categorical | mg/m² |  | `class/PM2.5_EAtm_0to500mgm2_Dis.inc` |
| [PM2.5_EAtm_1e-7to2e-4kgm2](geomet.md#PM2_5_EAtm_1e_7to2e_4kgm2) | `PM2_5_EAtm_1e_7to2e_4kgm2` | GeoMet | air_quality | linear | 10⁻⁷ kg/m² |  | `class/PM2.5_EAtm_1e-7to2e-4kgm2.inc` |
| [PN_STD-LINEAR](geomet.md#PN_STD_LINEAR) | `PN_STD_LINEAR` | GeoMet | pressure | linear | mb |  | `class/PN_STD-LINEAR.inc` |
| [PRECIPMM-LINEAR](geomet.md#PRECIPMM_LINEAR) | `PRECIPMM_LINEAR` | GeoMet | precip | linear | mm |  | `class/PRECIPMM-LINEAR.inc` |
| [PRECIPMM](geomet.md#PRECIPMM) | `PRECIPMM` | GeoMet | precip | categorical | mm |  | `class/PRECIPMM.inc` |
| [PRECIPMM_WATERSHED](geomet.md#PRECIPMM_WATERSHED) | `PRECIPMM_WATERSHED` | GeoMet | precip | discrete | mm |  | `class/PRECIPMM_WATERSHED.inc` |
| [PRECIPPRTMMH-LINEAR](geomet.md#PRECIPPRTMMH_LINEAR) | `PRECIPPRTMMH_LINEAR` | GeoMet | precip | linear | mm/h |  | `class/PRECIPPRTMMH-LINEAR.inc` |
| [PRECIPPRTMMH](geomet.md#PRECIPPRTMMH) | `PRECIPPRTMMH` | GeoMet | precip | categorical | mm/h |  | `class/PRECIPPRTMMH.inc` |
| [PRECIPSNOW-LINEAR](geomet.md#PRECIPSNOW_LINEAR) | `PRECIPSNOW_LINEAR` | GeoMet | precip | linear | mm |  | `class/PRECIPSNOW-LINEAR.inc` |
| [PRECIPSNOW](geomet.md#PRECIPSNOW) | `PRECIPSNOW` | GeoMet | precip | categorical | mm |  | `class/PRECIPSNOW.inc` |
| [PRESSURE](geomet.md#PRESSURE) | `PRESSURE` | GeoMet | pressure | linear | mb |  | `class/PRESSURE.inc` |
| [PRESSURE4-LINEAR](geomet.md#PRESSURE4_LINEAR) | `PRESSURE4_LINEAR` | GeoMet | pressure | linear | mb |  | `class/PRESSURE4-LINEAR.inc` |
| [PRESSURE4](geomet.md#PRESSURE4) | `PRESSURE4` | GeoMet | pressure | discrete | mb |  | `class/PRESSURE4.inc` |
| [PRESSURESEAHIGH](geomet.md#PRESSURESEAHIGH) | `PRESSURESEAHIGH` | GeoMet | pressure | linear | mb |  | `class/PRESSURESEAHIGH.inc` |
| [PRESSURESEALOW](geomet.md#PRESSURESEALOW) | `PRESSURESEALOW` | GeoMet | pressure | linear | mb |  | `class/PRESSURESEALOW.inc` |
| [PotentialVorticityUnit](geomet.md#PotentialVorticityUnit) | `PotentialVorticityUnit` | GeoMet | other | linear | mb |  | `class/PotentialVorticityUnit.inc` |
| [Precip-Accum-ProbAboveThreshold_0-100Pct_Dis](geomet.md#Precip_Accum_ProbAboveThreshold_0_100Pct_Dis) | `Precip_Accum_ProbAboveThreshold_0_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Precip-Accum-ProbAboveThreshold_0-100Pct_Dis.inc` |
| [Precip-Accum-ProbAboveThreshold_40-100Pct_Dis](geomet.md#Precip_Accum_ProbAboveThreshold_40_100Pct_Dis) | `Precip_Accum_ProbAboveThreshold_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Precip-Accum-ProbAboveThreshold_40-100Pct_Dis.inc` |
| [Precip-Accum-ProbAboveThreshold_Monthly_0-100Pct_Dis](geomet.md#Precip_Accum_ProbAboveThreshold_Monthly_0_100Pct_Dis) | `Precip_Accum_ProbAboveThreshold_Monthly_0_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Precip-Accum-ProbAboveThreshold_Monthly_0-100Pct_Dis.inc` |
| [Precip-Accum-ProbAboveThreshold_Monthly_40-100Pct_Dis](geomet.md#Precip_Accum_ProbAboveThreshold_Monthly_40_100Pct_Dis) | `Precip_Accum_ProbAboveThreshold_Monthly_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Precip-Accum-ProbAboveThreshold_Monthly_40-100Pct_Dis.inc` |
| [Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis](geomet.md#Precip_Accum_ProbAboveThreshold_Seasonal_0_100Pct_Dis) | `Precip_Accum_ProbAboveThreshold_Seasonal_0_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis.inc` |
| [Precip-Accum-ProbAboveThreshold_Seasonal_40-100Pct_Dis](geomet.md#Precip_Accum_ProbAboveThreshold_Seasonal_40_100Pct_Dis) | `Precip_Accum_ProbAboveThreshold_Seasonal_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Precip-Accum-ProbAboveThreshold_Seasonal_40-100Pct_Dis.inc` |
| [Precip-Accum_0to0.015m_0to15mm_Dis](geomet.md#Precip_Accum_0to0_015m_0to15mm_Dis) | `Precip_Accum_0to0_015m_0to15mm_Dis` | GeoMet | precip | discrete | mm |  | `class/Precip-Accum_0to0.015m_0to15mm_Dis.inc` |
| [Precip-Accum_0to0.015m_Dis](geomet.md#Precip_Accum_0to0_015m_Dis) | `Precip_Accum_0to0_015m_Dis` | GeoMet | precip | discrete | m |  | `class/Precip-Accum_0to0.015m_Dis.inc` |
| [Precip-Accum_0to0.04m_0to40mm_Dis](geomet.md#Precip_Accum_0to0_04m_0to40mm_Dis) | `Precip_Accum_0to0_04m_0to40mm_Dis` | GeoMet | precip | categorical | mm |  | `class/Precip-Accum_0to0.04m_0to40mm_Dis.inc` |
| [Precip-Accum_0to0.04m_Dis](geomet.md#Precip_Accum_0to0_04m_Dis) | `Precip_Accum_0to0_04m_Dis` | GeoMet | precip | categorical | m |  | `class/Precip-Accum_0to0.04m_Dis.inc` |
| [Precip-Accum_0to0.075m_0to75mm_Dis](geomet.md#Precip_Accum_0to0_075m_0to75mm_Dis) | `Precip_Accum_0to0_075m_0to75mm_Dis` | GeoMet | precip | categorical | mm |  | `class/Precip-Accum_0to0.075m_0to75mm_Dis.inc` |
| [Precip-Accum_0to0.075m_Dis](geomet.md#Precip_Accum_0to0_075m_Dis) | `Precip_Accum_0to0_075m_Dis` | GeoMet | precip | categorical | m |  | `class/Precip-Accum_0to0.075m_Dis.inc` |
| [Precip-Accum_0to0.15m](geomet.md#Precip_Accum_0to0_15m) | `Precip_Accum_0to0_15m` | GeoMet | precip | linear | m |  | `class/Precip-Accum_0to0.15m.inc` |
| [Precip-Accum_0to0.15m_0to150mm](geomet.md#Precip_Accum_0to0_15m_0to150mm) | `Precip_Accum_0to0_15m_0to150mm` | GeoMet | precip | linear | mm |  | `class/Precip-Accum_0to0.15m_0to150mm.inc` |
| [Precip-Accum_0to0.15m_0to150mm_Dis](geomet.md#Precip_Accum_0to0_15m_0to150mm_Dis) | `Precip_Accum_0to0_15m_0to150mm_Dis` | GeoMet | precip | categorical | mm |  | `class/Precip-Accum_0to0.15m_0to150mm_Dis.inc` |
| [Precip-Accum_0to0.15m_Dis](geomet.md#Precip_Accum_0to0_15m_Dis) | `Precip_Accum_0to0_15m_Dis` | GeoMet | precip | categorical | m |  | `class/Precip-Accum_0to0.15m_Dis.inc` |
| [Precip-Accum_0to0.1m](geomet.md#Precip_Accum_0to0_1m) | `Precip_Accum_0to0_1m` | GeoMet | precip | linear | m |  | `class/Precip-Accum_0to0.1m.inc` |
| [Precip-Accum_0to0.1m_0to100mm](geomet.md#Precip_Accum_0to0_1m_0to100mm) | `Precip_Accum_0to0_1m_0to100mm` | GeoMet | precip | linear | mm |  | `class/Precip-Accum_0to0.1m_0to100mm.inc` |
| [Precip-Accum_0to1000mm_Dis](geomet.md#Precip_Accum_0to1000mm_Dis) | `Precip_Accum_0to1000mm_Dis` | GeoMet | precip | discrete | mm |  | `class/Precip-Accum_0to1000mm_Dis.inc` |
| [Precip-Accum_0to1m_0to1000mm_Dis](geomet.md#Precip_Accum_0to1m_0to1000mm_Dis) | `Precip_Accum_0to1m_0to1000mm_Dis` | GeoMet | precip | discrete | mm |  | `class/Precip-Accum_0to1m_0to1000mm_Dis.inc` |
| [Precip-Accum_0to1m_Dis](geomet.md#Precip_Accum_0to1m_Dis) | `Precip_Accum_0to1m_Dis` | GeoMet | precip | discrete | m |  | `class/Precip-Accum_0to1m_Dis.inc` |
| [Precip-Accum_0to40mm_Dis](geomet.md#Precip_Accum_0to40mm_Dis) | `Precip_Accum_0to40mm_Dis` | GeoMet | precip | categorical | mm |  | `class/Precip-Accum_0to40mm_Dis.inc` |
| [Precip-Anomaly_Dis_En](geomet.md#Precip_Anomaly_Dis_En) | `Precip_Anomaly_Dis_En` | GeoMet | precip | categorical |  |  | `class/Precip-Anomaly_Dis_En.inc` |
| [Precip-Anomaly_Dis_Fr](geomet.md#Precip_Anomaly_Dis_Fr) | `Precip_Anomaly_Dis_Fr` | GeoMet | precip | categorical |  |  | `class/Precip-Anomaly_Dis_Fr.inc` |
| [Precip-Prob](geomet.md#Precip_Prob) | `Precip_Prob` | GeoMet | precip | linear | % |  | `class/Precip-Prob.inc` |
| [Precip-Prob_10to100Pct_Dis](geomet.md#Precip_Prob_10to100Pct_Dis) | `Precip_Prob_10to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Precip-Prob_10to100Pct_Dis.inc` |
| [Precip-Prob_50to100Pct](geomet.md#Precip_Prob_50to100Pct) | `Precip_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/Precip-Prob_50to100Pct.inc` |
| [Precip-Prob_50to100Pct_Dis](geomet.md#Precip_Prob_50to100Pct_Dis) | `Precip_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Precip-Prob_50to100Pct_Dis.inc` |
| [Precip-Prob_Dis](geomet.md#Precip_Prob_Dis) | `Precip_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/Precip-Prob_Dis.inc` |
| [Precip-SpatialAvg12h](geomet.md#Precip_SpatialAvg12h) | `Precip_SpatialAvg12h` | GeoMet | precip | linear | mm/day |  | `class/Precip-SpatialAvg12h.inc` |
| [PrecipAccum-ProbAboveNormal_40-100Pct_Dis](geomet.md#PrecipAccum_ProbAboveNormal_40_100Pct_Dis) | `PrecipAccum_ProbAboveNormal_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbAboveNormal_40-100Pct_Dis.inc` |
| [PrecipAccum-ProbAboveNormal_Dis](geomet.md#PrecipAccum_ProbAboveNormal_Dis) | `PrecipAccum_ProbAboveNormal_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbAboveNormal_Dis.inc` |
| [PrecipAccum-ProbAboveNormal_Monthly_0-100Pct_Dis](geomet.md#PrecipAccum_ProbAboveNormal_Monthly_0_100Pct_Dis) | `PrecipAccum_ProbAboveNormal_Monthly_0_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbAboveNormal_Monthly_0-100Pct_Dis.inc` |
| [PrecipAccum-ProbAboveNormal_Monthly_40-100Pct_Dis](geomet.md#PrecipAccum_ProbAboveNormal_Monthly_40_100Pct_Dis) | `PrecipAccum_ProbAboveNormal_Monthly_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbAboveNormal_Monthly_40-100Pct_Dis.inc` |
| [PrecipAccum-ProbAboveNormal_Seasonal_0-100Pct_Dis](geomet.md#PrecipAccum_ProbAboveNormal_Seasonal_0_100Pct_Dis) | `PrecipAccum_ProbAboveNormal_Seasonal_0_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbAboveNormal_Seasonal_0-100Pct_Dis.inc` |
| [PrecipAccum-ProbAboveNormal_Seasonal_40-100Pct_Dis](geomet.md#PrecipAccum_ProbAboveNormal_Seasonal_40_100Pct_Dis) | `PrecipAccum_ProbAboveNormal_Seasonal_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbAboveNormal_Seasonal_40-100Pct_Dis.inc` |
| [PrecipAccum-ProbBelowNormal_40-100Pct_Dis](geomet.md#PrecipAccum_ProbBelowNormal_40_100Pct_Dis) | `PrecipAccum_ProbBelowNormal_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbBelowNormal_40-100Pct_Dis.inc` |
| [PrecipAccum-ProbBelowNormal_Dis](geomet.md#PrecipAccum_ProbBelowNormal_Dis) | `PrecipAccum_ProbBelowNormal_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbBelowNormal_Dis.inc` |
| [PrecipAccum-ProbBelowNormal_Monthly_0-100Pct_Dis](geomet.md#PrecipAccum_ProbBelowNormal_Monthly_0_100Pct_Dis) | `PrecipAccum_ProbBelowNormal_Monthly_0_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbBelowNormal_Monthly_0-100Pct_Dis.inc` |
| [PrecipAccum-ProbBelowNormal_Monthly_40-100Pct_Dis](geomet.md#PrecipAccum_ProbBelowNormal_Monthly_40_100Pct_Dis) | `PrecipAccum_ProbBelowNormal_Monthly_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbBelowNormal_Monthly_40-100Pct_Dis.inc` |
| [PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis](geomet.md#PrecipAccum_ProbBelowNormal_Seasonal_0_100Pct_Dis) | `PrecipAccum_ProbBelowNormal_Seasonal_0_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis.inc` |
| [PrecipAccum-ProbBelowNormal_Seasonal_40-100Pct_Dis](geomet.md#PrecipAccum_ProbBelowNormal_Seasonal_40_100Pct_Dis) | `PrecipAccum_ProbBelowNormal_Seasonal_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbBelowNormal_Seasonal_40-100Pct_Dis.inc` |
| [PrecipAccum-ProbNearNormal_40-100Pct_Dis](geomet.md#PrecipAccum_ProbNearNormal_40_100Pct_Dis) | `PrecipAccum_ProbNearNormal_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbNearNormal_40-100Pct_Dis.inc` |
| [PrecipAccum-ProbNearNormal_Dis](geomet.md#PrecipAccum_ProbNearNormal_Dis) | `PrecipAccum_ProbNearNormal_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbNearNormal_Dis.inc` |
| [PrecipAccum-ProbNearNormal_Monthly_0-100Pct_Dis](geomet.md#PrecipAccum_ProbNearNormal_Monthly_0_100Pct_Dis) | `PrecipAccum_ProbNearNormal_Monthly_0_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbNearNormal_Monthly_0-100Pct_Dis.inc` |
| [PrecipAccum-ProbNearNormal_Monthly_40-100Pct_Dis](geomet.md#PrecipAccum_ProbNearNormal_Monthly_40_100Pct_Dis) | `PrecipAccum_ProbNearNormal_Monthly_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbNearNormal_Monthly_40-100Pct_Dis.inc` |
| [PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis](geomet.md#PrecipAccum_ProbNearNormal_Seasonal_0_100Pct_Dis) | `PrecipAccum_ProbNearNormal_Seasonal_0_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis.inc` |
| [PrecipAccum-ProbNearNormal_Seasonal_40-100Pct_Dis](geomet.md#PrecipAccum_ProbNearNormal_Seasonal_40_100Pct_Dis) | `PrecipAccum_ProbNearNormal_Seasonal_40_100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/PrecipAccum-ProbNearNormal_Seasonal_40-100Pct_Dis.inc` |
| [PrecipCharacter_Dis](geomet.md#PrecipCharacter_Dis) | `PrecipCharacter_Dis` | GeoMet | precip | categorical |  |  | `class/PrecipCharacter_Dis.inc` |
| [PrecipCharacter_Dis_Fr](geomet.md#PrecipCharacter_Dis_Fr) | `PrecipCharacter_Dis_Fr` | GeoMet | precip | categorical |  |  | `class/PrecipCharacter_Dis_Fr.inc` |
| [PrecipCondAmt](geomet.md#PrecipCondAmt) | `PrecipCondAmt` | GeoMet | precip | linear | mm |  | `class/PrecipCondAmt.inc` |
| [PrecipCondAmt_Dis](geomet.md#PrecipCondAmt_Dis) | `PrecipCondAmt_Dis` | GeoMet | precip | discrete | mm |  | `class/PrecipCondAmt_Dis.inc` |
| [PrecipRate_2.8e-9to1.4e-5ms](geomet.md#PrecipRate_2_8e_9to1_4e_5ms) | `PrecipRate_2_8e_9to1_4e_5ms` | GeoMet | precip | linear | 10⁻⁹ m/s |  | `class/PrecipRate_2.8e-9to1.4e-5ms.inc` |
| [PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh](geomet.md#PrecipRate_2_8e_9to1_4e_5ms_1e_2to50mmh) | `PrecipRate_2_8e_9to1_4e_5ms_1e_2to50mmh` | GeoMet | precip | linear | mm/h |  | `class/PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh.inc` |
| [PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis](geomet.md#PrecipRate_2_8e_9to1_4e_5ms_1e_2to50mmh_Dis) | `PrecipRate_2_8e_9to1_4e_5ms_1e_2to50mmh_Dis` | GeoMet | precip | categorical | mm/h |  | `class/PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis.inc` |
| [PrecipRate_2.8e-9to1.4e-5ms_Dis](geomet.md#PrecipRate_2_8e_9to1_4e_5ms_Dis) | `PrecipRate_2_8e_9to1_4e_5ms_Dis` | GeoMet | precip | categorical | 10⁻⁹ m/s |  | `class/PrecipRate_2.8e-9to1.4e-5ms_Dis.inc` |
| [PressureTendency_-0.05to0.05Pas](geomet.md#PressureTendency_0_05to0_05Pas) | `PressureTendency_0_05to0_05Pas` | GeoMet | pressure | linear | Pa/s |  | `class/PressureTendency_-0.05to0.05Pas.inc` |
| [PressureTendency_-0.05to0.05Pas_Dis](geomet.md#PressureTendency_0_05to0_05Pas_Dis) | `PressureTendency_0_05to0_05Pas_Dis` | GeoMet | pressure | categorical | Pa/s |  | `class/PressureTendency_-0.05to0.05Pas_Dis.inc` |
| [PressureTendency_-0.12to0.12Pas](geomet.md#PressureTendency_0_12to0_12Pas) | `PressureTendency_0_12to0_12Pas` | GeoMet | pressure | linear | Pa/s |  | `class/PressureTendency_-0.12to0.12Pas.inc` |
| [PressureTendency_-0.12to0.12Pas_Dis](geomet.md#PressureTendency_0_12to0_12Pas_Dis) | `PressureTendency_0_12to0_12Pas_Dis` | GeoMet | pressure | categorical | Pa/s |  | `class/PressureTendency_-0.12to0.12Pas_Dis.inc` |
| [PressureTendency_-12to12hPa3h_Dis](geomet.md#PressureTendency_12to12hPa3h_Dis) | `PressureTendency_12to12hPa3h_Dis` | GeoMet | pressure | categorical | hPa/3h |  | `class/PressureTendency_-12to12hPa3h_Dis.inc` |
| [Pressure_940to1080mb](geomet.md#Pressure_940to1080mb) | `Pressure_940to1080mb` | GeoMet | pressure | linear | mb | PN | `class/Pressure_940to1080mb.inc` |
| [Pressure_940to1080mb_Dis](geomet.md#Pressure_940to1080mb_Dis) | `Pressure_940to1080mb_Dis` | GeoMet | pressure | categorical | mb |  | `class/Pressure_940to1080mb_Dis.inc` |
| [Prob_0to100Pct](geomet.md#Prob_0to100Pct) | `Prob_0to100Pct` | GeoMet | other | linear | % |  | `class/Prob_0to100Pct.inc` |
| [Prob_0to100Pct_Dis](geomet.md#Prob_0to100Pct_Dis) | `Prob_0to100Pct_Dis` | GeoMet | other | discrete | % |  | `class/Prob_0to100Pct_Dis.inc` |
| [Probability_50to100Pct](geomet.md#Probability_50to100Pct) | `Probability_50to100Pct` | GeoMet | other | linear | % |  | `class/Probability_50to100Pct.inc` |
| [Probability_50to100Pct_Dis](geomet.md#Probability_50to100Pct_Dis) | `Probability_50to100Pct_Dis` | GeoMet | other | discrete | % |  | `class/Probability_50to100Pct_Dis.inc` |
| [RADARURPPRECIPR-LINEAR](geomet.md#RADARURPPRECIPR_LINEAR) | `RADARURPPRECIPR_LINEAR` | GeoMet | precip | linear | mm/h |  | `class/RADARURPPRECIPR-LINEAR.inc` |
| [RADARURPPRECIPR](geomet.md#RADARURPPRECIPR) | `RADARURPPRECIPR` | GeoMet | precip | categorical | mm/h |  | `class/RADARURPPRECIPR.inc` |
| [RADARURPPRECIPR14-LINEAR](geomet.md#RADARURPPRECIPR14_LINEAR) | `RADARURPPRECIPR14_LINEAR` | GeoMet | precip | linear | mm/h |  | `class/RADARURPPRECIPR14-LINEAR.inc` |
| [RADARURPPRECIPR14](geomet.md#RADARURPPRECIPR14) | `RADARURPPRECIPR14` | GeoMet | precip | categorical | mm/h |  | `class/RADARURPPRECIPR14.inc` |
| [RADARURPPRECIPR14_Fr](geomet.md#RADARURPPRECIPR14_Fr) | `RADARURPPRECIPR14_Fr` | GeoMet | precip | categorical | mm/h |  | `class/RADARURPPRECIPR14_Fr.inc` |
| [RADARURPPRECIPR8-LINEAR](geomet.md#RADARURPPRECIPR8_LINEAR) | `RADARURPPRECIPR8_LINEAR` | GeoMet | precip | linear | mm/h |  | `class/RADARURPPRECIPR8-LINEAR.inc` |
| [RADARURPPRECIPR8](geomet.md#RADARURPPRECIPR8) | `RADARURPPRECIPR8` | GeoMet | precip | categorical | mm/h |  | `class/RADARURPPRECIPR8.inc` |
| [RADARURPPRECIPR8_Fr](geomet.md#RADARURPPRECIPR8_Fr) | `RADARURPPRECIPR8_Fr` | GeoMet | precip | categorical | mm/h |  | `class/RADARURPPRECIPR8_Fr.inc` |
| [RADARURPPRECIPS-LINEAR](geomet.md#RADARURPPRECIPS_LINEAR) | `RADARURPPRECIPS_LINEAR` | GeoMet | precip | linear | cm/h |  | `class/RADARURPPRECIPS-LINEAR.inc` |
| [RADARURPPRECIPS](geomet.md#RADARURPPRECIPS) | `RADARURPPRECIPS` | GeoMet | precip | categorical | cm/h |  | `class/RADARURPPRECIPS.inc` |
| [RADARURPPRECIPS14-LINEAR](geomet.md#RADARURPPRECIPS14_LINEAR) | `RADARURPPRECIPS14_LINEAR` | GeoMet | precip | linear | cm/h |  | `class/RADARURPPRECIPS14-LINEAR.inc` |
| [RADARURPPRECIPS14](geomet.md#RADARURPPRECIPS14) | `RADARURPPRECIPS14` | GeoMet | precip | categorical | cm/h |  | `class/RADARURPPRECIPS14.inc` |
| [RADARURPPRECIPS14_Fr](geomet.md#RADARURPPRECIPS14_Fr) | `RADARURPPRECIPS14_Fr` | GeoMet | precip | categorical | cm/h |  | `class/RADARURPPRECIPS14_Fr.inc` |
| [RADARURPPRECIPS8-LINEAR](geomet.md#RADARURPPRECIPS8_LINEAR) | `RADARURPPRECIPS8_LINEAR` | GeoMet | precip | linear | cm/h |  | `class/RADARURPPRECIPS8-LINEAR.inc` |
| [RADARURPPRECIPS8](geomet.md#RADARURPPRECIPS8) | `RADARURPPRECIPS8` | GeoMet | precip | categorical | cm/h |  | `class/RADARURPPRECIPS8.inc` |
| [RADARURPPRECIPS8_Fr](geomet.md#RADARURPPRECIPS8_Fr) | `RADARURPPRECIPS8_Fr` | GeoMet | precip | categorical | cm/h |  | `class/RADARURPPRECIPS8_Fr.inc` |
| [RADAR_COVERAGE_BLUE-FILL](geomet.md#RADAR_COVERAGE_BLUE_FILL) | `RADAR_COVERAGE_BLUE_FILL` | GeoMet | precip | categorical |  |  | `class/RADAR_COVERAGE_BLUE-FILL.inc` |
| [INV_T50G169](geomet.md#INV_T50G169) | `INV_T50G169` | GeoMet | other | categorical |  |  | `class/RADAR_COVERAGE_INV_T50G169.inc` |
| [INV_T50G185](geomet.md#INV_T50G185) | `INV_T50G185` | GeoMet | other | categorical |  |  | `class/RADAR_COVERAGE_INV_T50G185.inc` |
| [RDPA-WXO](geomet.md#RDPA_WXO) | `RDPA_WXO` | GeoMet | other | discrete | mm |  | `class/RDPA-WXO.inc` |
| [REPS_PRMM-LINEAR](geomet.md#REPS_PRMM_LINEAR) | `REPS_PRMM_LINEAR` | GeoMet | other | linear | mm |  | `class/REPS_PRMM-LINEAR.inc` |
| [REPS_PRMM](geomet.md#REPS_PRMM) | `REPS_PRMM` | GeoMet | other | discrete | mm |  | `class/REPS_PRMM.inc` |
| [REPS_PROB-LINEAR](geomet.md#REPS_PROB_LINEAR) | `REPS_PROB_LINEAR` | GeoMet | other | linear | % |  | `class/REPS_PROB-LINEAR.inc` |
| [REPS_PROB](geomet.md#REPS_PROB) | `REPS_PROB` | GeoMet | other | discrete | % |  | `class/REPS_PROB.inc` |
| [REPS_STD_12-24h](geomet.md#REPS_STD_12_24h) | `REPS_STD_12_24h` | GeoMet | other | discrete | mm |  | `class/REPS_STD_12-24h.inc` |
| [REPS_STD_3-6h](geomet.md#REPS_STD_3_6h) | `REPS_STD_3_6h` | GeoMet | other | discrete | mm |  | `class/REPS_STD_3-6h.inc` |
| [REPS_TT-LINEAR](geomet.md#REPS_TT_LINEAR) | `REPS_TT_LINEAR` | GeoMet | other | linear | °C |  | `class/REPS_TT-LINEAR.inc` |
| [REPS_TT](geomet.md#REPS_TT) | `REPS_TT` | GeoMet | other | discrete | °C |  | `class/REPS_TT.inc` |
| [REPS_WS-LINEAR](geomet.md#REPS_WS_LINEAR) | `REPS_WS_LINEAR` | GeoMet | other | linear | km/h |  | `class/REPS_WS-LINEAR.inc` |
| [REPS_WS](geomet.md#REPS_WS) | `REPS_WS` | GeoMet | other | discrete | km/h |  | `class/REPS_WS.inc` |
| [RUNOFFACCUMULATION-LINEAR](geomet.md#RUNOFFACCUMULATION_LINEAR) | `RUNOFFACCUMULATION_LINEAR` | GeoMet | hydro | linear | mm |  | `class/RUNOFFACCUMULATION-LINEAR.inc` |
| [RUNOFFACCUMULATION](geomet.md#RUNOFFACCUMULATION) | `RUNOFFACCUMULATION` | GeoMet | hydro | categorical | mm |  | `class/RUNOFFACCUMULATION.inc` |
| [Radar-Coverage_BlueFill](geomet.md#Radar_Coverage_BlueFill) | `Radar_Coverage_BlueFill` | GeoMet | precip | categorical |  |  | `class/Radar-Coverage_BlueFill.inc` |
| [Radar-Coverage_Inv-DarkGray](geomet.md#Radar_Coverage_Inv_DarkGray) | `Radar_Coverage_Inv_DarkGray` | GeoMet | precip | categorical |  |  | `class/Radar-Coverage_Inv-DarkGray.inc` |
| [Radar-Coverage_Inv-LightGray](geomet.md#Radar_Coverage_Inv_LightGray) | `Radar_Coverage_Inv_LightGray` | GeoMet | precip | categorical |  |  | `class/Radar-Coverage_Inv-LightGray.inc` |
| [Radar-Rain](geomet.md#Radar_Rain) | `Radar_Rain` | GeoMet | precip | linear | mm/h |  | `class/Radar-Rain.inc` |
| [Radar-Rain_14colors](geomet.md#Radar_Rain_14colors) | `Radar_Rain_14colors` | GeoMet | precip | linear | mm/h |  | `class/Radar-Rain_14colors.inc` |
| [Radar-Rain_8colors](geomet.md#Radar_Rain_8colors) | `Radar_Rain_8colors` | GeoMet | precip | linear | mm/h |  | `class/Radar-Rain_8colors.inc` |
| [Radar-Rain_Dis-14colors](geomet.md#Radar_Rain_Dis_14colors) | `Radar_Rain_Dis_14colors` | GeoMet | precip | categorical | mm/h |  | `class/Radar-Rain_Dis-14colors.inc` |
| [Radar-Rain_Dis-14colors_Fr](geomet.md#Radar_Rain_Dis_14colors_Fr) | `Radar_Rain_Dis_14colors_Fr` | GeoMet | precip | categorical | mm/h |  | `class/Radar-Rain_Dis-14colors_Fr.inc` |
| [Radar-Rain_Dis-8colors](geomet.md#Radar_Rain_Dis_8colors) | `Radar_Rain_Dis_8colors` | GeoMet | precip | categorical | mm/h |  | `class/Radar-Rain_Dis-8colors.inc` |
| [Radar-Rain_Dis-8colors_Fr](geomet.md#Radar_Rain_Dis_8colors_Fr) | `Radar_Rain_Dis_8colors_Fr` | GeoMet | precip | categorical | mm/h |  | `class/Radar-Rain_Dis-8colors_Fr.inc` |
| [Radar-Rain_Dis](geomet.md#Radar_Rain_Dis) | `Radar_Rain_Dis` | GeoMet | precip | categorical | mm/h |  | `class/Radar-Rain_Dis.inc` |
| [Radar-Snow](geomet.md#Radar_Snow) | `Radar_Snow` | GeoMet | precip | linear | cm/h |  | `class/Radar-Snow.inc` |
| [Radar-Snow_14colors](geomet.md#Radar_Snow_14colors) | `Radar_Snow_14colors` | GeoMet | precip | linear | cm/h |  | `class/Radar-Snow_14colors.inc` |
| [Radar-Snow_8colors](geomet.md#Radar_Snow_8colors) | `Radar_Snow_8colors` | GeoMet | precip | linear | cm/h |  | `class/Radar-Snow_8colors.inc` |
| [Radar-Snow_Dis-14colors](geomet.md#Radar_Snow_Dis_14colors) | `Radar_Snow_Dis_14colors` | GeoMet | precip | categorical | cm/h |  | `class/Radar-Snow_Dis-14colors.inc` |
| [Radar-Snow_Dis-14colors_Fr](geomet.md#Radar_Snow_Dis_14colors_Fr) | `Radar_Snow_Dis_14colors_Fr` | GeoMet | precip | categorical | cm/h |  | `class/Radar-Snow_Dis-14colors_Fr.inc` |
| [Radar-Snow_Dis-8colors](geomet.md#Radar_Snow_Dis_8colors) | `Radar_Snow_Dis_8colors` | GeoMet | precip | categorical | cm/h |  | `class/Radar-Snow_Dis-8colors.inc` |
| [Radar-Snow_Dis-8colors_Fr](geomet.md#Radar_Snow_Dis_8colors_Fr) | `Radar_Snow_Dis_8colors_Fr` | GeoMet | precip | categorical | cm/h |  | `class/Radar-Snow_Dis-8colors_Fr.inc` |
| [Radar-Snow_Dis](geomet.md#Radar_Snow_Dis) | `Radar_Snow_Dis` | GeoMet | precip | categorical | cm/h |  | `class/Radar-Snow_Dis.inc` |
| [Radar-dBZ](geomet.md#Radar_dBZ) | `Radar_dBZ` | GeoMet | precip | linear | dBZ |  | `class/Radar-dBZ.inc` |
| [Radar-dBZ_14colors](geomet.md#Radar_dBZ_14colors) | `Radar_dBZ_14colors` | GeoMet | precip | linear | dBZ |  | `class/Radar-dBZ_14colors.inc` |
| [Radar-dBZ_8colors](geomet.md#Radar_dBZ_8colors) | `Radar_dBZ_8colors` | GeoMet | precip | linear | dBZ |  | `class/Radar-dBZ_8colors.inc` |
| [Radar-dBZ_Dis-14colors](geomet.md#Radar_dBZ_Dis_14colors) | `Radar_dBZ_Dis_14colors` | GeoMet | precip | categorical | dBZ |  | `class/Radar-dBZ_Dis-14colors.inc` |
| [Radar-dBZ_Dis-8colors](geomet.md#Radar_dBZ_Dis_8colors) | `Radar_dBZ_Dis_8colors` | GeoMet | precip | categorical | dBZ |  | `class/Radar-dBZ_Dis-8colors.inc` |
| [Radar-dBZ_Dis](geomet.md#Radar_dBZ_Dis) | `Radar_dBZ_Dis` | GeoMet | precip | categorical | dBZ |  | `class/Radar-dBZ_Dis.inc` |
| [RadiationFlux_100to400Wm2](geomet.md#RadiationFlux_100to400Wm2) | `RadiationFlux_100to400Wm2` | GeoMet | radiation | linear | W/m² |  | `class/RadiationFlux_100to400Wm2.inc` |
| [Rain-Prob](geomet.md#Rain_Prob) | `Rain_Prob` | GeoMet | precip | linear | % |  | `class/Rain-Prob.inc` |
| [Rain-Prob_50to100Pct](geomet.md#Rain_Prob_50to100Pct) | `Rain_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/Rain-Prob_50to100Pct.inc` |
| [Rain-Prob_50to100Pct_Dis](geomet.md#Rain_Prob_50to100Pct_Dis) | `Rain_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Rain-Prob_50to100Pct_Dis.inc` |
| [Rain-Prob_Dis](geomet.md#Rain_Prob_Dis) | `Rain_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/Rain-Prob_Dis.inc` |
| [RelativeHumidity_0to0.095Pct](geomet.md#RelativeHumidity_0to0_095Pct) | `RelativeHumidity_0to0_095Pct` | GeoMet | humidity | linear | % |  | `class/RelativeHumidity_0to0.095Pct.inc` |
| [RelativeHumidity_0to0.095Pct_Dis](geomet.md#RelativeHumidity_0to0_095Pct_Dis) | `RelativeHumidity_0to0_095Pct_Dis` | GeoMet | humidity | categorical | % |  | `class/RelativeHumidity_0to0.095Pct_Dis.inc` |
| [RelativeHumidity_0to0.95Pct](geomet.md#RelativeHumidity_0to0_95Pct) | `RelativeHumidity_0to0_95Pct` | GeoMet | humidity | linear | % |  | `class/RelativeHumidity_0to0.95Pct.inc` |
| [RelativeHumidity_0to0.95Pct_Dis](geomet.md#RelativeHumidity_0to0_95Pct_Dis) | `RelativeHumidity_0to0_95Pct_Dis` | GeoMet | humidity | categorical | % |  | `class/RelativeHumidity_0to0.95Pct_Dis.inc` |
| [RelativeHumidity_0to1.9Pct](geomet.md#RelativeHumidity_0to1_9Pct) | `RelativeHumidity_0to1_9Pct` | GeoMet | humidity | linear | % |  | `class/RelativeHumidity_0to1.9Pct.inc` |
| [RelativeHumidity_0to1.9Pct_Dis](geomet.md#RelativeHumidity_0to1_9Pct_Dis) | `RelativeHumidity_0to1_9Pct_Dis` | GeoMet | humidity | categorical | % |  | `class/RelativeHumidity_0to1.9Pct_Dis.inc` |
| [RelativeHumidity_0to100Pct](geomet.md#RelativeHumidity_0to100Pct) | `RelativeHumidity_0to100Pct` | GeoMet | humidity | linear | % | HR | `class/RelativeHumidity_0to100Pct.inc` |
| [RelativeHumidity_0to100Pct_Dis](geomet.md#RelativeHumidity_0to100Pct_Dis) | `RelativeHumidity_0to100Pct_Dis` | GeoMet | humidity | discrete | % |  | `class/RelativeHumidity_0to100Pct_Dis.inc` |
| [RelativeHumidity_0to4.75Pct](geomet.md#RelativeHumidity_0to4_75Pct) | `RelativeHumidity_0to4_75Pct` | GeoMet | humidity | linear | % |  | `class/RelativeHumidity_0to4.75Pct.inc` |
| [RelativeHumidity_0to4.75Pct_Dis](geomet.md#RelativeHumidity_0to4_75Pct_Dis) | `RelativeHumidity_0to4_75Pct_Dis` | GeoMet | humidity | categorical | % |  | `class/RelativeHumidity_0to4.75Pct_Dis.inc` |
| [RelativeHumidity_50to90Pct_Dis](geomet.md#RelativeHumidity_50to90Pct_Dis) | `RelativeHumidity_50to90Pct_Dis` | GeoMet | humidity | categorical | % |  | `class/RelativeHumidity_50to90Pct_Dis.inc` |
| [RelativeHumidity_60to95Pct_Dis](geomet.md#RelativeHumidity_60to95Pct_Dis) | `RelativeHumidity_60to95Pct_Dis` | GeoMet | humidity | categorical | % |  | `class/RelativeHumidity_60to95Pct_Dis.inc` |
| [RelativeVorticity_-35to50s_BlueRed](geomet.md#RelativeVorticity_35to50s_BlueRed) | `RelativeVorticity_35to50s_BlueRed` | GeoMet | other | linear | 10⁻⁵ s⁻¹ |  | `class/RelativeVorticity_-35to50s_BlueRed.inc` |
| [RelativeVorticity_-35to50s_GreyRed](geomet.md#RelativeVorticity_35to50s_GreyRed) | `RelativeVorticity_35to50s_GreyRed` | GeoMet | other | linear | 10⁻⁵ s⁻¹ |  | `class/RelativeVorticity_-35to50s_GreyRed.inc` |
| [RelativeVorticity_-35to50s_GreyRed_Dis](geomet.md#RelativeVorticity_35to50s_GreyRed_Dis) | `RelativeVorticity_35to50s_GreyRed_Dis` | GeoMet | other | categorical | 10⁻⁵ s⁻¹ |  | `class/RelativeVorticity_-35to50s_GreyRed_Dis.inc` |
| [RelativeVorticity_16to50s_Dis](geomet.md#RelativeVorticity_16to50s_Dis) | `RelativeVorticity_16to50s_Dis` | GeoMet | other | discrete | 10⁻⁵ s⁻¹ |  | `class/RelativeVorticity_16to50s_Dis.inc` |
| [RiverChannelStorage](geomet.md#RiverChannelStorage) | `RiverChannelStorage` | GeoMet | hydro | linear | m³ |  | `class/RiverChannelStorage.inc` |
| [RiverChannelStorage_L](geomet.md#RiverChannelStorage_L) | `RiverChannelStorage_L` | GeoMet | hydro | linear | m³ |  | `class/RiverChannelStorage_L.inc` |
| [RiverChannelStorage_M](geomet.md#RiverChannelStorage_M) | `RiverChannelStorage_M` | GeoMet | hydro | linear | m³ |  | `class/RiverChannelStorage_M.inc` |
| [RiverChannelStorage_S](geomet.md#RiverChannelStorage_S) | `RiverChannelStorage_S` | GeoMet | hydro | linear | m³ |  | `class/RiverChannelStorage_S.inc` |
| [RiverChannelStorage_XL](geomet.md#RiverChannelStorage_XL) | `RiverChannelStorage_XL` | GeoMet | hydro | linear | m³ |  | `class/RiverChannelStorage_XL.inc` |
| [RiverChannelStorage_XXL](geomet.md#RiverChannelStorage_XXL) | `RiverChannelStorage_XXL` | GeoMet | hydro | linear | m³ |  | `class/RiverChannelStorage_XXL.inc` |
| [RiverDischarge](geomet.md#RiverDischarge) | `RiverDischarge` | GeoMet | hydro | linear | m³/s |  | `class/RiverDischarge.inc` |
| [RiverDischarge_L](geomet.md#RiverDischarge_L) | `RiverDischarge_L` | GeoMet | hydro | linear | m³/s |  | `class/RiverDischarge_L.inc` |
| [RiverDischarge_M](geomet.md#RiverDischarge_M) | `RiverDischarge_M` | GeoMet | hydro | linear | m³/s |  | `class/RiverDischarge_M.inc` |
| [RiverDischarge_S](geomet.md#RiverDischarge_S) | `RiverDischarge_S` | GeoMet | hydro | linear | m³/s |  | `class/RiverDischarge_S.inc` |
| [RiverDischarge_XL](geomet.md#RiverDischarge_XL) | `RiverDischarge_XL` | GeoMet | hydro | linear | m³/s |  | `class/RiverDischarge_XL.inc` |
| [RiverVelocity_0to2.2ms_Dis](geomet.md#RiverVelocity_0to2_2ms_Dis) | `RiverVelocity_0to2_2ms_Dis` | GeoMet | hydro | categorical | m/s |  | `class/RiverVelocity_0to2.2ms_Dis.inc` |
| [RiverWaterLevel_-2to3m](geomet.md#RiverWaterLevel_2to3m) | `RiverWaterLevel_2to3m` | GeoMet | hydro | linear | m |  | `class/RiverWaterLevel_-2to3m.inc` |
| [Runoff](geomet.md#Runoff) | `Runoff` | GeoMet | hydro | linear | mm |  | `class/Runoff.inc` |
| [SEA_DEPTH-DEEP](geomet.md#SEA_DEPTH_DEEP) | `SEA_DEPTH_DEEP` | GeoMet | ocean | linear | m |  | `class/SEA_DEPTH-DEEP.inc` |
| [SEA_DEPTH-DEFAULT](geomet.md#SEA_DEPTH_DEFAULT) | `SEA_DEPTH_DEFAULT` | GeoMet | ocean | linear | m |  | `class/SEA_DEPTH-DEFAULT.inc` |
| [SEA_DEPTH-MID](geomet.md#SEA_DEPTH_MID) | `SEA_DEPTH_MID` | GeoMet | ocean | linear | m |  | `class/SEA_DEPTH-MID.inc` |
| [SEA_DEPTH-SHALLOW](geomet.md#SEA_DEPTH_SHALLOW) | `SEA_DEPTH_SHALLOW` | GeoMet | ocean | linear | m |  | `class/SEA_DEPTH-SHALLOW.inc` |
| [SEA_ICECONC-CIS](geomet.md#SEA_ICECONC_CIS) | `SEA_ICECONC_CIS` | GeoMet | ocean | discrete |  |  | `class/SEA_ICECONC-CIS.inc` |
| [SEA_ICECONC-LINEAR](geomet.md#SEA_ICECONC_LINEAR) | `SEA_ICECONC_LINEAR` | GeoMet | ocean | linear |  |  | `class/SEA_ICECONC-LINEAR.inc` |
| [SEA_ICECONC](geomet.md#SEA_ICECONC) | `SEA_ICECONC` | GeoMet | ocean | categorical |  |  | `class/SEA_ICECONC.inc` |
| [SEA_ICEDIVERGENCE-LINEAR](geomet.md#SEA_ICEDIVERGENCE_LINEAR) | `SEA_ICEDIVERGENCE_LINEAR` | GeoMet | ocean | linear | %/day |  | `class/SEA_ICEDIVERGENCE-LINEAR.inc` |
| [SEA_ICEPRESS-CIS](geomet.md#SEA_ICEPRESS_CIS) | `SEA_ICEPRESS_CIS` | GeoMet | ocean | categorical | N/m |  | `class/SEA_ICEPRESS-CIS.inc` |
| [SEA_ICEPRESS-LINEAR](geomet.md#SEA_ICEPRESS_LINEAR) | `SEA_ICEPRESS_LINEAR` | GeoMet | ocean | linear | N/m |  | `class/SEA_ICEPRESS-LINEAR.inc` |
| [SEA_ICEPRESS](geomet.md#SEA_ICEPRESS) | `SEA_ICEPRESS` | GeoMet | ocean | categorical | N/m |  | `class/SEA_ICEPRESS.inc` |
| [SEA_ICESHEAR-LINEAR](geomet.md#SEA_ICESHEAR_LINEAR) | `SEA_ICESHEAR_LINEAR` | GeoMet | ocean | linear | %/day |  | `class/SEA_ICESHEAR-LINEAR.inc` |
| [SEA_ICESTRENGTH-CIS](geomet.md#SEA_ICESTRENGTH_CIS) | `SEA_ICESTRENGTH_CIS` | GeoMet | ocean | categorical | N/m |  | `class/SEA_ICESTRENGTH-CIS.inc` |
| [SEA_ICESTRENGTH-LINEAR](geomet.md#SEA_ICESTRENGTH_LINEAR) | `SEA_ICESTRENGTH_LINEAR` | GeoMet | ocean | linear | N/m |  | `class/SEA_ICESTRENGTH-LINEAR.inc` |
| [SEA_ICESTRENGTH](geomet.md#SEA_ICESTRENGTH) | `SEA_ICESTRENGTH` | GeoMet | ocean | discrete | N/m |  | `class/SEA_ICESTRENGTH.inc` |
| [SEA_ICETEMP-CIS](geomet.md#SEA_ICETEMP_CIS) | `SEA_ICETEMP_CIS` | GeoMet | ocean | categorical | K |  | `class/SEA_ICETEMP-CIS.inc` |
| [SEA_ICETEMP-COLD-LINEAR](geomet.md#SEA_ICETEMP_COLD_LINEAR) | `SEA_ICETEMP_COLD_LINEAR` | GeoMet | ocean | linear | K |  | `class/SEA_ICETEMP-COLD-LINEAR.inc` |
| [SEA_ICETEMP-LINEAR](geomet.md#SEA_ICETEMP_LINEAR) | `SEA_ICETEMP_LINEAR` | GeoMet | ocean | linear | K |  | `class/SEA_ICETEMP-LINEAR.inc` |
| [SEA_ICETEMP](geomet.md#SEA_ICETEMP) | `SEA_ICETEMP` | GeoMet | ocean | discrete | K |  | `class/SEA_ICETEMP.inc` |
| [SEA_ICETHICK-CIS](geomet.md#SEA_ICETHICK_CIS) | `SEA_ICETHICK_CIS` | GeoMet | ocean | categorical | m |  | `class/SEA_ICETHICK-CIS.inc` |
| [SEA_ICETHICK-LINEAR](geomet.md#SEA_ICETHICK_LINEAR) | `SEA_ICETHICK_LINEAR` | GeoMet | ocean | linear | m |  | `class/SEA_ICETHICK-LINEAR.inc` |
| [SEA_ICETHICK](geomet.md#SEA_ICETHICK) | `SEA_ICETHICK` | GeoMet | ocean | categorical | m |  | `class/SEA_ICETHICK.inc` |
| [SEA_SALT-COASTAL](geomet.md#SEA_SALT_COASTAL) | `SEA_SALT_COASTAL` | GeoMet | ocean | linear | psu |  | `class/SEA_SALT-COASTAL.inc` |
| [SEA_SALT-DEFAULT](geomet.md#SEA_SALT_DEFAULT) | `SEA_SALT_DEFAULT` | GeoMet | ocean | linear | psu |  | `class/SEA_SALT-DEFAULT.inc` |
| [SEA_SALT-FRESH](geomet.md#SEA_SALT_FRESH) | `SEA_SALT_FRESH` | GeoMet | ocean | linear | psu |  | `class/SEA_SALT-FRESH.inc` |
| [SEA_SALT-FULL](geomet.md#SEA_SALT_FULL) | `SEA_SALT_FULL` | GeoMet | ocean | linear | psu |  | `class/SEA_SALT-FULL.inc` |
| [SEA_SNOWTHICK-LINEAR](geomet.md#SEA_SNOWTHICK_LINEAR) | `SEA_SNOWTHICK_LINEAR` | GeoMet | ocean | linear | cm |  | `class/SEA_SNOWTHICK-LINEAR.inc` |
| [SEA_SNOWTHICK](geomet.md#SEA_SNOWTHICK) | `SEA_SNOWTHICK` | GeoMet | ocean | categorical | cm |  | `class/SEA_SNOWTHICK.inc` |
| [SEA_SURFACE_HEIGHT-DEFAULT](geomet.md#SEA_SURFACE_HEIGHT_DEFAULT) | `SEA_SURFACE_HEIGHT_DEFAULT` | GeoMet | ocean | linear | m |  | `class/SEA_SURFACE_HEIGHT-DEFAULT.inc` |
| [SEA_SURFACE_HEIGHT-DEFAULT_DIV](geomet.md#SEA_SURFACE_HEIGHT_DEFAULT_DIV) | `SEA_SURFACE_HEIGHT_DEFAULT_DIV` | GeoMet | ocean | linear | m |  | `class/SEA_SURFACE_HEIGHT-DEFAULT_DIV.inc` |
| [SEA_SURFACE_HEIGHT-LARGE](geomet.md#SEA_SURFACE_HEIGHT_LARGE) | `SEA_SURFACE_HEIGHT_LARGE` | GeoMet | ocean | linear | m |  | `class/SEA_SURFACE_HEIGHT-LARGE.inc` |
| [SEA_SURFACE_HEIGHT-LARGE_DIV](geomet.md#SEA_SURFACE_HEIGHT_LARGE_DIV) | `SEA_SURFACE_HEIGHT_LARGE_DIV` | GeoMet | ocean | linear | m |  | `class/SEA_SURFACE_HEIGHT-LARGE_DIV.inc` |
| [SEA_SURFACE_HEIGHT-MID](geomet.md#SEA_SURFACE_HEIGHT_MID) | `SEA_SURFACE_HEIGHT_MID` | GeoMet | ocean | linear | m |  | `class/SEA_SURFACE_HEIGHT-MID.inc` |
| [SEA_SURFACE_HEIGHT-MID_DIV](geomet.md#SEA_SURFACE_HEIGHT_MID_DIV) | `SEA_SURFACE_HEIGHT_MID_DIV` | GeoMet | ocean | linear | m |  | `class/SEA_SURFACE_HEIGHT-MID_DIV.inc` |
| [SEA_SURFACE_HEIGHT-TINY](geomet.md#SEA_SURFACE_HEIGHT_TINY) | `SEA_SURFACE_HEIGHT_TINY` | GeoMet | ocean | linear | m |  | `class/SEA_SURFACE_HEIGHT-TINY.inc` |
| [SEA_SURFACE_HEIGHT-TINY_DIV](geomet.md#SEA_SURFACE_HEIGHT_TINY_DIV) | `SEA_SURFACE_HEIGHT_TINY_DIV` | GeoMet | ocean | linear | m |  | `class/SEA_SURFACE_HEIGHT-TINY_DIV.inc` |
| [SEA_TEMPSURF-COLD-CIS](geomet.md#SEA_TEMPSURF_COLD_CIS) | `SEA_TEMPSURF_COLD_CIS` | GeoMet | ocean | discrete | K |  | `class/SEA_TEMPSURF-COLD-CIS.inc` |
| [SEA_TEMPSURF-COLD](geomet.md#SEA_TEMPSURF_COLD) | `SEA_TEMPSURF_COLD` | GeoMet | ocean | linear | K |  | `class/SEA_TEMPSURF-COLD.inc` |
| [SEA_TEMPSURF-DEFAULT](geomet.md#SEA_TEMPSURF_DEFAULT) | `SEA_TEMPSURF_DEFAULT` | GeoMet | ocean | linear | K |  | `class/SEA_TEMPSURF-DEFAULT.inc` |
| [SEA_TEMPSURF-MID](geomet.md#SEA_TEMPSURF_MID) | `SEA_TEMPSURF_MID` | GeoMet | ocean | linear | K |  | `class/SEA_TEMPSURF-MID.inc` |
| [SEA_TEMPSURF-MIZ](geomet.md#SEA_TEMPSURF_MIZ) | `SEA_TEMPSURF_MIZ` | GeoMet | ocean | linear | K |  | `class/SEA_TEMPSURF-MIZ.inc` |
| [SEA_TEMPSURF-WARM](geomet.md#SEA_TEMPSURF_WARM) | `SEA_TEMPSURF_WARM` | GeoMet | ocean | linear | K |  | `class/SEA_TEMPSURF-WARM.inc` |
| [SFC-NO](geomet.md#SFC_NO) | `SFC_NO` | GeoMet | other | linear | 10⁻⁹ mol/mol |  | `class/SFC-NO.inc` |
| [SFC-NO2](geomet.md#SFC_NO2) | `SFC_NO2` | GeoMet | other | linear | 10⁻⁹ mol/mol |  | `class/SFC-NO2.inc` |
| [SFC-NO2_PPBV](geomet.md#SFC_NO2_PPBV) | `SFC_NO2_PPBV` | GeoMet | other | linear | ppbv |  | `class/SFC-NO2_PPBV.inc` |
| [SFC-NO_PPBV](geomet.md#SFC_NO_PPBV) | `SFC_NO_PPBV` | GeoMet | other | linear | ppbv |  | `class/SFC-NO_PPBV.inc` |
| [SFC-O3](geomet.md#SFC_O3) | `SFC_O3` | GeoMet | other | linear | 10⁻⁹ mol/mol |  | `class/SFC-O3.inc` |
| [SFC-O3_PPBV](geomet.md#SFC_O3_PPBV) | `SFC_O3_PPBV` | GeoMet | other | linear | ppbv |  | `class/SFC-O3_PPBV.inc` |
| [SFC-SO2](geomet.md#SFC_SO2) | `SFC_SO2` | GeoMet | other | linear | 10⁻⁹ ppbv |  | `class/SFC-SO2.inc` |
| [SFC-SO2_PPBV](geomet.md#SFC_SO2_PPBV) | `SFC_SO2_PPBV` | GeoMet | other | linear | ppbv |  | `class/SFC-SO2_PPBV.inc` |
| [SHORTWAVEFLUX-LINEAR](geomet.md#SHORTWAVEFLUX_LINEAR) | `SHORTWAVEFLUX_LINEAR` | GeoMet | radiation | linear | 10⁶ J/m² |  | `class/SHORTWAVEFLUX-LINEAR.inc` |
| [SIGPRECIPITATIONTYPE-FR](geomet.md#SIGPRECIPITATIONTYPE_FR) | `SIGPRECIPITATIONTYPE_FR` | GeoMet | precip | categorical |  |  | `class/SIGPRECIPITATIONTYPE-FR.inc` |
| [SIGPRECIPITATIONTYPE](geomet.md#SIGPRECIPITATIONTYPE) | `SIGPRECIPITATIONTYPE` | GeoMet | precip | categorical |  |  | `class/SIGPRECIPITATIONTYPE.inc` |
| [SNOWDENSITY-LINEAR](geomet.md#SNOWDENSITY_LINEAR) | `SNOWDENSITY_LINEAR` | GeoMet | precip | linear | kg/m³ |  | `class/SNOWDENSITY-LINEAR.inc` |
| [SNOWDENSITY](geomet.md#SNOWDENSITY) | `SNOWDENSITY` | GeoMet | precip | discrete | kg/m³ |  | `class/SNOWDENSITY.inc` |
| [SNOWDEPTH-LINEAR](geomet.md#SNOWDEPTH_LINEAR) | `SNOWDEPTH_LINEAR` | GeoMet | precip | linear | cm |  | `class/SNOWDEPTH-LINEAR.inc` |
| [SNOWDEPTH](geomet.md#SNOWDEPTH) | `SNOWDEPTH` | GeoMet | precip | categorical | cm |  | `class/SNOWDEPTH.inc` |
| [SNOWMASS-LINEAR](geomet.md#SNOWMASS_LINEAR) | `SNOWMASS_LINEAR` | GeoMet | precip | linear | mm |  | `class/SNOWMASS-LINEAR.inc` |
| [SNOWMASS](geomet.md#SNOWMASS) | `SNOWMASS` | GeoMet | precip | categorical | mm |  | `class/SNOWMASS.inc` |
| [SO2-LOW](geomet.md#SO2_LOW) | `SO2_LOW` | GeoMet | air_quality | linear | ppbv |  | `class/SO2-LOW.inc` |
| [SO2](geomet.md#SO2) | `SO2` | GeoMet | air_quality | linear | ppbv |  | `class/SO2.inc` |
| [SWEATIndex_0to400](geomet.md#SWEATIndex_0to400) | `SWEATIndex_0to400` | GeoMet | other | linear |  |  | `class/SWEATIndex_0to400.inc` |
| [SWEATIndex_0to400_Dis](geomet.md#SWEATIndex_0to400_Dis) | `SWEATIndex_0to400_Dis` | GeoMet | other | categorical |  |  | `class/SWEATIndex_0to400_Dis.inc` |
| [SWEATIndex_200to600_Dis](geomet.md#SWEATIndex_200to600_Dis) | `SWEATIndex_200to600_Dis` | GeoMet | other | discrete |  |  | `class/SWEATIndex_200to600_Dis.inc` |
| [SeaIceAreaFraction_Dis](geomet.md#SeaIceAreaFraction_Dis) | `SeaIceAreaFraction_Dis` | GeoMet | ocean | discrete | % |  | `class/SeaIceAreaFraction_Dis.inc` |
| [SeaIceCompressionStrength_Dis](geomet.md#SeaIceCompressionStrength_Dis) | `SeaIceCompressionStrength_Dis` | GeoMet | ocean | categorical | 10³ N/m |  | `class/SeaIceCompressionStrength_Dis.inc` |
| [SeaIceDivergence_-200to200PctDay](geomet.md#SeaIceDivergence_200to200PctDay) | `SeaIceDivergence_200to200PctDay` | GeoMet | ocean | categorical | %/day |  | `class/SeaIceDivergence_-200to200PctDay.inc` |
| [SeaIceInternalPressure_High_Dis](geomet.md#SeaIceInternalPressure_High_Dis) | `SeaIceInternalPressure_High_Dis` | GeoMet | ocean | categorical | 10³ N/m |  | `class/SeaIceInternalPressure_High_Dis.inc` |
| [SeaIceInternalPressure_Low_Dis](geomet.md#SeaIceInternalPressure_Low_Dis) | `SeaIceInternalPressure_Low_Dis` | GeoMet | ocean | categorical | 10³ N/m |  | `class/SeaIceInternalPressure_Low_Dis.inc` |
| [SeaIceInternalPressure_Mid_Dis](geomet.md#SeaIceInternalPressure_Mid_Dis) | `SeaIceInternalPressure_Mid_Dis` | GeoMet | ocean | categorical | 10³ N/m |  | `class/SeaIceInternalPressure_Mid_Dis.inc` |
| [SeaIceSnowTemp_Dis](geomet.md#SeaIceSnowTemp_Dis) | `SeaIceSnowTemp_Dis` | GeoMet | ocean | discrete | °C |  | `class/SeaIceSnowTemp_Dis.inc` |
| [SeaIceSnowVol_Dis](geomet.md#SeaIceSnowVol_Dis) | `SeaIceSnowVol_Dis` | GeoMet | ocean | categorical | cm |  | `class/SeaIceSnowVol_Dis.inc` |
| [SeaIceVol_Dis](geomet.md#SeaIceVol_Dis) | `SeaIceVol_Dis` | GeoMet | ocean | categorical | m |  | `class/SeaIceVol_Dis.inc` |
| [SeaLevelPressure_2mb](geomet.md#SeaLevelPressure_2mb) | `SeaLevelPressure_2mb` | GeoMet | pressure | discrete | mb |  | `class/SeaLevelPressure_2mb.inc` |
| [SeaLevelPressure_2mb_Color](geomet.md#SeaLevelPressure_2mb_Color) | `SeaLevelPressure_2mb_Color` | GeoMet | pressure | discrete | mb |  | `class/SeaLevelPressure_2mb_Color.inc` |
| [SeaSfcHeight_Dis](geomet.md#SeaSfcHeight_Dis) | `SeaSfcHeight_Dis` | GeoMet | other | discrete | m |  | `class/SeaSfcHeight_Dis.inc` |
| [SeaWaterPotentialTemp_Dis](geomet.md#SeaWaterPotentialTemp_Dis) | `SeaWaterPotentialTemp_Dis` | GeoMet | other | discrete | °C |  | `class/SeaWaterPotentialTemp_Dis.inc` |
| [SeaWaterSalinity_Dis](geomet.md#SeaWaterSalinity_Dis) | `SeaWaterSalinity_Dis` | GeoMet | other | categorical | psu |  | `class/SeaWaterSalinity_Dis.inc` |
| [SecondMostCommonPrecipType_Dis](geomet.md#SecondMostCommonPrecipType_Dis) | `SecondMostCommonPrecipType_Dis` | GeoMet | other | categorical |  |  | `class/SecondMostCommonPrecipType_Dis.inc` |
| [SecondMostCommonPrecipType_Dis_Fr](geomet.md#SecondMostCommonPrecipType_Dis_Fr) | `SecondMostCommonPrecipType_Dis_Fr` | GeoMet | other | categorical |  |  | `class/SecondMostCommonPrecipType_Dis_Fr.inc` |
| [SeeingIndex_Dis](geomet.md#SeeingIndex_Dis) | `SeeingIndex_Dis` | GeoMet | other | categorical |  |  | `class/SeeingIndex_Dis.inc` |
| [SeeingIndex_Dis_Fr](geomet.md#SeeingIndex_Dis_Fr) | `SeeingIndex_Dis_Fr` | GeoMet | other | categorical |  |  | `class/SeeingIndex_Dis_Fr.inc` |
| [SensibleHeatNetFlux](geomet.md#SensibleHeatNetFlux) | `SensibleHeatNetFlux` | GeoMet | other | linear | W/m² |  | `class/SensibleHeatNetFlux.inc` |
| [SensibleHeatNetFlux_Dis](geomet.md#SensibleHeatNetFlux_Dis) | `SensibleHeatNetFlux_Dis` | GeoMet | other | categorical | W/m² |  | `class/SensibleHeatNetFlux_Dis.inc` |
| [SevereStormIndex_90to100_Dis](geomet.md#SevereStormIndex_90to100_Dis) | `SevereStormIndex_90to100_Dis` | GeoMet | other | categorical |  |  | `class/SevereStormIndex_90to100_Dis.inc` |
| [SevereStormIndex_90to100_Dis_Fr](geomet.md#SevereStormIndex_90to100_Dis_Fr) | `SevereStormIndex_90to100_Dis_Fr` | GeoMet | other | categorical |  |  | `class/SevereStormIndex_90to100_Dis_Fr.inc` |
| [SfcPrecipType_Dis](geomet.md#SfcPrecipType_Dis) | `SfcPrecipType_Dis` | GeoMet | other | categorical |  |  | `class/SfcPrecipType_Dis.inc` |
| [SfcPrecipType_Dis_Fr](geomet.md#SfcPrecipType_Dis_Fr) | `SfcPrecipType_Dis_Fr` | GeoMet | other | categorical |  |  | `class/SfcPrecipType_Dis_Fr.inc` |
| [SkyState_Dis](geomet.md#SkyState_Dis) | `SkyState_Dis` | GeoMet | cloud | discrete |  |  | `class/SkyState_Dis.inc` |
| [SkyState_Dis_Fr](geomet.md#SkyState_Dis_Fr) | `SkyState_Dis_Fr` | GeoMet | cloud | discrete |  |  | `class/SkyState_Dis_Fr.inc` |
| [SkyTransparencyIndex_Dis](geomet.md#SkyTransparencyIndex_Dis) | `SkyTransparencyIndex_Dis` | GeoMet | cloud | categorical |  |  | `class/SkyTransparencyIndex_Dis.inc` |
| [SkyTransparencyIndex_Dis_Fr](geomet.md#SkyTransparencyIndex_Dis_Fr) | `SkyTransparencyIndex_Dis_Fr` | GeoMet | cloud | categorical |  |  | `class/SkyTransparencyIndex_Dis_Fr.inc` |
| [Snow-Accum_0to0.15m_0to150mm_Dis](geomet.md#Snow_Accum_0to0_15m_0to150mm_Dis) | `Snow_Accum_0to0_15m_0to150mm_Dis` | GeoMet | precip | categorical | mm |  | `class/Snow-Accum_0to0.15m_0to150mm_Dis.inc` |
| [Snow-Accum_0to0.15m_Dis](geomet.md#Snow_Accum_0to0_15m_Dis) | `Snow_Accum_0to0_15m_Dis` | GeoMet | precip | categorical | m |  | `class/Snow-Accum_0to0.15m_Dis.inc` |
| [Snow-Accum_0to0.1m](geomet.md#Snow_Accum_0to0_1m) | `Snow_Accum_0to0_1m` | GeoMet | precip | linear | m |  | `class/Snow-Accum_0to0.1m.inc` |
| [Snow-Accum_0to0.1m_0to100mm](geomet.md#Snow_Accum_0to0_1m_0to100mm) | `Snow_Accum_0to0_1m_0to100mm` | GeoMet | precip | linear | mm |  | `class/Snow-Accum_0to0.1m_0to100mm.inc` |
| [Snow-Accum_0to0.1m_0to100mm_Dis](geomet.md#Snow_Accum_0to0_1m_0to100mm_Dis) | `Snow_Accum_0to0_1m_0to100mm_Dis` | GeoMet | precip | categorical | mm |  | `class/Snow-Accum_0to0.1m_0to100mm_Dis.inc` |
| [Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis](geomet.md#Snow_Accum_0to0_1m_0to100mm_GreyRed_Dis) | `Snow_Accum_0to0_1m_0to100mm_GreyRed_Dis` | GeoMet | precip | categorical | mm |  | `class/Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis.inc` |
| [Snow-Accum_0to0.1m_Dis](geomet.md#Snow_Accum_0to0_1m_Dis) | `Snow_Accum_0to0_1m_Dis` | GeoMet | precip | categorical | m |  | `class/Snow-Accum_0to0.1m_Dis.inc` |
| [Snow-Accum_0to0.1m_GreyRed_Dis](geomet.md#Snow_Accum_0to0_1m_GreyRed_Dis) | `Snow_Accum_0to0_1m_GreyRed_Dis` | GeoMet | precip | categorical | m |  | `class/Snow-Accum_0to0.1m_GreyRed_Dis.inc` |
| [Snow-Accum_0to100cm_BlueRed](geomet.md#Snow_Accum_0to100cm_BlueRed) | `Snow_Accum_0to100cm_BlueRed` | GeoMet | precip | linear | cm |  | `class/Snow-Accum_0to100cm_BlueRed.inc` |
| [Snow-Accum_0to100cm_BlueRed_Dis](geomet.md#Snow_Accum_0to100cm_BlueRed_Dis) | `Snow_Accum_0to100cm_BlueRed_Dis` | GeoMet | precip | categorical | cm |  | `class/Snow-Accum_0to100cm_BlueRed_Dis.inc` |
| [Snow-Accum_0to100cm_GreyRed_Dis](geomet.md#Snow_Accum_0to100cm_GreyRed_Dis) | `Snow_Accum_0to100cm_GreyRed_Dis` | GeoMet | precip | categorical | cm |  | `class/Snow-Accum_0to100cm_GreyRed_Dis.inc` |
| [Snow-Accum_0to150cm_BlueGrey_Dis](geomet.md#Snow_Accum_0to150cm_BlueGrey_Dis) | `Snow_Accum_0to150cm_BlueGrey_Dis` | GeoMet | precip | categorical | cm |  | `class/Snow-Accum_0to150cm_BlueGrey_Dis.inc` |
| [Snow-Accum_0to20cm_GreenRed_Dis](geomet.md#Snow_Accum_0to20cm_GreenRed_Dis) | `Snow_Accum_0to20cm_GreenRed_Dis` | GeoMet | precip | discrete | cm |  | `class/Snow-Accum_0to20cm_GreenRed_Dis.inc` |
| [Snow-Accum_0to40cm_BlueRed_Dis](geomet.md#Snow_Accum_0to40cm_BlueRed_Dis) | `Snow_Accum_0to40cm_BlueRed_Dis` | GeoMet | precip | discrete | cm |  | `class/Snow-Accum_0to40cm_BlueRed_Dis.inc` |
| [Snow-Prob](geomet.md#Snow_Prob) | `Snow_Prob` | GeoMet | precip | linear | % |  | `class/Snow-Prob.inc` |
| [Snow-Prob_50to100Pct](geomet.md#Snow_Prob_50to100Pct) | `Snow_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/Snow-Prob_50to100Pct.inc` |
| [Snow-Prob_50to100Pct_Dis](geomet.md#Snow_Prob_50to100Pct_Dis) | `Snow_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Snow-Prob_50to100Pct_Dis.inc` |
| [Snow-Prob_Dis](geomet.md#Snow_Prob_Dis) | `Snow_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/Snow-Prob_Dis.inc` |
| [SnowAccum_Dis](geomet.md#SnowAccum_Dis) | `SnowAccum_Dis` | GeoMet | precip | categorical | mm |  | `class/SnowAccum_Dis.inc` |
| [SnowHeight_Dis](geomet.md#SnowHeight_Dis) | `SnowHeight_Dis` | GeoMet | precip | categorical | m |  | `class/SnowHeight_Dis.inc` |
| [SnowHeight_Dis_Fr](geomet.md#SnowHeight_Dis_Fr) | `SnowHeight_Dis_Fr` | GeoMet | precip | categorical | m |  | `class/SnowHeight_Dis_Fr.inc` |
| [SnowMass-Accum_0to150mm_Dis](geomet.md#SnowMass_Accum_0to150mm_Dis) | `SnowMass_Accum_0to150mm_Dis` | GeoMet | precip | categorical | mm |  | `class/SnowMass-Accum_0to150mm_Dis.inc` |
| [SnowSqualls-Prob](geomet.md#SnowSqualls_Prob) | `SnowSqualls_Prob` | GeoMet | precip | linear | % |  | `class/SnowSqualls-Prob.inc` |
| [SnowSqualls-Prob_50to100Pct](geomet.md#SnowSqualls_Prob_50to100Pct) | `SnowSqualls_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/SnowSqualls-Prob_50to100Pct.inc` |
| [SnowSqualls-Prob_50to100Pct_Dis](geomet.md#SnowSqualls_Prob_50to100Pct_Dis) | `SnowSqualls_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/SnowSqualls-Prob_50to100Pct_Dis.inc` |
| [SnowSqualls-Prob_Dis](geomet.md#SnowSqualls_Prob_Dis) | `SnowSqualls_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/SnowSqualls-Prob_Dis.inc` |
| [SolidSnowCondAmt](geomet.md#SolidSnowCondAmt) | `SolidSnowCondAmt` | GeoMet | precip | linear | cm |  | `class/SolidSnowCondAmt.inc` |
| [SolidSnowCondAmt_Dis](geomet.md#SolidSnowCondAmt_Dis) | `SolidSnowCondAmt_Dis` | GeoMet | precip | discrete | cm |  | `class/SolidSnowCondAmt_Dis.inc` |
| [StormSurge_-3-3](geomet.md#StormSurge_3_3) | `StormSurge_3_3` | GeoMet | other | linear | m |  | `class/StormSurge_-3-3.inc` |
| [Storm_Surge-Dis](geomet.md#Storm_Surge_Dis) | `Storm_Surge_Dis` | GeoMet | other | discrete | m |  | `class/Storm_Surge-Dis.inc` |
| [TEMPERATURE-KELVIN](geomet.md#TEMPERATURE_KELVIN) | `TEMPERATURE_KELVIN` | GeoMet | temperature | linear | K |  | `class/TEMPERATURE-KELVIN.inc` |
| [TEMPERATURE-LINEAR](geomet.md#TEMPERATURE_LINEAR) | `TEMPERATURE_LINEAR` | GeoMet | temperature | linear | °C | TT | `class/TEMPERATURE-LINEAR.inc` |
| [TEMPERATURE](geomet.md#TEMPERATURE) | `TEMPERATURE` | GeoMet | temperature | discrete | °C |  | `class/TEMPERATURE.inc` |
| [TEMPERATURE_STD](geomet.md#TEMPERATURE_STD) | `TEMPERATURE_STD` | GeoMet | temperature | discrete | °C |  | `class/TEMPERATURE_STD.inc` |
| [TEMPERATURE-LOW-LINEAR](geomet.md#TEMPERATURE_LOW_LINEAR) | `TEMPERATURE_LOW_LINEAR` | GeoMet | temperature | linear | °C |  | `class/TEMPLOW-LINEAR.inc` |
| [TEMPERATURE-LOW](geomet.md#TEMPERATURE_LOW) | `TEMPERATURE_LOW` | GeoMet | temperature | categorical | °C |  | `class/TEMPLOW.inc` |
| [TEMPSOIL](geomet.md#TEMPSOIL) | `TEMPSOIL` | GeoMet | temperature | linear | K |  | `class/TEMPSOIL.inc` |
| [TEMPSUMMER-KELVIN](geomet.md#TEMPSUMMER_KELVIN) | `TEMPSUMMER_KELVIN` | GeoMet | temperature | linear | K |  | `class/TEMPSUMMER-KELVIN.inc` |
| [TEMPSUMMER-LINEAR](geomet.md#TEMPSUMMER_LINEAR) | `TEMPSUMMER_LINEAR` | GeoMet | temperature | linear | °C |  | `class/TEMPSUMMER-LINEAR.inc` |
| [TEMPSUMMER](geomet.md#TEMPSUMMER) | `TEMPSUMMER` | GeoMet | temperature | discrete | °C |  | `class/TEMPSUMMER.inc` |
| [TEMPWINTER-KELVIN](geomet.md#TEMPWINTER_KELVIN) | `TEMPWINTER_KELVIN` | GeoMet | temperature | linear | K |  | `class/TEMPWINTER-KELVIN.inc` |
| [TEMPWINTER-LINEAR](geomet.md#TEMPWINTER_LINEAR) | `TEMPWINTER_LINEAR` | GeoMet | temperature | linear | °C |  | `class/TEMPWINTER-LINEAR.inc` |
| [TEMPWINTER](geomet.md#TEMPWINTER) | `TEMPWINTER` | GeoMet | temperature | discrete | °C |  | `class/TEMPWINTER.inc` |
| [TEMP_1-LINEAR](geomet.md#TEMP_1_LINEAR) | `TEMP_1_LINEAR` | GeoMet | temperature | linear | °C |  | `class/TEMP_1-LINEAR.inc` |
| [TEMP_1](geomet.md#TEMP_1) | `TEMP_1` | GeoMet | temperature | categorical | °C |  | `class/TEMP_1.inc` |
| [TEMP_1015_600-LINEAR](geomet.md#TEMP_1015_600_LINEAR) | `TEMP_1015_600_LINEAR` | GeoMet | temperature | linear | °C |  | `class/TEMP_1015_600-LINEAR.inc` |
| [TEMP_1015_600](geomet.md#TEMP_1015_600) | `TEMP_1015_600` | GeoMet | temperature | categorical | °C |  | `class/TEMP_1015_600.inc` |
| [TEMP_20-LINEAR](geomet.md#TEMP_20_LINEAR) | `TEMP_20_LINEAR` | GeoMet | temperature | linear | °C |  | `class/TEMP_20-LINEAR.inc` |
| [TEMP_20](geomet.md#TEMP_20) | `TEMP_20` | GeoMet | temperature | categorical | °C |  | `class/TEMP_20.inc` |
| [TEMP_250-LINEAR](geomet.md#TEMP_250_LINEAR) | `TEMP_250_LINEAR` | GeoMet | temperature | linear | °C |  | `class/TEMP_250-LINEAR.inc` |
| [TEMP_250](geomet.md#TEMP_250) | `TEMP_250` | GeoMet | temperature | categorical | °C |  | `class/TEMP_250.inc` |
| [TEMP_550_275-LINEAR](geomet.md#TEMP_550_275_LINEAR) | `TEMP_550_275_LINEAR` | GeoMet | temperature | linear | °C |  | `class/TEMP_550_275-LINEAR.inc` |
| [TEMP_550_275](geomet.md#TEMP_550_275) | `TEMP_550_275` | GeoMet | temperature | categorical | °C |  | `class/TEMP_550_275.inc` |
| [TOTALX-LINEAR](geomet.md#TOTALX_LINEAR) | `TOTALX_LINEAR` | GeoMet | stability | linear |  |  | `class/TOTALX-LINEAR.inc` |
| [TOTALX](geomet.md#TOTALX) | `TOTALX` | GeoMet | stability | categorical |  |  | `class/TOTALX.inc` |
| [TOTALX_FR-LINEAR](geomet.md#TOTALX_FR_LINEAR) | `TOTALX_FR_LINEAR` | GeoMet | stability | linear |  |  | `class/TOTALX_FR-LINEAR.inc` |
| [TOTALX_FR](geomet.md#TOTALX_FR) | `TOTALX_FR` | GeoMet | stability | categorical |  |  | `class/TOTALX_FR.inc` |
| [Temperature-Anomaly_Dis_En](geomet.md#Temperature_Anomaly_Dis_En) | `Temperature_Anomaly_Dis_En` | GeoMet | temperature | categorical |  |  | `class/Temperature-Anomaly_Dis_En.inc` |
| [Temperature-Anomaly_Dis_Fr](geomet.md#Temperature_Anomaly_Dis_Fr) | `Temperature_Anomaly_Dis_Fr` | GeoMet | temperature | categorical |  |  | `class/Temperature-Anomaly_Dis_Fr.inc` |
| [Temperature_-10to10C_Dis](geomet.md#Temperature_10to10C_Dis) | `Temperature_10to10C_Dis` | GeoMet | temperature | categorical | °C |  | `class/Temperature_-10to10C_Dis.inc` |
| [Temperature_-2.5to2.5C_Dis](geomet.md#Temperature_2_5to2_5C_Dis) | `Temperature_2_5to2_5C_Dis` | GeoMet | temperature | discrete | °C |  | `class/Temperature_-2.5to2.5C_Dis.inc` |
| [Temperature_-25to45C_Dis](geomet.md#Temperature_25to45C_Dis) | `Temperature_25to45C_Dis` | GeoMet | temperature | categorical | °C |  | `class/Temperature_-25to45C_Dis.inc` |
| [Temperature_-50to50C_Dis](geomet.md#Temperature_50to50C_Dis) | `Temperature_50to50C_Dis` | GeoMet | temperature | categorical | °C |  | `class/Temperature_-50to50C_Dis.inc` |
| [Thickness_1000-500mb_510to570dam_Dis](geomet.md#Thickness_1000_500mb_510to570dam_Dis) | `Thickness_1000_500mb_510to570dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/Thickness_1000-500mb_510to570dam_Dis.inc` |
| [Thickness_1000mb-500mb-Dis](geomet.md#Thickness_1000mb_500mb_Dis) | `Thickness_1000mb_500mb_Dis` | GeoMet | geopotential | categorical | m |  | `class/Thickness_1000mb-500mb-Dis.inc` |
| [Thickness_1000to850mb_126to135dam_Dis](geomet.md#Thickness_1000to850mb_126to135dam_Dis) | `Thickness_1000to850mb_126to135dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/Thickness_1000to850mb_126to135dam_Dis.inc` |
| [Thickness_850to700mb_148to157dam_Dis](geomet.md#Thickness_850to700mb_148to157dam_Dis) | `Thickness_850to700mb_148to157dam_Dis` | GeoMet | geopotential | categorical | dam |  | `class/Thickness_850to700mb_148to157dam_Dis.inc` |
| [Thunderstorm-Prob](geomet.md#Thunderstorm_Prob) | `Thunderstorm_Prob` | GeoMet | precip | linear | % |  | `class/Thunderstorm-Prob.inc` |
| [Thunderstorm-Prob_50to100Pct](geomet.md#Thunderstorm_Prob_50to100Pct) | `Thunderstorm_Prob_50to100Pct` | GeoMet | precip | linear | % |  | `class/Thunderstorm-Prob_50to100Pct.inc` |
| [Thunderstorm-Prob_50to100Pct_Dis](geomet.md#Thunderstorm_Prob_50to100Pct_Dis) | `Thunderstorm_Prob_50to100Pct_Dis` | GeoMet | precip | discrete | % |  | `class/Thunderstorm-Prob_50to100Pct_Dis.inc` |
| [Thunderstorm-Prob_Dis](geomet.md#Thunderstorm_Prob_Dis) | `Thunderstorm_Prob_Dis` | GeoMet | precip | discrete | % |  | `class/Thunderstorm-Prob_Dis.inc` |
| [TotalPrecipIntensityIndex_Dis](geomet.md#TotalPrecipIntensityIndex_Dis) | `TotalPrecipIntensityIndex_Dis` | GeoMet | precip | categorical |  |  | `class/TotalPrecipIntensityIndex_Dis.inc` |
| [TotalPrecipIntensityIndex_Dis_Fr](geomet.md#TotalPrecipIntensityIndex_Dis_Fr) | `TotalPrecipIntensityIndex_Dis_Fr` | GeoMet | precip | categorical |  |  | `class/TotalPrecipIntensityIndex_Dis_Fr.inc` |
| [TotalRunoff-SpatialAvg12h](geomet.md#TotalRunoff_SpatialAvg12h) | `TotalRunoff_SpatialAvg12h` | GeoMet | other | linear | mm/day |  | `class/TotalRunoff-SpatialAvg12h.inc` |
| [UTCI-EN](geomet.md#UTCI_EN) | `UTCI_EN` | GeoMet | other | categorical |  |  | `class/UTCI-EN.inc` |
| [UTCI-FR](geomet.md#UTCI_FR) | `UTCI_FR` | GeoMet | other | categorical |  |  | `class/UTCI-FR.inc` |
| [UTCI-SUMMER](geomet.md#UTCI_SUMMER) | `UTCI_SUMMER` | GeoMet | other | categorical |  |  | `class/UTCI-SUMMER.inc` |
| [UTCI-WINTER](geomet.md#UTCI_WINTER) | `UTCI_WINTER` | GeoMet | other | discrete |  |  | `class/UTCI-WINTER.inc` |
| [UVIndex_0to16_Dis](geomet.md#UVIndex_0to16_Dis) | `UVIndex_0to16_Dis` | GeoMet | other | categorical |  |  | `class/UVIndex_0to16_Dis.inc` |
| [UVIndex_0to21_Dis](geomet.md#UVIndex_0to21_Dis) | `UVIndex_0to21_Dis` | GeoMet | other | categorical |  |  | `class/UVIndex_0to21_Dis.inc` |
| [UVIndex_LowtoExtreme_Dis](geomet.md#UVIndex_LowtoExtreme_Dis) | `UVIndex_LowtoExtreme_Dis` | GeoMet | other | categorical |  |  | `class/UVIndex_LowtoExtreme_Dis.inc` |
| [UVIndex_LowtoExtreme_Dis_Fr](geomet.md#UVIndex_LowtoExtreme_Dis_Fr) | `UVIndex_LowtoExtreme_Dis_Fr` | GeoMet | other | categorical |  |  | `class/UVIndex_LowtoExtreme_Dis_Fr.inc` |
| [UpwardLongwaveFlux](geomet.md#UpwardLongwaveFlux) | `UpwardLongwaveFlux` | GeoMet | other | linear | W/m² |  | `class/UpwardLongwaveFlux.inc` |
| [UpwardLongwaveFlux_Dis](geomet.md#UpwardLongwaveFlux_Dis) | `UpwardLongwaveFlux_Dis` | GeoMet | other | discrete | W/m² |  | `class/UpwardLongwaveFlux_Dis.inc` |
| [UpwardShortwaveFlux](geomet.md#UpwardShortwaveFlux) | `UpwardShortwaveFlux` | GeoMet | other | linear | W/m² |  | `class/UpwardShortwaveFlux.inc` |
| [UpwardShortwaveFlux_Dis](geomet.md#UpwardShortwaveFlux_Dis) | `UpwardShortwaveFlux_Dis` | GeoMet | other | discrete | W/m² |  | `class/UpwardShortwaveFlux_Dis.inc` |
| [VERTICALVELOCITY-LINEAR](geomet.md#VERTICALVELOCITY_LINEAR) | `VERTICALVELOCITY_LINEAR` | GeoMet | other | linear | Pa/s |  | `class/VERTICALVELOCITY-LINEAR.inc` |
| [VERTICALVELOCITY](geomet.md#VERTICALVELOCITY) | `VERTICALVELOCITY` | GeoMet | other | categorical | Pa/s |  | `class/VERTICALVELOCITY.inc` |
| [VentilationIndex](geomet.md#VentilationIndex) | `VentilationIndex` | GeoMet | other | linear |  |  | `class/VentilationIndex.inc` |
| [VentilationIndex_Dis](geomet.md#VentilationIndex_Dis) | `VentilationIndex_Dis` | GeoMet | other | discrete |  |  | `class/VentilationIndex_Dis.inc` |
| [VentilationIndex_WxO_Dis](geomet.md#VentilationIndex_WxO_Dis) | `VentilationIndex_WxO_Dis` | GeoMet | other | discrete |  |  | `class/VentilationIndex_WxO_Dis.inc` |
| [VerticalVelocity_-4to4Pas_Dis](geomet.md#VerticalVelocity_4to4Pas_Dis) | `VerticalVelocity_4to4Pas_Dis` | GeoMet | other | categorical | Pa/s |  | `class/VerticalVelocity_-4to4Pas_Dis.inc` |
| [VerticalWindShear_0to0.012s](geomet.md#VerticalWindShear_0to0_012s) | `VerticalWindShear_0to0_012s` | GeoMet | other | linear | 1/s |  | `class/VerticalWindShear_0to0.012s.inc` |
| [VerticalWindShear_0to0.012s_Dis](geomet.md#VerticalWindShear_0to0_012s_Dis) | `VerticalWindShear_0to0_012s_Dis` | GeoMet | other | categorical | 1/s |  | `class/VerticalWindShear_0to0.012s_Dis.inc` |
| [VerticalWindShear_0to35s](geomet.md#VerticalWindShear_0to35s) | `VerticalWindShear_0to35s` | GeoMet | other | linear | 1/s |  | `class/VerticalWindShear_0to35s.inc` |
| [VerticalWindShear_0to35s_Dis](geomet.md#VerticalWindShear_0to35s_Dis) | `VerticalWindShear_0to35s_Dis` | GeoMet | other | categorical | 1/s |  | `class/VerticalWindShear_0to35s_Dis.inc` |
| [Visibility2m-ProbGTE3Mile_30to100Pct_Dis](geomet.md#Visibility2m_ProbGTE3Mile_30to100Pct_Dis) | `Visibility2m_ProbGTE3Mile_30to100Pct_Dis` | GeoMet | cloud | discrete | % |  | `class/Visibility2m-ProbGTE3Mile_30to100Pct_Dis.inc` |
| [Visibility_SmokePlume_0.5to270SM](geomet.md#Visibility_SmokePlume_0_5to270SM) | `Visibility_SmokePlume_0_5to270SM` | GeoMet | cloud | linear | SM |  | `class/Visibility_SmokePlume_0.5to270SM.inc` |
| [Visibility_SmokePlume_0.5to270SM_Dis](geomet.md#Visibility_SmokePlume_0_5to270SM_Dis) | `Visibility_SmokePlume_0_5to270SM_Dis` | GeoMet | cloud | categorical | SM |  | `class/Visibility_SmokePlume_0.5to270SM_Dis.inc` |
| [WATERCONTENTSOIL-LINEAR](geomet.md#WATERCONTENTSOIL_LINEAR) | `WATERCONTENTSOIL_LINEAR` | GeoMet | hydro | linear | m³/m³ |  | `class/WATERCONTENTSOIL-LINEAR.inc` |
| [WATERCONTENTSOIL](geomet.md#WATERCONTENTSOIL) | `WATERCONTENTSOIL` | GeoMet | hydro | categorical | m³/m³ |  | `class/WATERCONTENTSOIL.inc` |
| [WDIR3-LINEAR](geomet.md#WDIR3_LINEAR) | `WDIR3_LINEAR` | GeoMet | wind | linear | deg |  | `class/WDIR3-LINEAR.inc` |
| [WDIR3](geomet.md#WDIR3) | `WDIR3` | GeoMet | wind | discrete | deg |  | `class/WDIR3.inc` |
| [WDIR6-LINEAR](geomet.md#WDIR6_LINEAR) | `WDIR6_LINEAR` | GeoMet | wind | linear | deg | WD, WDIR | `class/WDIR6-LINEAR.inc` |
| [WDIR6-LINEAR_GULF](geomet.md#WDIR6_LINEAR_GULF) | `WDIR6_LINEAR_GULF` | GeoMet | wind | linear | deg |  | `class/WDIR6-LINEAR_GULF.inc` |
| [WDIR6](geomet.md#WDIR6) | `WDIR6` | GeoMet | wind | discrete | deg |  | `class/WDIR6.inc` |
| [WINDSPEEDKMH-LINEAR](geomet.md#WINDSPEEDKMH_LINEAR) | `WINDSPEEDKMH_LINEAR` | GeoMet | wind | linear | km/h |  | `class/WINDSPEED-LINEAR.inc` |
| [WINDSPEEDKMH](geomet.md#WINDSPEEDKMH) | `WINDSPEEDKMH` | GeoMet | wind | categorical | km/h |  | `class/WINDSPEED.inc` |
| [WINDSPEEDKNOTS-LINEAR](geomet.md#WINDSPEEDKNOTS_LINEAR) | `WINDSPEEDKNOTS_LINEAR` | GeoMet | wind | linear | kt | UU, VV, WSPEED | `class/WINDSPEEDKNOTS-LINEAR.inc` |
| [WINDSPEEDKNOTS](geomet.md#WINDSPEEDKNOTS) | `WINDSPEEDKNOTS` | GeoMet | wind | categorical | kt |  | `class/WINDSPEEDKNOTS.inc` |
| [WIND_STD](geomet.md#WIND_STD) | `WIND_STD` | GeoMet | wind | discrete |  |  | `class/WIND_STD.inc` |
| [WaterBodyID](geomet.md#WaterBodyID) | `WaterBodyID` | GeoMet | hydro | linear |  |  | `class/WaterBodyID.inc` |
| [WindChill_Dis](geomet.md#WindChill_Dis) | `WindChill_Dis` | GeoMet | wind | categorical |  |  | `class/WindChill_Dis.inc` |
| [WindSpeed-StdDev_0to12ms](geomet.md#WindSpeed_StdDev_0to12ms) | `WindSpeed_StdDev_0to12ms` | GeoMet | wind | linear | m/s |  | `class/WindSpeed-StdDev_0to12ms.inc` |
| [WindSpeed-StdDev_0to12ms_Dis](geomet.md#WindSpeed_StdDev_0to12ms_Dis) | `WindSpeed_StdDev_0to12ms_Dis` | GeoMet | wind | discrete | m/s |  | `class/WindSpeed-StdDev_0to12ms_Dis.inc` |
| [WindSpeed-StdDev_0to25Knots](geomet.md#WindSpeed_StdDev_0to25Knots) | `WindSpeed_StdDev_0to25Knots` | GeoMet | wind | linear | knots |  | `class/WindSpeed-StdDev_0to25Knots.inc` |
| [WindSpeed-StdDev_0to25Knots_Dis](geomet.md#WindSpeed_StdDev_0to25Knots_Dis) | `WindSpeed_StdDev_0to25Knots_Dis` | GeoMet | wind | discrete | knots |  | `class/WindSpeed-StdDev_0to25Knots_Dis.inc` |
| [WindSpeed_0-150Knots_Dis](geomet.md#WindSpeed_0_150Knots_Dis) | `WindSpeed_0_150Knots_Dis` | GeoMet | wind | discrete | kt |  | `class/WindSpeed_0-150Knots_Dis.inc` |
| [WindSpeed_0to100ms](geomet.md#WindSpeed_0to100ms) | `WindSpeed_0to100ms` | GeoMet | wind | linear | m/s |  | `class/WindSpeed_0to100ms.inc` |
| [WindSpeed_0to100ms_Dis](geomet.md#WindSpeed_0to100ms_Dis) | `WindSpeed_0to100ms_Dis` | GeoMet | wind | discrete | m/s |  | `class/WindSpeed_0to100ms_Dis.inc` |
| [WindSpeed_0to10ms](geomet.md#WindSpeed_0to10ms) | `WindSpeed_0to10ms` | GeoMet | wind | linear | m/s |  | `class/WindSpeed_0to10ms.inc` |
| [WindSpeed_0to10ms_Dis](geomet.md#WindSpeed_0to10ms_Dis) | `WindSpeed_0to10ms_Dis` | GeoMet | wind | discrete | m/s |  | `class/WindSpeed_0to10ms_Dis.inc` |
| [WindSpeed_20to200Knots_Dis](geomet.md#WindSpeed_20to200Knots_Dis) | `WindSpeed_20to200Knots_Dis` | GeoMet | wind | discrete | kts |  | `class/WindSpeed_20to200Knots_Dis.inc` |
| [WindSpeed_30-210Knots_Dis](geomet.md#WindSpeed_30_210Knots_Dis) | `WindSpeed_30_210Knots_Dis` | GeoMet | wind | discrete | kt |  | `class/WindSpeed_30-210Knots_Dis.inc` |
| [WindSpeed_knots_0-200](geomet.md#WindSpeed_knots_0_200) | `WindSpeed_knots_0_200` | GeoMet | wind | linear | kt |  | `class/WindSpeed_knots_0-200.inc` |
| [WindSpeed_knots_0-60](geomet.md#WindSpeed_knots_0_60) | `WindSpeed_knots_0_60` | GeoMet | wind | linear | kt |  | `class/WindSpeed_knots_0-60.inc` |
| [WindSpeed_knots_Dis_0-200](geomet.md#WindSpeed_knots_Dis_0_200) | `WindSpeed_knots_Dis_0_200` | GeoMet | wind | categorical | kt |  | `class/WindSpeed_knots_Dis_0-200.inc` |
| [WindSpeed_knots_Dis_0-60](geomet.md#WindSpeed_knots_Dis_0_60) | `WindSpeed_knots_Dis_0_60` | GeoMet | wind | categorical | kt |  | `class/WindSpeed_knots_Dis_0-60.inc` |
| [BLSN](cmc-wms.md#BLSN) | `BLSN` | CMC WMS | other | discrete |  |  | `spi/BLSN.rgba` |
| [BlueOrange_skewed](cmc-wms.md#BlueOrange_skewed) | `BlueOrange_skewed` | CMC WMS | other | linear |  |  | `spi/BlueOrange_skewed.rgba` |
| [CIEL](cmc-wms.md#CIEL) | `CIEL` | CMC WMS | other | discrete |  |  | `spi/CIEL.rgba` |
| [CIEL_0-to-100](cmc-wms.md#CIEL_0_to_100) | `CIEL_0_to_100` | CMC WMS | other | discrete |  |  | `spi/CIEL_0-to-100.rgba` |
| [CMC_VORTB](cmc-wms.md#CMC_VORTB) | `CMC_VORTB` | CMC WMS | other | discrete |  |  | `spi/CMC_VORTB.rgba` |
| [CMC_VORTR](cmc-wms.md#CMC_VORTR) | `CMC_VORTR` | CMC WMS | other | discrete |  |  | `spi/CMC_VORTR.rgba` |
| [COB_Div_BrBG](spi.md#COB_Div_BrBG) | `COB_Div_BrBG` | SPI | colorbrewer | linear |  |  | `spi/COB_Div_BrBG.rgba` |
| [COB_Div_PRGn](spi.md#COB_Div_PRGn) | `COB_Div_PRGn` | SPI | colorbrewer | linear |  |  | `spi/COB_Div_PRGn.rgba` |
| [COB_Div_PiYG](spi.md#COB_Div_PiYG) | `COB_Div_PiYG` | SPI | colorbrewer | linear |  |  | `spi/COB_Div_PiYG.rgba` |
| [COB_Div_PuOr](spi.md#COB_Div_PuOr) | `COB_Div_PuOr` | SPI | colorbrewer | linear |  |  | `spi/COB_Div_PuOr.rgba` |
| [COB_Div_RdBu](spi.md#COB_Div_RdBu) | `COB_Div_RdBu` | SPI | colorbrewer | linear |  |  | `spi/COB_Div_RdBu.rgba` |
| [COB_Div_RdGy](spi.md#COB_Div_RdGy) | `COB_Div_RdGy` | SPI | colorbrewer | linear |  |  | `spi/COB_Div_RdGy.rgba` |
| [COB_Div_RdYlBu](spi.md#COB_Div_RdYlBu) | `COB_Div_RdYlBu` | SPI | colorbrewer | linear |  |  | `spi/COB_Div_RdYlBu.rgba` |
| [COB_Div_RdYlGn](spi.md#COB_Div_RdYlGn) | `COB_Div_RdYlGn` | SPI | colorbrewer | linear |  |  | `spi/COB_Div_RdYlGn.rgba` |
| [COB_Div_Spectral](spi.md#COB_Div_Spectral) | `COB_Div_Spectral` | SPI | colorbrewer | linear |  |  | `spi/COB_Div_Spectral.rgba` |
| [COB_Qua_Paired](spi.md#COB_Qua_Paired) | `COB_Qua_Paired` | SPI | colorbrewer | linear |  |  | `spi/COB_Qua_Paired.rgba` |
| [COB_Qua_Set3](spi.md#COB_Qua_Set3) | `COB_Qua_Set3` | SPI | colorbrewer | linear |  |  | `spi/COB_Qua_Set3.rgba` |
| [COB_Seq_MHue_BuGn](spi.md#COB_Seq_MHue_BuGn) | `COB_Seq_MHue_BuGn` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_BuGn.rgba` |
| [COB_Seq_MHue_BuPu](spi.md#COB_Seq_MHue_BuPu) | `COB_Seq_MHue_BuPu` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_BuPu.rgba` |
| [COB_Seq_MHue_GnBu](spi.md#COB_Seq_MHue_GnBu) | `COB_Seq_MHue_GnBu` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_GnBu.rgba` |
| [COB_Seq_MHue_OrRd](spi.md#COB_Seq_MHue_OrRd) | `COB_Seq_MHue_OrRd` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_OrRd.rgba` |
| [COB_Seq_MHue_OrRd_NoWhite](spi.md#COB_Seq_MHue_OrRd_NoWhite) | `COB_Seq_MHue_OrRd_NoWhite` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_OrRd_NoWhite.rgba` |
| [COB_Seq_MHue_PuBu](spi.md#COB_Seq_MHue_PuBu) | `COB_Seq_MHue_PuBu` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_PuBu.rgba` |
| [COB_Seq_MHue_PuBuGn](spi.md#COB_Seq_MHue_PuBuGn) | `COB_Seq_MHue_PuBuGn` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_PuBuGn.rgba` |
| [COB_Seq_MHue_PuRd](spi.md#COB_Seq_MHue_PuRd) | `COB_Seq_MHue_PuRd` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_PuRd.rgba` |
| [COB_Seq_MHue_RdPu](spi.md#COB_Seq_MHue_RdPu) | `COB_Seq_MHue_RdPu` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_RdPu.rgba` |
| [COB_Seq_MHue_YlGn](spi.md#COB_Seq_MHue_YlGn) | `COB_Seq_MHue_YlGn` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_YlGn.rgba` |
| [COB_Seq_MHue_YlGnBu](spi.md#COB_Seq_MHue_YlGnBu) | `COB_Seq_MHue_YlGnBu` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_YlGnBu.rgba` |
| [COB_Seq_MHue_YlOrBr](spi.md#COB_Seq_MHue_YlOrBr) | `COB_Seq_MHue_YlOrBr` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_YlOrBr.rgba` |
| [COB_Seq_MHue_YlOrRd](spi.md#COB_Seq_MHue_YlOrRd) | `COB_Seq_MHue_YlOrRd` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_MHue_YlOrRd.rgba` |
| [COB_Seq_SHue_Blues](spi.md#COB_Seq_SHue_Blues) | `COB_Seq_SHue_Blues` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_SHue_Blues.rgba` |
| [COB_Seq_SHue_Greens](spi.md#COB_Seq_SHue_Greens) | `COB_Seq_SHue_Greens` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_SHue_Greens.rgba` |
| [COB_Seq_SHue_Greys](spi.md#COB_Seq_SHue_Greys) | `COB_Seq_SHue_Greys` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_SHue_Greys.rgba` |
| [COB_Seq_SHue_Oranges](spi.md#COB_Seq_SHue_Oranges) | `COB_Seq_SHue_Oranges` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_SHue_Oranges.rgba` |
| [COB_Seq_SHue_Purples](spi.md#COB_Seq_SHue_Purples) | `COB_Seq_SHue_Purples` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_SHue_Purples.rgba` |
| [COB_Seq_SHue_Reds](spi.md#COB_Seq_SHue_Reds) | `COB_Seq_SHue_Reds` | SPI | colorbrewer | linear |  |  | `spi/COB_Seq_SHue_Reds.rgba` |
| [CPR](cmc-wms.md#CPR) | `CPR` | CMC WMS | other | discrete |  |  | `spi/CPR.rgba` |
| [EnsembleWinds](cmc-wms.md#EnsembleWinds) | `EnsembleWinds` | CMC WMS | other | linear |  |  | `spi/EnsembleWinds.rgba` |
| [F1_Pcpn_GFS](cmc-wms.md#F1_Pcpn_GFS) | `F1_Pcpn_GFS` | CMC WMS | other | discrete |  |  | `spi/F1_Pcpn_GFS.rgba` |
| [FRTP](cmc-wms.md#FRTP) | `FRTP` | CMC WMS | other | discrete |  |  | `spi/FRTP.rgba` |
| [FST](cmc-wms.md#FST) | `FST` | CMC WMS | other | discrete |  |  | `spi/FST.rgba` |
| [FWK_Diff](cmc-wms.md#FWK_Diff) | `FWK_Diff` | CMC WMS | other | linear |  |  | `spi/FWK_Diff.rgba` |
| [F_Cloud_trans](cmc-wms.md#F_Cloud_trans) | `F_Cloud_trans` | CMC WMS | other | discrete |  |  | `spi/F_Cloud_trans.rgba` |
| [F_Drybulb_Temperature](cmc-wms.md#F_Drybulb_Temperature) | `F_Drybulb_Temperature` | CMC WMS | other | discrete |  |  | `spi/F_Drybulb_Temperature.rgba` |
| [F_LAM_SND](cmc-wms.md#F_LAM_SND) | `F_LAM_SND` | CMC WMS | other | linear |  |  | `spi/F_LAM_SND.rgba` |
| [F_LAM_cold_mask](cmc-wms.md#F_LAM_cold_mask) | `F_LAM_cold_mask` | CMC WMS | other | discrete |  |  | `spi/F_LAM_cold_mask.rgba` |
| [F_LAM_delta_temp](cmc-wms.md#F_LAM_delta_temp) | `F_LAM_delta_temp` | CMC WMS | other | discrete |  |  | `spi/F_LAM_delta_temp.rgba` |
| [F_LAM_flash_freeze](cmc-wms.md#F_LAM_flash_freeze) | `F_LAM_flash_freeze` | CMC WMS | other | discrete |  |  | `spi/F_LAM_flash_freeze.rgba` |
| [F_LAM_pres](cmc-wms.md#F_LAM_pres) | `F_LAM_pres` | CMC WMS | other | discrete |  |  | `spi/F_LAM_pres.rgba` |
| [F_LAM_rate](cmc-wms.md#F_LAM_rate) | `F_LAM_rate` | CMC WMS | other | discrete |  |  | `spi/F_LAM_rate.rgba` |
| [F_LAM_warm_mask](cmc-wms.md#F_LAM_warm_mask) | `F_LAM_warm_mask` | CMC WMS | other | discrete |  |  | `spi/F_LAM_warm_mask.rgba` |
| [F_LAM_wind](cmc-wms.md#F_LAM_wind) | `F_LAM_wind` | CMC WMS | other | discrete |  |  | `spi/F_LAM_wind.rgba` |
| [F_Pcpn_GFS](cmc-wms.md#F_Pcpn_GFS) | `F_Pcpn_GFS` | CMC WMS | other | discrete |  |  | `spi/F_Pcpn_GFS.rgba` |
| [Fog](cmc-wms.md#Fog) | `Fog` | CMC WMS | precip | discrete |  |  | `spi/Fog.rgba` |
| [Fog_ens](cmc-wms.md#Fog_ens) | `Fog_ens` | CMC WMS | precip | discrete |  |  | `spi/Fog_ens.rgba` |
| [Frzg_Thk](cmc-wms.md#Frzg_Thk) | `Frzg_Thk` | CMC WMS | other | discrete |  |  | `spi/Frzg_Thk.rgba` |
| [GFS_delta_wind](cmc-wms.md#GFS_delta_wind) | `GFS_delta_wind` | CMC WMS | other | discrete |  |  | `spi/GFS_delta_wind.rgba` |
| [GIOPS_Currents](cmc-wms.md#GIOPS_Currents) | `GIOPS_Currents` | CMC WMS | other | discrete |  |  | `spi/GIOPS_Currents.rgba` |
| [GIOPS_IceConc](cmc-wms.md#GIOPS_IceConc) | `GIOPS_IceConc` | CMC WMS | other | discrete |  |  | `spi/GIOPS_IceConc.rgba` |
| [GIOPS_IceThick](cmc-wms.md#GIOPS_IceThick) | `GIOPS_IceThick` | CMC WMS | other | discrete |  |  | `spi/GIOPS_IceThick.rgba` |
| [HAL_AFLB](cmc-wms.md#HAL_AFLB) | `HAL_AFLB` | CMC WMS | stability | linear |  |  | `spi/HAL_AFLB.rgba` |
| [HAL_AVSP](cmc-wms.md#HAL_AVSP) | `HAL_AVSP` | CMC WMS | stability | linear |  |  | `spi/HAL_AVSP.rgba` |
| [HAL_AVTD](cmc-wms.md#HAL_AVTD) | `HAL_AVTD` | CMC WMS | stability | linear |  |  | `spi/HAL_AVTD.rgba` |
| [HAL_BWD06](cmc-wms.md#HAL_BWD06) | `HAL_BWD06` | CMC WMS | stability | linear |  |  | `spi/HAL_BWD06.rgba` |
| [HAL_BWR](cmc-wms.md#HAL_BWR) | `HAL_BWR` | CMC WMS | stability | linear |  |  | `spi/HAL_BWR.rgba` |
| [HAL_BWR_transparent](cmc-wms.md#HAL_BWR_transparent) | `HAL_BWR_transparent` | CMC WMS | stability | linear |  |  | `spi/HAL_BWR_transparent.rgba` |
| [HAL_CALTIA](cmc-wms.md#HAL_CALTIA) | `HAL_CALTIA` | CMC WMS | stability | linear |  |  | `spi/HAL_CALTIA.rgba` |
| [HAL_CAPE](cmc-wms.md#HAL_CAPE) | `HAL_CAPE` | CMC WMS | stability | linear |  |  | `spi/HAL_CAPE.rgba` |
| [HAL_CAPE2](cmc-wms.md#HAL_CAPE2) | `HAL_CAPE2` | CMC WMS | stability | linear |  |  | `spi/HAL_CAPE2.rgba` |
| [HAL_CEIL](cmc-wms.md#HAL_CEIL) | `HAL_CEIL` | CMC WMS | stability | linear |  |  | `spi/HAL_CEIL.rgba` |
| [HAL_CIN](cmc-wms.md#HAL_CIN) | `HAL_CIN` | CMC WMS | stability | linear |  |  | `spi/HAL_CIN.rgba` |
| [HAL_CINV1](cmc-wms.md#HAL_CINV1) | `HAL_CINV1` | CMC WMS | stability | linear |  |  | `spi/HAL_CINV1.rgba` |
| [HAL_COM1](cmc-wms.md#HAL_COM1) | `HAL_COM1` | CMC WMS | stability | linear |  |  | `spi/HAL_COM1.rgba` |
| [HAL_COMP](cmc-wms.md#HAL_COMP) | `HAL_COMP` | CMC WMS | stability | linear |  |  | `spi/HAL_COMP.rgba` |
| [HAL_CONVECSEVERITY](cmc-wms.md#HAL_CONVECSEVERITY) | `HAL_CONVECSEVERITY` | CMC WMS | stability | linear |  |  | `spi/HAL_CONVECSEVERITY.rgba` |
| [HAL_CVPQ](cmc-wms.md#HAL_CVPQ) | `HAL_CVPQ` | CMC WMS | stability | linear |  |  | `spi/HAL_CVPQ.rgba` |
| [HAL_DT75](cmc-wms.md#HAL_DT75) | `HAL_DT75` | CMC WMS | stability | linear |  |  | `spi/HAL_DT75.rgba` |
| [HAL_FGSEVERE](cmc-wms.md#HAL_FGSEVERE) | `HAL_FGSEVERE` | CMC WMS | stability | linear |  |  | `spi/HAL_FGSEVERE.rgba` |
| [HAL_FP12](cmc-wms.md#HAL_FP12) | `HAL_FP12` | CMC WMS | stability | linear |  |  | `spi/HAL_FP12.rgba` |
| [HAL_FRACCUM](cmc-wms.md#HAL_FRACCUM) | `HAL_FRACCUM` | CMC WMS | stability | linear |  |  | `spi/HAL_FRACCUM.rgba` |
| [HAL_FRZRA](cmc-wms.md#HAL_FRZRA) | `HAL_FRZRA` | CMC WMS | stability | linear |  |  | `spi/HAL_FRZRA.rgba` |
| [HAL_FZLV](cmc-wms.md#HAL_FZLV) | `HAL_FZLV` | CMC WMS | stability | linear |  |  | `spi/HAL_FZLV.rgba` |
| [HAL_GREEN](cmc-wms.md#HAL_GREEN) | `HAL_GREEN` | CMC WMS | stability | linear |  |  | `spi/HAL_GREEN.rgba` |
| [HAL_IFOG](cmc-wms.md#HAL_IFOG) | `HAL_IFOG` | CMC WMS | stability | linear |  |  | `spi/HAL_IFOG.rgba` |
| [HAL_IXFG](cmc-wms.md#HAL_IXFG) | `HAL_IXFG` | CMC WMS | stability | linear |  |  | `spi/HAL_IXFG.rgba` |
| [HAL_LIGHTNING](cmc-wms.md#HAL_LIGHTNING) | `HAL_LIGHTNING` | CMC WMS | stability | linear |  |  | `spi/HAL_LIGHTNING.rgba` |
| [HAL_LIGHTNING1](cmc-wms.md#HAL_LIGHTNING1) | `HAL_LIGHTNING1` | CMC WMS | stability | linear |  |  | `spi/HAL_LIGHTNING1.rgba` |
| [HAL_MULPL](cmc-wms.md#HAL_MULPL) | `HAL_MULPL` | CMC WMS | stability | linear |  |  | `spi/HAL_MULPL.rgba` |
| [HAL_NSTP](cmc-wms.md#HAL_NSTP) | `HAL_NSTP` | CMC WMS | stability | linear |  |  | `spi/HAL_NSTP.rgba` |
| [HAL_OTH_Lightning](cmc-wms.md#HAL_OTH_Lightning) | `HAL_OTH_Lightning` | CMC WMS | stability | linear |  |  | `spi/HAL_OTH_Lightning.rgba` |
| [HAL_PRECIPACCUM](cmc-wms.md#HAL_PRECIPACCUM) | `HAL_PRECIPACCUM` | CMC WMS | stability | linear |  |  | `spi/HAL_PRECIPACCUM.rgba` |
| [HAL_PROB_ML](cmc-wms.md#HAL_PROB_ML) | `HAL_PROB_ML` | CMC WMS | stability | linear |  |  | `spi/HAL_PROB_ML.rgba` |
| [HAL_PTYP](cmc-wms.md#HAL_PTYP) | `HAL_PTYP` | CMC WMS | stability | linear |  |  | `spi/HAL_PTYP.rgba` |
| [HAL_REC_Col.std1](cmc-wms.md#HAL_REC_Col_std1) | `HAL_REC_Col_std1` | CMC WMS | stability | linear |  |  | `spi/HAL_REC_Col.std1.rgba` |
| [HAL_REDBLUE](cmc-wms.md#HAL_REDBLUE) | `HAL_REDBLUE` | CMC WMS | stability | linear |  |  | `spi/HAL_REDBLUE.rgba` |
| [HAL_REDPURPLEBLUE](cmc-wms.md#HAL_REDPURPLEBLUE) | `HAL_REDPURPLEBLUE` | CMC WMS | stability | discrete |  |  | `spi/HAL_REDPURPLEBLUE.rgba` |
| [HAL_RNACCUM](cmc-wms.md#HAL_RNACCUM) | `HAL_RNACCUM` | CMC WMS | stability | linear |  |  | `spi/HAL_RNACCUM.rgba` |
| [HAL_RWB](cmc-wms.md#HAL_RWB) | `HAL_RWB` | CMC WMS | stability | linear |  |  | `spi/HAL_RWB.rgba` |
| [HAL_SD](cmc-wms.md#HAL_SD) | `HAL_SD` | CMC WMS | stability | linear |  |  | `spi/HAL_SD.rgba` |
| [HAL_STP](cmc-wms.md#HAL_STP) | `HAL_STP` | CMC WMS | stability | linear |  |  | `spi/HAL_STP.rgba` |
| [HAL_SVIS](cmc-wms.md#HAL_SVIS) | `HAL_SVIS` | CMC WMS | stability | linear |  |  | `spi/HAL_SVIS.rgba` |
| [HAL_SWRA](cmc-wms.md#HAL_SWRA) | `HAL_SWRA` | CMC WMS | stability | linear |  |  | `spi/HAL_SWRA.rgba` |
| [HAL_TEST](cmc-wms.md#HAL_TEST) | `HAL_TEST` | CMC WMS | stability | linear |  |  | `spi/HAL_TEST.rgba` |
| [HAL_URP_Reflectivity](cmc-wms.md#HAL_URP_Reflectivity) | `HAL_URP_Reflectivity` | CMC WMS | stability | discrete |  |  | `spi/HAL_URP_Reflectivity.rgba` |
| [HAL_WBFZ](cmc-wms.md#HAL_WBFZ) | `HAL_WBFZ` | CMC WMS | stability | linear |  |  | `spi/HAL_WBFZ.rgba` |
| [HAL_WINDCHILL](cmc-wms.md#HAL_WINDCHILL) | `HAL_WINDCHILL` | CMC WMS | stability | linear |  |  | `spi/HAL_WINDCHILL.rgba` |
| [HMX](cmc-wms.md#HMX) | `HMX` | CMC WMS | other | discrete |  |  | `spi/HMX.rgba` |
| [H_SN](cmc-wms.md#H_SN) | `H_SN` | CMC WMS | other | discrete |  |  | `spi/H_SN.rgba` |
| [I_WIND_uv@sfc1@gzsfc_spi](cmc-wms.md#I_WIND_uv_sfc1_gzsfc_spi) | `I_WIND_uv_sfc1_gzsfc_spi` | CMC WMS | other | discrete |  |  | `spi/I_WIND_uv@sfc1@gzsfc_spi.rgba` |
| [Increment](cmc-wms.md#Increment) | `Increment` | CMC WMS | other | discrete |  |  | `spi/Increment.rgba` |
| [LOG](cmc-wms.md#LOG) | `LOG` | CMC WMS | other | linear |  |  | `spi/LOG.rgba` |
| [MACLAB_DART_OTH_CaPA06](cmc-wms.md#MACLAB_DART_OTH_CaPA06) | `MACLAB_DART_OTH_CaPA06` | CMC WMS | other | discrete |  |  | `spi/MACLAB_DART_OTH_CaPA06.rgba` |
| [MACLAB_DART_OTH_CaPA24](cmc-wms.md#MACLAB_DART_OTH_CaPA24) | `MACLAB_DART_OTH_CaPA24` | CMC WMS | other | discrete |  |  | `spi/MACLAB_DART_OTH_CaPA24.rgba` |
| [MACLAB_DART_OTH_Radar](cmc-wms.md#MACLAB_DART_OTH_Radar) | `MACLAB_DART_OTH_Radar` | CMC WMS | other | linear |  |  | `spi/MACLAB_DART_OTH_Radar.rgba` |
| [MACLAB_DART_URP_Precip](cmc-wms.md#MACLAB_DART_URP_Precip) | `MACLAB_DART_URP_Precip` | CMC WMS | other | discrete |  |  | `spi/MACLAB_DART_URP_Precip.rgba` |
| [MAP_WW3_PD](cmc-wms.md#MAP_WW3_PD) | `MAP_WW3_PD` | CMC WMS | other | linear |  |  | `spi/MAP_WW3_PD.rgba` |
| [MAP_WW3_WH](cmc-wms.md#MAP_WW3_WH) | `MAP_WW3_WH` | CMC WMS | other | discrete |  |  | `spi/MAP_WW3_WH.rgba` |
| [NAT_col_PR](cmc-wms.md#NAT_col_PR) | `NAT_col_PR` | CMC WMS | other | linear |  |  | `spi/NAT_col_PR.rgba` |
| [NCWEONG_H_SN](cmc-wms.md#NCWEONG_H_SN) | `NCWEONG_H_SN` | CMC WMS | other | discrete |  |  | `spi/NCWEONG_H_SN.rgba` |
| [NCWEONG_PDM](cmc-wms.md#NCWEONG_PDM) | `NCWEONG_PDM` | CMC WMS | other | discrete |  |  | `spi/NCWEONG_PDM.rgba` |
| [NINJO_PRECIP](cmc-wms.md#NINJO_PRECIP) | `NINJO_PRECIP` | CMC WMS | other | linear |  |  | `spi/NINJO_PRECIP.rgba` |
| [NINJO_RADAR](cmc-wms.md#NINJO_RADAR) | `NINJO_RADAR` | CMC WMS | other | discrete |  |  | `spi/NINJO_RADAR.rgba` |
| [NINJO_VIS](cmc-wms.md#NINJO_VIS) | `NINJO_VIS` | CMC WMS | other | linear |  |  | `spi/NINJO_VIS.rgba` |
| [NW](cmc-wms.md#NW) | `NW` | CMC WMS | other | discrete |  |  | `spi/NW.rgba` |
| [OTH_Bias](spi.md#OTH_Bias) | `OTH_Bias` | SPI | other | linear |  |  | `spi/OTH_Bias.rgba` |
| [OTH_Black2White](spi.md#OTH_Black2White) | `OTH_Black2White` | SPI | other | linear |  |  | `spi/OTH_Black2White.rgba` |
| [OTH_CaPA06](cmc-wms.md#OTH_CaPA06) | `OTH_CaPA06` | CMC WMS | other | discrete |  |  | `spi/OTH_CaPA06.rgba` |
| [OTH_CaPA24](cmc-wms.md#OTH_CaPA24) | `OTH_CaPA24` | CMC WMS | other | discrete |  |  | `spi/OTH_CaPA24.rgba` |
| [OTH_CaPALAB](cmc-wms.md#OTH_CaPALAB) | `OTH_CaPALAB` | CMC WMS | other | discrete |  |  | `spi/OTH_CaPALAB.rgba` |
| [OTH_CaPALAB_RADAR](cmc-wms.md#OTH_CaPALAB_RADAR) | `OTH_CaPALAB_RADAR` | CMC WMS | other | discrete |  |  | `spi/OTH_CaPALAB_RADAR.rgba` |
| [OTH_Clouds](spi.md#OTH_Clouds) | `OTH_Clouds` | SPI | other | linear |  |  | `spi/OTH_Clouds.rgba` |
| [OTH_GreenDay](spi.md#OTH_GreenDay) | `OTH_GreenDay` | SPI | other | linear |  |  | `spi/OTH_GreenDay.rgba` |
| [OTH_Lightning](spi.md#OTH_Lightning) | `OTH_Lightning` | SPI | other | linear |  |  | `spi/OTH_Lightning.rgba` |
| [OTH_PCPTYPE](cmc-wms.md#OTH_PCPTYPE) | `OTH_PCPTYPE` | CMC WMS | other | discrete |  |  | `spi/OTH_PCPTYPE.rgba` |
| [OTH_Radar](cmc-wms.md#OTH_Radar) | `OTH_Radar` | CMC WMS | other | linear |  |  | `spi/OTH_Radar.rgba` |
| [OTH_TEMPANOM](cmc-wms.md#OTH_TEMPANOM) | `OTH_TEMPANOM` | CMC WMS | other | linear |  |  | `spi/OTH_TEMPANOM.rgba` |
| [OTH_White2Black](spi.md#OTH_White2Black) | `OTH_White2Black` | SPI | other | linear |  |  | `spi/OTH_White2Black.rgba` |
| [PDM](cmc-wms.md#PDM) | `PDM` | CMC WMS | other | discrete |  |  | `spi/PDM.rgba` |
| [PII](cmc-wms.md#PII) | `PII` | CMC WMS | other | discrete |  |  | `spi/PII.rgba` |
| [PN](cmc-wms.md#PN) | `PN` | CMC WMS | pressure | discrete |  | PN | `spi/PN.rgba` |
| [POP](cmc-wms.md#POP) | `POP` | CMC WMS | other | discrete |  |  | `spi/POP.rgba` |
| [PRC](cmc-wms.md#PRC) | `PRC` | CMC WMS | other | discrete |  |  | `spi/PRC.rgba` |
| [PRES_DIFF_Bias](cmc-wms.md#PRES_DIFF_Bias) | `PRES_DIFF_Bias` | CMC WMS | other | discrete |  |  | `spi/PRES_DIFF_Bias.rgba` |
| [PR_QPF_colorbar](cmc-wms.md#PR_QPF_colorbar) | `PR_QPF_colorbar` | CMC WMS | other | linear |  |  | `spi/PR_QPF_colorbar.rgba` |
| [Precip_type_ir2](cmc-wms.md#Precip_type_ir2) | `Precip_type_ir2` | CMC WMS | precip | linear |  |  | `spi/Precip_type_ir2.rgba` |
| [Pres_Type](cmc-wms.md#Pres_Type) | `Pres_Type` | CMC WMS | other | discrete |  |  | `spi/Pres_Type.rgba` |
| [Probability2_fromTSP](cmc-wms.md#Probability2_fromTSP) | `Probability2_fromTSP` | CMC WMS | other | discrete |  |  | `spi/Probability2_fromTSP.rgba` |
| [Probability_0-to-100](cmc-wms.md#Probability_0_to_100) | `Probability_0_to_100` | CMC WMS | other | discrete |  |  | `spi/Probability_0-to-100.rgba` |
| [REC_B&B1](spi.md#REC_B_B1) | `REC_B_B1` | SPI | spi | linear |  |  | `spi/REC_B&B1.rgba` |
| [REC_B&B2](spi.md#REC_B_B2) | `REC_B_B2` | SPI | spi | linear |  |  | `spi/REC_B&B2.rgba` |
| [REC_Beach](spi.md#REC_Beach) | `REC_Beach` | SPI | spi | linear |  |  | `spi/REC_Beach.rgba` |
| [REC_Col.BlackWhite](cmc-wms.md#REC_Col_BlackWhite) | `REC_Col_BlackWhite` | CMC WMS | spi | linear |  |  | `spi/REC_Col.BlackWhite.rgba` |
| [REC_Col.WhiteBlack](cmc-wms.md#REC_Col_WhiteBlack) | `REC_Col_WhiteBlack` | CMC WMS | spi | linear |  |  | `spi/REC_Col.WhiteBlack.rgba` |
| [REC_Col.std1.inverse](cmc-wms.md#REC_Col_std1_inverse) | `REC_Col_std1_inverse` | CMC WMS | spi | linear |  |  | `spi/REC_Col.std1.inverse.rgba` |
| [REC_Col.std1.reverseblues](cmc-wms.md#REC_Col_std1_reverseblues) | `REC_Col_std1_reverseblues` | CMC WMS | spi | linear |  |  | `spi/REC_Col.std1.reverseblues.rgba` |
| [REC_Col.std1](spi.md#REC_Col_std1) | `REC_Col_std1` | SPI | spi | linear |  |  | `spi/REC_Col.std1.rgba` |
| [REC_Col.std2](spi.md#REC_Col_std2) | `REC_Col_std2` | SPI | spi | linear |  |  | `spi/REC_Col.std2.rgba` |
| [REC_Default](spi.md#REC_Default) | `REC_Default` | SPI | spi | linear |  |  | `spi/REC_Default.rgba` |
| [REC_Ether](spi.md#REC_Ether) | `REC_Ether` | SPI | spi | linear |  |  | `spi/REC_Ether.rgba` |
| [REC_Gray](spi.md#REC_Gray) | `REC_Gray` | SPI | spi | linear |  |  | `spi/REC_Gray.rgba` |
| [REC_GrayCycle](spi.md#REC_GrayCycle) | `REC_GrayCycle` | SPI | spi | linear |  |  | `spi/REC_GrayCycle.rgba` |
| [REC_Hue](spi.md#REC_Hue) | `REC_Hue` | SPI | spi | linear |  |  | `spi/REC_Hue.rgba` |
| [REC_Nature](spi.md#REC_Nature) | `REC_Nature` | SPI | spi | linear |  |  | `spi/REC_Nature.rgba` |
| [REC_Ocean](spi.md#REC_Ocean) | `REC_Ocean` | SPI | spi | linear |  |  | `spi/REC_Ocean.rgba` |
| [REC_PBridge](spi.md#REC_PBridge) | `REC_PBridge` | SPI | spi | linear |  |  | `spi/REC_PBridge.rgba` |
| [REC_Purple](spi.md#REC_Purple) | `REC_Purple` | SPI | spi | linear |  |  | `spi/REC_Purple.rgba` |
| [REC_R&B1](spi.md#REC_R_B1) | `REC_R_B1` | SPI | spi | linear |  |  | `spi/REC_R&B1.rgba` |
| [REC_R&B2](spi.md#REC_R_B2) | `REC_R_B2` | SPI | spi | linear |  |  | `spi/REC_R&B2.rgba` |
| [REC_Rainbow](spi.md#REC_Rainbow) | `REC_Rainbow` | SPI | spi | linear |  |  | `spi/REC_Rainbow.rgba` |
| [REC_Rhubarb](spi.md#REC_Rhubarb) | `REC_Rhubarb` | SPI | spi | linear |  |  | `spi/REC_Rhubarb.rgba` |
| [REC_Slate](spi.md#REC_Slate) | `REC_Slate` | SPI | spi | linear |  |  | `spi/REC_Slate.rgba` |
| [REC_Smog](spi.md#REC_Smog) | `REC_Smog` | SPI | spi | linear |  |  | `spi/REC_Smog.rgba` |
| [REC_Test4](spi.md#REC_Test4) | `REC_Test4` | SPI | spi | linear |  |  | `spi/REC_Test4.rgba` |
| [REC_Volcano](spi.md#REC_Volcano) | `REC_Volcano` | SPI | spi | linear |  |  | `spi/REC_Volcano.rgba` |
| [REC_Warp](spi.md#REC_Warp) | `REC_Warp` | SPI | spi | linear |  |  | `spi/REC_Warp.rgba` |
| [SFC_MG_BlueGreen](spi.md#SFC_MG_BlueGreen) | `SFC_MG_BlueGreen` | SPI | land | linear |  |  | `spi/SFC_MG_BlueGreen.rgba` |
| [SFC_VG_26Types](spi.md#SFC_VG_26Types) | `SFC_VG_26Types` | SPI | land | discrete |  |  | `spi/SFC_VG_26Types.rgba` |
| [SST_difference_summer](cmc-wms.md#SST_difference_summer) | `SST_difference_summer` | CMC WMS | ocean | linear |  |  | `spi/SST_difference_summer.rgba` |
| [SWI](cmc-wms.md#SWI) | `SWI` | CMC WMS | other | linear |  |  | `spi/SWI.rgba` |
| [T6](cmc-wms.md#T6) | `T6` | CMC WMS | other | discrete |  |  | `spi/T6.rgba` |
| [THK51](cmc-wms.md#THK51) | `THK51` | CMC WMS | other | discrete |  |  | `spi/THK51.rgba` |
| [THK71](cmc-wms.md#THK71) | `THK71` | CMC WMS | other | discrete |  |  | `spi/THK71.rgba` |
| [THK78](cmc-wms.md#THK78) | `THK78` | CMC WMS | other | discrete |  |  | `spi/THK78.rgba` |
| [THK81](cmc-wms.md#THK81) | `THK81` | CMC WMS | other | discrete |  |  | `spi/THK81.rgba` |
| [TT](cmc-wms.md#TT) | `TT` | CMC WMS | temperature | discrete |  | TT | `spi/TT.rgba` |
| [TemperatureColors](cmc-wms.md#TemperatureColors) | `TemperatureColors` | CMC WMS | temperature | discrete |  |  | `spi/TemperatureColors.rgba` |
| [URP_8Colors](spi.md#URP_8Colors) | `URP_8Colors` | SPI | precip | discrete |  |  | `spi/URP_8Colors.rgba` |
| [URP_Precip](cmc-wms.md#URP_Precip) | `URP_Precip` | CMC WMS | precip | discrete |  |  | `spi/URP_Precip.rgba` |
| [URP_Reflectivity](spi.md#URP_Reflectivity) | `URP_Reflectivity` | SPI | precip | discrete |  |  | `spi/URP_Reflectivity.rgba` |
| [UV](cmc-wms.md#UV) | `UV` | CMC WMS | other | discrete |  |  | `spi/UV.rgba` |
| [VIS1](cmc-wms.md#VIS1) | `VIS1` | CMC WMS | other | discrete |  |  | `spi/VIS1.rgba` |
| [VISB](cmc-wms.md#VISB) | `VISB` | CMC WMS | other | discrete |  |  | `spi/VISB.rgba` |
| [WIND_uv_spi](cmc-wms.md#WIND_uv_spi) | `WIND_uv_spi` | CMC WMS | wind | discrete |  | WSPEED | `spi/WIND_uv_spi.rgba` |
| [WIND_wge_spi](cmc-wms.md#WIND_wge_spi) | `WIND_wge_spi` | CMC WMS | wind | discrete |  | WSPEED | `spi/WIND_wge_spi.rgba` |
| [Zero_One_Two_Three](cmc-wms.md#Zero_One_Two_Three) | `Zero_One_Two_Three` | CMC WMS | other | discrete |  |  | `spi/Zero_One_Two_Three.rgba` |
| [Zero_or_One](cmc-wms.md#Zero_or_One) | `Zero_or_One` | CMC WMS | other | discrete |  |  | `spi/Zero_or_One.rgba` |
| [anomaly_3cat](cmc-wms.md#anomaly_3cat) | `anomaly_3cat` | CMC WMS | other | discrete |  |  | `spi/anomaly_3cat.rgba` |
| [dube_amt](cmc-wms.md#dube_amt) | `dube_amt` | CMC WMS | other | linear |  |  | `spi/dube_amt.rgba` |
| [dube_slr](cmc-wms.md#dube_slr) | `dube_slr` | CMC WMS | other | linear |  |  | `spi/dube_slr.rgba` |
| [frzgspray](cmc-wms.md#frzgspray) | `frzgspray` | CMC WMS | other | linear |  |  | `spi/frzgspray.rgba` |
| [frzgspray_cat](cmc-wms.md#frzgspray_cat) | `frzgspray_cat` | CMC WMS | other | linear |  |  | `spi/frzgspray_cat.rgba` |
| [frzgspray_diff](cmc-wms.md#frzgspray_diff) | `frzgspray_diff` | CMC WMS | other | linear |  |  | `spi/frzgspray_diff.rgba` |
| [frzgspray_ice](cmc-wms.md#frzgspray_ice) | `frzgspray_ice` | CMC WMS | other | linear |  |  | `spi/frzgspray_ice.rgba` |
| [glfstlr_3_color_ISTR](cmc-wms.md#glfstlr_3_color_ISTR) | `glfstlr_3_color_ISTR` | CMC WMS | other | discrete |  |  | `spi/glfstlr_3_color_ISTR.rgba` |
| [glfstlr_coupled_GE](cmc-wms.md#glfstlr_coupled_GE) | `glfstlr_coupled_GE` | CMC WMS | other | discrete |  |  | `spi/glfstlr_coupled_GE.rgba` |
| [glfstlr_coupled_GL](cmc-wms.md#glfstlr_coupled_GL) | `glfstlr_coupled_GL` | CMC WMS | other | discrete |  |  | `spi/glfstlr_coupled_GL.rgba` |
| [glfstlr_coupled_PN](cmc-wms.md#glfstlr_coupled_PN) | `glfstlr_coupled_PN` | CMC WMS | other | discrete |  |  | `spi/glfstlr_coupled_PN.rgba` |
| [glfstlr_coupled_UV](cmc-wms.md#glfstlr_coupled_UV) | `glfstlr_coupled_UV` | CMC WMS | other | discrete |  |  | `spi/glfstlr_coupled_UV.rgba` |
| [ice_coverage](cmc-wms.md#ice_coverage) | `ice_coverage` | CMC WMS | other | discrete |  |  | `spi/ice_coverage.rgba` |
| [palette_risque](cmc-wms.md#palette_risque) | `palette_risque` | CMC WMS | other | linear |  |  | `spi/palette_risque.rgba` |
| [precip_type](cmc-wms.md#precip_type) | `precip_type` | CMC WMS | precip | linear |  |  | `spi/precip_type.rgba` |
| [rips_3_contours_ice_press](cmc-wms.md#rips_3_contours_ice_press) | `rips_3_contours_ice_press` | CMC WMS | other | discrete |  |  | `spi/rips_3_contours_ice_press.rgba` |
| [rips_black](cmc-wms.md#rips_black) | `rips_black` | CMC WMS | other | discrete |  |  | `spi/rips_black.rgba` |
| [rips_cvrg](cmc-wms.md#rips_cvrg) | `rips_cvrg` | CMC WMS | other | discrete |  |  | `spi/rips_cvrg.rgba` |
| [rips_cvrg2](cmc-wms.md#rips_cvrg2) | `rips_cvrg2` | CMC WMS | other | discrete |  |  | `spi/rips_cvrg2.rgba` |
| [rips_ice_flow](cmc-wms.md#rips_ice_flow) | `rips_ice_flow` | CMC WMS | other | discrete |  |  | `spi/rips_ice_flow.rgba` |
| [rips_ice_pressure](cmc-wms.md#rips_ice_pressure) | `rips_ice_pressure` | CMC WMS | other | linear |  |  | `spi/rips_ice_pressure.rgba` |
| [rips_thkns](cmc-wms.md#rips_thkns) | `rips_thkns` | CMC WMS | other | discrete |  |  | `spi/rips_thkns.rgba` |
| [rips_thkns2](cmc-wms.md#rips_thkns2) | `rips_thkns2` | CMC WMS | other | discrete |  |  | `spi/rips_thkns2.rgba` |
| [surge](cmc-wms.md#surge) | `surge` | CMC WMS | other | linear |  |  | `spi/surge.rgba` |
| [surge_gpobryt](cmc-wms.md#surge_gpobryt) | `surge_gpobryt` | CMC WMS | other | linear |  |  | `spi/surge_gpobryt.rgba` |
| [ww3_pbgyorpg](cmc-wms.md#ww3_pbgyorpg) | `ww3_pbgyorpg` | CMC WMS | other | linear |  |  | `spi/ww3_pbgyorpg.rgba` |
| [wxelements_VIS1v2](cmc-wms.md#wxelements_VIS1v2) | `wxelements_VIS1v2` | CMC WMS | other | discrete |  |  | `spi/wxelements_VIS1v2.rgba` |
