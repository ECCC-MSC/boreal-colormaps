    CLASSGROUP "TotalRunoff-SpatialAvg12h"
    /* name_en: Total runoff averaged
    name_fr: Moyenne du ruissellement total
    unit: (mm/day) */
    CLASS
      NAME "< 0.5 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] < 2)
      STYLE
        COLORRANGE 161 1 67 161 1 67
        DATARANGE 0.0 0.5
      END
    END
    CLASS
      NAME "0.5 - 1 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1)
      STYLE
        COLORRANGE 161 1 67 234 73 75
        DATARANGE 0.5 1.0
      END
    END
    CLASS
      NAME "1 - 2 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLORRANGE 234 73 75 255 152 87
        DATARANGE 1.0 2.0
      END
    END
    CLASS
      NAME "2 - 4 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 4)
      STYLE
        COLORRANGE 255 152 87 252 227 147
        DATARANGE 2.0 4.0
      END
    END
    CLASS
      NAME "4 - 6 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 6)
      STYLE
        COLORRANGE 252 227 147 249 253 180
        DATARANGE 4.0 6.0
      END
    END
    CLASS
      NAME "6 - 8 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 6 AND [pixel] < 8)
      STYLE
        COLORRANGE 249 253 180 232 246 156
        DATARANGE 6.0 8.0
      END
    END
    CLASS
      NAME "8 - 10 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 10)
      STYLE
        COLORRANGE 232 246 156 196 230 161
        DATARANGE 8.0 10.0
      END
    END
    CLASS
      NAME "10 - 12 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 12)
      STYLE
        COLORRANGE 196 230 161 154 212 163
        DATARANGE 10.0 12.0
      END
    END
    CLASS
      NAME "12 - 14 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 12 AND [pixel] < 14)
      STYLE
        COLORRANGE 154 212 163 106 193 166
        DATARANGE 12.0 14.0
      END
    END
    CLASS
      NAME "14 - 16 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 14 AND [pixel] < 16)
      STYLE
        COLORRANGE 106 193 166 69 156 179
        DATARANGE 14.0 16.0
      END
    END
    CLASS
      NAME "16 - 18 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 16 AND [pixel] < 18)
      STYLE
        COLORRANGE 69 156 179 64 117 180
        DATARANGE 16.0 18.0
      END
    END
    CLASS
      NAME "18 - 20 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 18 AND [pixel] < 20)
      STYLE
        COLORRANGE 64 117 180 94 79 163
        DATARANGE 18.0 20.0
      END
    END
    CLASS
      NAME ">= 20 mm/day"
      GROUP "TotalRunoff-SpatialAvg12h"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 10000)
      STYLE
        COLORRANGE 94 79 163 94 79 163
        DATARANGE 20.0 22.0
      END
    END
