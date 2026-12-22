    /* name_en: Temperature
    name_fr: Température
    unit: (°C) */
    CLASS
      NAME "-15.0 -10.0 C"
      GROUP "SeaIceSnowTemp_Dis"
      EXPRESSION ([pixel] >= 258.15 AND [pixel] < 263.15)
      STYLE
        COLOR 31 0 191
      END
    END
    CLASS
      NAME "-10.0 -9.0 C"
      GROUP "SeaIceSnowTemp_Dis"
      EXPRESSION ([pixel] >= 263.15 AND [pixel] < 264.15)
      STYLE
        COLOR 43 0 245
      END
    END
    CLASS
      NAME "-9.0 -8.0 C"
      GROUP "SeaIceSnowTemp_Dis"
      EXPRESSION ([pixel] >= 264.15 AND [pixel] < 265.15)
      STYLE
        COLOR 36 125 246
      END
    END
    CLASS
      NAME "-8.0 -7.0 C"
      GROUP "SeaIceSnowTemp_Dis"
      EXPRESSION ([pixel] >= 265.15 AND [pixel] < 266.15)
      STYLE
        COLOR 0 231 252
      END
    END
    CLASS
      NAME "-7.0 -6.0 C"
      GROUP "SeaIceSnowTemp_Dis"
      EXPRESSION ([pixel] >= 266.15 AND [pixel] < 267.15)
      STYLE
        COLOR 52 252 194
      END
    END
    CLASS
      NAME "-6.0 -5.0 C"
      GROUP "SeaIceSnowTemp_Dis"
      EXPRESSION ([pixel] >= 267.15 AND [pixel] < 268.15)
      STYLE
        COLOR 151 254 121
      END
    END
    CLASS
      NAME "-5.0 -4.0 C"
      GROUP "SeaIceSnowTemp_Dis"
      EXPRESSION ([pixel] >= 268.15 AND [pixel] < 269.15)
      STYLE
        COLOR 236 255 82
      END
    END
    CLASS
      NAME "-4.0 -3.0 C"
      GROUP "SeaIceSnowTemp_Dis"
      EXPRESSION ([pixel] >= 269.15 AND [pixel] < 270.15)
      STYLE
        COLOR 253 191 61
      END
    END
    CLASS
      NAME "-3.0 -2.0 C"
      GROUP "SeaIceSnowTemp_Dis"
      EXPRESSION ([pixel] >= 270.15 AND [pixel] < 271.15)
      STYLE
        COLOR 254 106 36
      END
    END
    CLASS
      NAME "-2.0 -1.0 C"
      GROUP "SeaIceSnowTemp_Dis"
      EXPRESSION ([pixel] >= 271.15 AND [pixel] < 272.15)
      STYLE
        COLOR 255 42 23
      END
    END
    CLASS
      NAME "> -1.0 C"
      GROUP "SeaIceSnowTemp_Dis"
      EXPRESSION ([pixel] >= 272.15)
      STYLE
        COLOR 199 29 15
      END
    END
