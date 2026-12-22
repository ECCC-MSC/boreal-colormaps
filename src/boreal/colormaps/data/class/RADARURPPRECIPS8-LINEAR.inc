    /* name_en: Precipitation rate
    name_fr: Taux de précipitation
    unit: (cm/h) */
    CLASS
      NAME "Undetected"
      GROUP "RADARURPPRECIPS8-LINEAR"
      EXPRESSION (0 <= [pixel] AND [pixel] < 0.1)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    CLASS
      NAME "0.1 - 0.2 (cm/h)"
      GROUP "RADARURPPRECIPS8-LINEAR"
      EXPRESSION (0.1 <= [pixel] AND [pixel] < 0.2)
      STYLE
        COLORRANGE 153 255 153 051 255 051
        DATARANGE 0.1 0.2
      END
    END
    CLASS
      NAME "0.2 - 0.3 (cm/h)"
      GROUP "RADARURPPRECIPS8-LINEAR"
      EXPRESSION (0.2 <= [pixel] AND [pixel] < 0.3)
      STYLE
        COLORRANGE 051 255 051 000 153 000
        DATARANGE 0.2 0.3
      END
    END
    CLASS
      NAME "0.3 - 0.75 (cm/h)"
      GROUP "RADARURPPRECIPS8-LINEAR"
      EXPRESSION (0.3 <= [pixel] AND [pixel] < 0.75)
      STYLE
        COLORRANGE 000 153 000 000 102 000
        DATARANGE 0.3 0.75
      END
    END
    CLASS
      NAME "0.75 - 1.5 (cm/h)"
      GROUP "RADARURPPRECIPS8-LINEAR"
      EXPRESSION (0.75 <= [pixel] AND [pixel] < 1.5)
      STYLE
        COLORRANGE 000 102 000 255 102 204
        DATARANGE 0.75 1.5
      END
    END
    CLASS
      NAME "1.5 - 3.0 (cm/h)"
      GROUP "RADARURPPRECIPS8-LINEAR"
      EXPRESSION (1.5 <= [pixel] AND [pixel] < 3.0)
      STYLE
        COLORRANGE 255 102 204 153 051 204
        DATARANGE 1.5 3.0
      END
    END
    CLASS
      NAME "3.0 - 5.0 (cm/h)"
      GROUP "RADARURPPRECIPS8-LINEAR"
      EXPRESSION (3.0 <= [pixel] AND [pixel] < 5.0)
      STYLE
        COLORRANGE 153 051 204 102 000 153
        DATARANGE 3.0 5.0
      END
    END
    CLASS
      NAME "5.0 - 10.0 (cm/h)"
      GROUP "RADARURPPRECIPS8-LINEAR"
      EXPRESSION (5.0 <= [pixel] AND [pixel] < 10.0)
      STYLE
        COLORRANGE 102 000 153 051 000 102
        DATARANGE 5.0 10.0
      END
    END
    CLASS
      NAME ">= 10.0 (cm/h)"
      GROUP "RADARURPPRECIPS8-LINEAR"
      EXPRESSION (10.0 <= [pixel])
      STYLE
        COLORRANGE 051 000 102 040 000 077
        DATARANGE 10.0 100.0
      END
    END
