    CLASSGROUP "RiverWaterLevel_-2to3m"
    /* name_en: Water level of the river
    name_fr: Niveau d'eau de la rivière
    unit: (m) */
    CLASS
      NAME "< -2.0"
      GROUP "RiverWaterLevel_-2to3m"
      EXPRESSION ([pixel] < -2.0)
      STYLE
        COLORRANGE 0 3 91 2 27 249
        DATARANGE -5.0 -2.0
      END
    END
    CLASS
      NAME "-2.0 -1.0"
      GROUP "RiverWaterLevel_-2to3m"
      EXPRESSION ([pixel] >= -2.0 AND [pixel] < -1.0)
      STYLE
        COLORRANGE 2 27 249 6 154 243
        DATARANGE -2.0 -1.0
      END
    END
    CLASS
      NAME "-1.0 0.0"
      GROUP "RiverWaterLevel_-2to3m"
      EXPRESSION ([pixel] >= -1.0 AND [pixel] < 0)
      STYLE
        COLORRANGE 6 154 243 42 254 183
        DATARANGE -1.0 0
      END
    END
    CLASS
      NAME "0.0 1.0"
      GROUP "RiverWaterLevel_-2to3m"
      EXPRESSION ([pixel] >= 0.0 AND [pixel] < 1.0)
      STYLE
        COLORRANGE 42 254 183 201 255 39
        DATARANGE 0.0 1.0
      END
    END
    CLASS
      NAME "1.0 2.0"
      GROUP "RiverWaterLevel_-2to3m"
      EXPRESSION ([pixel] >= 1.0 AND [pixel] < 2.0)
      STYLE
        COLORRANGE 201 255 39 255 167 0
        DATARANGE 1.0 2.0
      END
    END
    CLASS
      NAME "2.0 3.0"
      GROUP "RiverWaterLevel_-2to3m"
      EXPRESSION ([pixel] >= 2.0 AND [pixel] < 3.0)
      STYLE
        COLORRANGE 255 167 0 255 0 0
        DATARANGE 2.0 3.0
      END
    END
    CLASS
      NAME ">= 3.0"
      GROUP "RiverWaterLevel_-2to3m"
      EXPRESSION ([pixel] >= 3.0)
      STYLE
        COLORRANGE 255 0 0 120 1 9
        DATARANGE 3.0 27.0
      END
    END
