    /* name_en: Salinity
    name_fr: Salinité
    unit: (psu) */
    CLASS
      NAME "30 - 31"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 31)
      STYLE
        COLOR 29 0 181
      END
    END
    CLASS
      NAME "31 - 32"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 31 AND [pixel] < 32)
      STYLE
        COLOR 42 0 238
      END
    END
    CLASS
      NAME "32 - 33"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 32 AND [pixel] < 33)
      STYLE
        COLOR 41 70 245
      END
    END
    CLASS
      NAME "33 - 34"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 33 AND [pixel] < 34)
      STYLE
        COLOR 27 171 248
      END
    END
    CLASS
      NAME "34 - 35"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 34 AND [pixel] < 35)
      STYLE
        COLOR 0 251 247
      END
    END
    CLASS
      NAME "35 - 36"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 35 AND [pixel] < 36)
      STYLE
        COLOR 67 252 183
      END
    END
    CLASS
      NAME "36 - 37"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 36 AND [pixel] < 37)
      STYLE
        COLOR 151 254 121
      END
    END
    CLASS
      NAME "37 - 38"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 37 AND [pixel] < 38)
      STYLE
        COLOR 224 255 83
      END
    END
    CLASS
      NAME "38 - 39"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 38 AND [pixel] < 39)
      STYLE
        COLOR 252 215 68
      END
    END
    CLASS
      NAME "39 - 40"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 39 AND [pixel] < 40)
      STYLE
        COLOR 254 145 47
      END
    END
    CLASS
      NAME "40 - 42"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 42)
      STYLE
        COLOR 255 73 28
      END
    END
    CLASS
      NAME ">= 42"
      GROUP "SeaWaterSalinity_Dis"
      EXPRESSION ([pixel] >= 42)
      STYLE
        COLOR 189 27 13
      END
    END
