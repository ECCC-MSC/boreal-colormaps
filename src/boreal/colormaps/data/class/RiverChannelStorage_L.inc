    /* name_en: Water stored
    name_fr: Eau stockée
    unit: (m³) */
    CLASS
      NAME "< 100 m^3"
      GROUP "RiverChannelStorage_L"
      EXPRESSION ([pixel] < 100)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 0.0 100.0
      END
    END
    CLASS
      NAME "100 - 200 m^3"
      GROUP "RiverChannelStorage_L"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 200)
      STYLE
        COLORRANGE 7 0 143 19 59 236
        DATARANGE 100.0 200.0
      END
    END
    CLASS
      NAME "200 - 300 m^3"
      GROUP "RiverChannelStorage_L"
      EXPRESSION ([pixel] >= 200 AND [pixel] < 300)
      STYLE
        COLORRANGE 19 59 236 45 148 103
        DATARANGE 200.0 300.0
      END
    END
    CLASS
      NAME "300 - 400 m^3"
      GROUP "RiverChannelStorage_L"
      EXPRESSION ([pixel] >= 300 AND [pixel] < 400)
      STYLE
        COLORRANGE 45 148 103 78 176 7
        DATARANGE 300.0 400.0
      END
    END
    CLASS
      NAME "400 - 500 m^3"
      GROUP "RiverChannelStorage_L"
      EXPRESSION ([pixel] >= 400 AND [pixel] < 500)
      STYLE
        COLORRANGE 78 176 7 164 203 2
        DATARANGE 400.0 500.0
      END
    END
    CLASS
      NAME "500 - 600 m^3"
      GROUP "RiverChannelStorage_L"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 600)
      STYLE
        COLORRANGE 164 203 2 238 222 5
        DATARANGE 500.0 600.0
      END
    END
    CLASS
      NAME "600 - 700 m^3"
      GROUP "RiverChannelStorage_L"
      EXPRESSION ([pixel] >= 600 AND [pixel] < 700)
      STYLE
        COLORRANGE 238 222 5 251 177 19
        DATARANGE 600.0 700.0
      END
    END
    CLASS
      NAME "700 - 800 m^3"
      GROUP "RiverChannelStorage_L"
      EXPRESSION ([pixel] >= 700 AND [pixel] < 800)
      STYLE
        COLORRANGE 251 177 19 255 93 15
        DATARANGE 700.0 800.0
      END
    END
    CLASS
      NAME "800 - 900 m^3"
      GROUP "RiverChannelStorage_L"
      EXPRESSION ([pixel] >= 800 AND [pixel] < 900)
      STYLE
        COLORRANGE 255 93 15 241 34 14
        DATARANGE 800.0 900.0
      END
    END
    CLASS
      NAME "900 - 1000 m^3"
      GROUP "RiverChannelStorage_L"
      EXPRESSION ([pixel] >= 900 AND [pixel] < 1000)
      STYLE
        COLORRANGE 241 34 14 215 8 10
        DATARANGE 900.0 1000.0
      END
    END
    CLASS
      NAME ">= 1000 m^3"
      GROUP "RiverChannelStorage_L"
      EXPRESSION ([pixel] >= 100  AND [pixel] < 1000000000000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 1000.0 10000.0
      END
    END
