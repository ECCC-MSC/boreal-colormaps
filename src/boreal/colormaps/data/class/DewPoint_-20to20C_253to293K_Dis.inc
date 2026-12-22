    /* name_en: Dew point
    name_fr: Point de rosée
    unit: (°C) */
    CLASS
      NAME "-20 -10 C"
      GROUP "DewPoint_-20to20C_253to293K_Dis"
      EXPRESSION ([pixel] >= 253.15 AND [pixel] < 263.15)
      STYLE
        COLOR 31 0 191
      END
    END
    CLASS
      NAME "-10 -5 C"
      GROUP "DewPoint_-20to20C_253to293K_Dis"
      EXPRESSION ([pixel] >= 263.15 AND [pixel] < 268.15)
      STYLE
        COLOR 43 0 245
      END
    END
    CLASS
      NAME "-5 -2 C"
      GROUP "DewPoint_-20to20C_253to293K_Dis"
      EXPRESSION ([pixel] >= 268.15 AND [pixel] < 271.15)
      STYLE
        COLOR 36 125 246
      END
    END
    CLASS
      NAME "-2 -1 C"
      GROUP "DewPoint_-20to20C_253to293K_Dis"
      EXPRESSION ([pixel] >= 271.15 AND [pixel] < 272.15)
      STYLE
        COLOR 0 231 252
      END
    END
    CLASS
      NAME "-1 0 C"
      GROUP "DewPoint_-20to20C_253to293K_Dis"
      EXPRESSION ([pixel] >= 272.15 AND [pixel] < 273.15)
      STYLE
        COLOR 52 252 194
      END
    END
    CLASS
      NAME "0 1 C"
      GROUP "DewPoint_-20to20C_253to293K_Dis"
      EXPRESSION ([pixel] >= 273.15 AND [pixel] < 274.15)
      STYLE
        COLOR 151 254 121
      END
    END
    CLASS
      NAME "1 2 C"
      GROUP "DewPoint_-20to20C_253to293K_Dis"
      EXPRESSION ([pixel] >= 274.15 AND [pixel] < 275.15)
      STYLE
        COLOR 236 255 82
      END
    END
    CLASS
      NAME "2 5 C"
      GROUP "DewPoint_-20to20C_253to293K_Dis"
      EXPRESSION ([pixel] >= 275.15 AND [pixel] < 278.15)
      STYLE
        COLOR 253 191 61
      END
    END
    CLASS
      NAME "5 10 C"
      GROUP "DewPoint_-20to20C_253to293K_Dis"
      EXPRESSION ([pixel] >= 278.15 AND [pixel] < 283.15)
      STYLE
        COLOR 254 106 36
      END
    END
    CLASS
      NAME "10 20 C"
      GROUP "DewPoint_-20to20C_253to293K_Dis"
      EXPRESSION ([pixel] >= 283.15 AND [pixel] < 293.15)
      STYLE
        COLOR 255 42 23
      END
    END
    CLASS
      NAME "> 20 C"
      GROUP "DewPoint_-20to20C_253to293K_Dis"
      EXPRESSION ([pixel] >= 293.15)
      STYLE
        COLOR 199 29 15
      END
    END
