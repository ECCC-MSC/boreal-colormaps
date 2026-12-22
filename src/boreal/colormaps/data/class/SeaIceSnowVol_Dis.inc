    /* name_en: Volume per unit grid cell area
    name_fr: Volume par unité de surface de cellule de grille
    unit: (cm) */
    CLASS
      NAME "1 - 2"
      GROUP "SeaIceSnowVol_Dis"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLOR 33 0 197
      END
    END
    CLASS
      NAME "2 - 3"
      GROUP "SeaIceSnowVol_Dis"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 3)
      STYLE
        COLOR 43 4 245
      END
    END
    CLASS
      NAME "3 - 4"
      GROUP "SeaIceSnowVol_Dis"
      EXPRESSION ([pixel] >= 3 AND [pixel] < 4)
      STYLE
        COLOR 32 151 247
      END
    END
    CLASS
      NAME "4 - 5"
      GROUP "SeaIceSnowVol_Dis"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 5)
      STYLE
        COLOR 0 251 240
      END
    END
    CLASS
      NAME "5 - 10"
      GROUP "SeaIceSnowVol_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLOR 99 252 159
      END
    END
    CLASS
      NAME "10 - 20"
      GROUP "SeaIceSnowVol_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLOR 196 255 93
      END
    END
    CLASS
      NAME "20 - 30"
      GROUP "SeaIceSnowVol_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 252 222 70
      END
    END
    CLASS
      NAME "30 - 40"
      GROUP "SeaIceSnowVol_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 254 129 42
      END
    END
    CLASS
      NAME "40 - 50"
      GROUP "SeaIceSnowVol_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 255 49 24
      END
    END
    CLASS
      NAME ">= 50"
      GROUP "SeaIceSnowVol_Dis"
      EXPRESSION ([pixel] >= 50)
      STYLE
        COLOR 205 30 16
      END
    END
