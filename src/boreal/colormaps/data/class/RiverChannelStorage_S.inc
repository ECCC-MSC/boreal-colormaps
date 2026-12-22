    /* name_en: Water stored
    name_fr: Eau stockée
    unit: (m³) */
    CLASS
      NAME "< 0.1 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] < 0.1)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 0.0 0.1
      END
    END
    CLASS
      NAME "0.1 - 1 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 1)
      STYLE
        COLORRANGE 7 0 143 18 53 227
        DATARANGE 0.1 1.0
      END
    END
    CLASS
      NAME "1 - 2 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLORRANGE 18 53 227 40 130 130
        DATARANGE 1.0 2.0
      END
    END
    CLASS
      NAME "2 - 3 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 3)
      STYLE
        COLORRANGE 40 130 130 68 168 36
        DATARANGE 2.0 3.0
      END
    END
    CLASS
      NAME "3 - 4 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] >= 3 AND [pixel] < 4)
      STYLE
        COLORRANGE 68 168 36 130 192 4
        DATARANGE 3.0 4.0
      END
    END
    CLASS
      NAME "4 - 5 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 5)
      STYLE
        COLORRANGE 130 192 4 201 212 3
        DATARANGE 4.0 5.0
      END
    END
    CLASS
      NAME "5 - 6 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 6)
      STYLE
        COLORRANGE 201 212 3 243 204 11
        DATARANGE 5.0 6.0
      END
    END
    CLASS
      NAME "6 - 7 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] >= 6 AND [pixel] < 7)
      STYLE
        COLORRANGE 243 204 11 252 152 18
        DATARANGE 6.0 7.0
      END
    END
    CLASS
      NAME "7 - 8 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] >= 7 AND [pixel] < 8)
      STYLE
        COLORRANGE 252 152 18 252 81 15
        DATARANGE 7.0 8.0
      END
    END
    CLASS
      NAME "8 - 9 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 9)
      STYLE
        COLORRANGE 252 81 15 238 31 14
        DATARANGE 8.0 9.0
      END
    END
    CLASS
      NAME "9 - 10 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] >= 9 AND [pixel] < 10)
      STYLE
        COLORRANGE 238 31 14 215 8 10
        DATARANGE 9.0 10.0
      END
    END
    CLASS
      NAME ">= 10 m^3"
      GROUP "RiverChannelStorage_S"
      EXPRESSION ([pixel] >= 10  AND [pixel] < 1000000000000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 10.0 100.0
      END
    END