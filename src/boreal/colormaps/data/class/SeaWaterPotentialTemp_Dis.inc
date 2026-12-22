    /* name_en: Potential temperature
    name_fr: Température potentielle
    unit: (°C) */
    CLASS
      NAME "-2.0 -1.0 C"
      GROUP "SeaWaterPotentialTemp_Dis"
      EXPRESSION ([pixel] >= 271.15 AND [pixel] < 272.15)
      STYLE
        COLOR 33 0 197
      END
    END
    CLASS
      NAME "-1.0 0.0 C"
      GROUP "SeaWaterPotentialTemp_Dis"
      EXPRESSION ([pixel] >= 272.15 AND [pixel] < 273.15)
      STYLE
        COLOR 43 4 245
      END
    END
    CLASS
      NAME "0.0 1.0 C"
      GROUP "SeaWaterPotentialTemp_Dis"
      EXPRESSION ([pixel] >= 273.15 AND [pixel] < 274.15)
      STYLE
        COLOR 32 151 247
      END
    END
    CLASS
      NAME "1.0 2.0 C"
      GROUP "SeaWaterPotentialTemp_Dis"
      EXPRESSION ([pixel] >= 274.15 AND [pixel] < 275.15)
      STYLE
        COLOR 0 251 240
      END
    END
    CLASS
      NAME "2.0 5.0 C"
      GROUP "SeaWaterPotentialTemp_Dis"
      EXPRESSION ([pixel] >= 275.15 AND [pixel] < 278.15)
      STYLE
        COLOR 99 252 159
      END
    END
    CLASS
      NAME "5.0 10.0 C"
      GROUP "SeaWaterPotentialTemp_Dis"
      EXPRESSION ([pixel] >= 278.15 AND [pixel] < 283.15)
      STYLE
        COLOR 196 255 93
      END
    END
    CLASS
      NAME "10.0 15.0 C"
      GROUP "SeaWaterPotentialTemp_Dis"
      EXPRESSION ([pixel] >= 283.15 AND [pixel] < 288.15)
      STYLE
        COLOR 252 222 70
      END
    END
    CLASS
      NAME "15.0 20.0 C"
      GROUP "SeaWaterPotentialTemp_Dis"
      EXPRESSION ([pixel] >= 288.15 AND [pixel] < 293.15)
      STYLE
        COLOR 254 129 42
      END
    END
    CLASS
      NAME "20.0 25.0 C"
      GROUP "SeaWaterPotentialTemp_Dis"
      EXPRESSION ([pixel] >= 293.15 AND [pixel] < 298.15)
      STYLE
        COLOR 255 49 24
      END
    END
    CLASS
      NAME "> 25.0 C"
      GROUP "SeaWaterPotentialTemp_Dis"
      EXPRESSION ([pixel] >= 298.15)
      STYLE
        COLOR 205 30 16
      END
    END
