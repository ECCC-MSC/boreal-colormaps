    /* name_en: Water stored
    name_fr: Eau stockée
    unit: (m³) */
    CLASS
      NAME "< 1000 m^3"
      GROUP "RiverChannelStorage_XL"
      EXPRESSION ([pixel] < 1000)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 0.0 1000.0
      END
    END
    CLASS
      NAME "1000 - 2000 m^3"
      GROUP "RiverChannelStorage_XL"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 2000)
      STYLE
        COLORRANGE 7 0 143 19 59 236
        DATARANGE 1000.0 2000.0
      END
    END
    CLASS
      NAME "2000 - 3000 m^3"
      GROUP "RiverChannelStorage_XL"
      EXPRESSION ([pixel] >= 2000 AND [pixel] < 3000)
      STYLE
        COLORRANGE 19 59 236 45 148 103
        DATARANGE 2000.0 3000.0
      END
    END
    CLASS
      NAME "3000 - 4000 m^3"
      GROUP "RiverChannelStorage_XL"
      EXPRESSION ([pixel] >= 3000 AND [pixel] < 4000)
      STYLE
        COLORRANGE 45 148 103 78 176 7
        DATARANGE 3000.0 4000.0
      END
    END
    CLASS
      NAME "4000 - 5000 m^3"
      GROUP "RiverChannelStorage_XL"
      EXPRESSION ([pixel] >= 4000 AND [pixel] < 5000)
      STYLE
        COLORRANGE 78 176 7 164 203 2
        DATARANGE 4000.0 5000.0
      END
    END
    CLASS
      NAME "5000 - 6000 m^3"
      GROUP "RiverChannelStorage_XL"
      EXPRESSION ([pixel] >= 5000 AND [pixel] < 6000)
      STYLE
        COLORRANGE 164 203 2 238 222 5
        DATARANGE 5000.0 6000.0
      END
    END
    CLASS
      NAME "6000 - 7000 m^3"
      GROUP "RiverChannelStorage_XL"
      EXPRESSION ([pixel] >= 6000 AND [pixel] < 7000)
      STYLE
        COLORRANGE 238 222 5 251 177 19
        DATARANGE 6000.0 7000.0
      END
    END
    CLASS
      NAME "7000 - 8000 m^3"
      GROUP "RiverChannelStorage_XL"
      EXPRESSION ([pixel] >= 7000 AND [pixel] < 8000)
      STYLE
        COLORRANGE 251 177 19 255 93 15
        DATARANGE 7000.0 8000.0
      END
    END
    CLASS
      NAME "8000 - 9000 m^3"
      GROUP "RiverChannelStorage_XL"
      EXPRESSION ([pixel] >= 8000 AND [pixel] < 9000)
      STYLE
        COLORRANGE 255 93 15 241 34 14
        DATARANGE 8000.0 9000.0
      END
    END
    CLASS
      NAME "9000 - 10000 m^3"
      GROUP "RiverChannelStorage_XL"
      EXPRESSION ([pixel] >= 9000 AND [pixel] < 10000)
      STYLE
        COLORRANGE 241 34 14 215 8 10
        DATARANGE 9000.0 10000.0
      END
    END
    CLASS
      NAME ">= 10000 m^3"
      GROUP "RiverChannelStorage_XL"
      EXPRESSION ([pixel] >= 1000  AND [pixel] < 1000000000000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 10000.0 100000.0
      END
    END
