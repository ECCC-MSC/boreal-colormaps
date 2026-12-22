    CLASSGROUP "RiverChannelStorage"
    /* name_en: Water stored
    name_fr: Eau stockée
    unit: (m³) */
    CLASS
      NAME "< 1E-1"
      GROUP "RiverChannelStorage"
      EXPRESSION ([pixel] < 0.1)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 0.0 0.1
      END
    END
    CLASS
      NAME "1E-1 - 1E0"
      GROUP "RiverChannelStorage"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 1)
      STYLE
        COLORRANGE 7 0 143 22 70 219
        DATARANGE 0.1 1.0
      END
    END
    CLASS
      NAME "1E0 - 1E1"
      GROUP "RiverChannelStorage"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 10)
      STYLE
        COLORRANGE 22 70 219 53 155 79
        DATARANGE 1.0 10.0
      END
    END
    CLASS
      NAME "1E1 - 1E2"
      GROUP "RiverChannelStorage"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 100)
      STYLE
        COLORRANGE 53 155 79 110 186 5
        DATARANGE 10.0 100.0
      END
    END
    CLASS
      NAME "1E2 - 1E3"
      GROUP "RiverChannelStorage"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 1000)
      STYLE
        COLORRANGE 110 186 5 201 212 3
        DATARANGE 100.0 1000.0
      END
    END
    CLASS
      NAME "1E3 - 1E4"
      GROUP "RiverChannelStorage"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 10000)
      STYLE
        COLORRANGE 201 212 3 246 194 14
        DATARANGE 1000.0 10000.0
      END
    END
    CLASS
      NAME "1E4 - 1E6"
      GROUP "RiverChannelStorage"
      EXPRESSION ([pixel] >= 10000 AND [pixel] < 1000000)
      STYLE
        COLORRANGE 246 194 14 254 114 16
        DATARANGE 10000.0 1000000.0
      END
    END
    CLASS
      NAME "1E6 - 1E8"
      GROUP "RiverChannelStorage"
      EXPRESSION ([pixel] >= 1000000 AND [pixel] < 100000000)
      STYLE
        COLORRANGE 254 114 16 243 41 14
        DATARANGE 1000000.0 100000000.0
      END
    END
    CLASS
      NAME "1E8 - 1E10"
      GROUP "RiverChannelStorage"
      EXPRESSION ([pixel] >= 100000000 AND [pixel] < 10000000000)
      STYLE
        COLORRANGE 243 41 14 215 8 10
        DATARANGE 100000000.0 10000000000.0
      END
    END
    CLASS
      NAME ">= 1E10"
      GROUP "RiverChannelStorage"
      EXPRESSION ([pixel] >= 10000000000 AND [pixel] < 1000000000000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 10000000000.0 100000000000.0
      END
    END
