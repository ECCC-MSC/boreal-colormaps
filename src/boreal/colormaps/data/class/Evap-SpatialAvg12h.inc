    CLASSGROUP "Evap-SpatialAvg12h"
    /* name_en: Spatially-averaged evaporation
    name_fr: Évaporation moyennée spatiallement
    unit: (mm/day) */
    CLASS
      NAME "< -2 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] < -2)
      STYLE
        COLORRANGE 161 1 67 161 1 67
        DATARANGE -2.0 -10.0
      END
    END
    CLASS
      NAME "-2 -1 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= -2 AND [pixel] < -1)
      STYLE
        COLORRANGE 161 1 67 218 58 73
        DATARANGE -2.0 -1.0
      END
    END
    CLASS
      NAME "-1 -0.5 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= -1 AND [pixel] < -0.5)
      STYLE
        COLORRANGE 218 58 73 246 118 82
        DATARANGE -1.0 -0.5
      END
    END
    CLASS
      NAME "-0.5 0.0 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= -0.5 AND [pixel] < 0)
      STYLE
        COLORRANGE 246 118 82 254 179 108
        DATARANGE -0.5 0.0
      END
    END
    CLASS
      NAME "0.0 0.5 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 0.5)
      STYLE
        COLORRANGE 254 179 108 252 231 152
        DATARANGE 0.0 0.5
      END
    END
    CLASS
      NAME "0.5 1 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1)
      STYLE
        COLORRANGE 252 231 152 249 251 178
        DATARANGE 0.5 1.0
      END
    END
    CLASS
      NAME "1 2 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLORRANGE 249 251 178 237 248 163
        DATARANGE 1.0 2.0
      END
    END
    CLASS
      NAME "2 3 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 3)
      STYLE
        COLORRANGE 237 248 163 214 238 159
        DATARANGE 2.0 3.0
      END
    END
    CLASS
      NAME "3 4 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 3 AND [pixel] < 4)
      STYLE
        COLORRANGE 214 238 159 184 225 162
        DATARANGE 3.0 4.0
      END
    END
    CLASS
      NAME "4 5 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 5)
      STYLE
        COLORRANGE 184 225 162 151 211 163
        DATARANGE 4.0 5.0
      END
    END
    CLASS
      NAME "5 6 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 6)
      STYLE
        COLORRANGE 151 211 163 113 196 166
        DATARANGE 5.0 6.0
      END
    END
    CLASS
      NAME "6 7 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 6 AND [pixel] < 7)
      STYLE
        COLORRANGE 113 196 166 82 169 174
        DATARANGE 6.0 7.0
      END
    END
    CLASS
      NAME "7 8 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 7 AND [pixel] < 8)
      STYLE
        COLORRANGE 82 169 174 67 139 179
        DATARANGE 7.0 8.0
      END
    END
    CLASS
      NAME "8 9 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 9)
      STYLE
        COLORRANGE 67 139 179 70 109 176
        DATARANGE 8.0 9.0
      END
    END
    CLASS
      NAME "9 10 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 9 AND [pixel] < 10)
      STYLE
        COLORRANGE 70 109 176 94 79 163
        DATARANGE 9.0 10.0
      END
    END
    CLASS
      NAME ">= 10 mm/day"
      GROUP "Evap-SpatialAvg12h"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 1000)
      STYLE
        COLORRANGE 94 79 163 94 79 163
        DATARANGE 10.0 20.0
      END
    END
