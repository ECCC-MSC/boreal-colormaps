    CLASSGROUP "DrainageArea_M"
    /* name_en: Drainage area
    name_fr: Aire de drainage
    unit: (km²) */
    CLASS
      NAME "< 1E2"
      GROUP "DrainageArea_M"
      EXPRESSION ([pixel] < 100)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 0.0 100.0
      END
    END
    CLASS
      NAME "1E2 - 5E2"
      GROUP "DrainageArea_M"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 500)
      STYLE
        COLORRANGE 7 0 143 19 59 236
        DATARANGE 100.0 500.0
      END
    END
    CLASS
      NAME "5E2 - 1E3"
      GROUP "DrainageArea_M"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 1000)
      STYLE
        COLORRANGE 19 59 236 45 148 103
        DATARANGE 500.0 1000.0
      END
    END
    CLASS
      NAME "1E3 - 5E3"
      GROUP "DrainageArea_M"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 5000)
      STYLE
        COLORRANGE 45 148 103 78 176 7
        DATARANGE 1000.0 5000.0
      END
    END
    CLASS
      NAME "5E3 - 1E4"
      GROUP "DrainageArea_M"
      EXPRESSION ([pixel] >= 5000 AND [pixel] < 10000)
      STYLE
        COLORRANGE 78 176 7 164 203 2
        DATARANGE 5000.0 10000.0
      END
    END
    CLASS
      NAME "1E4 - 5E4"
      GROUP "DrainageArea_M"
      EXPRESSION ([pixel] >= 10000 AND [pixel] < 50000)
      STYLE
        COLORRANGE 164 203 2 238 222 5
        DATARANGE 10000.0 50000.0
      END
    END
    CLASS
      NAME "5E4 - 1E5"
      GROUP "DrainageArea_M"
      EXPRESSION ([pixel] >= 50000 AND [pixel] < 100000)
      STYLE
        COLORRANGE 238 222 5 251 177 19
        DATARANGE 50000.0 100000.0
      END
    END
    CLASS
      NAME "1E5 - 5E5"
      GROUP "DrainageArea_M"
      EXPRESSION ([pixel] >= 100000 AND [pixel] < 500000)
      STYLE
        COLORRANGE 251 177 19 255 93 15
        DATARANGE 100000.0 500000.0
      END
    END
    CLASS
      NAME "5E5 - 1E6"
      GROUP "DrainageArea_M"
      EXPRESSION ([pixel] >= 500000 AND [pixel] < 1000000)
      STYLE
        COLORRANGE 255 93 15 241 34 14
        DATARANGE 500000.0 1000000.0
      END
    END
    CLASS
      NAME "1E6 - 5E6"
      GROUP "DrainageArea_M"
      EXPRESSION ([pixel] >= 1000000 AND [pixel] < 5000000)
      STYLE
        COLORRANGE 241 34 14 215 8 10
        DATARANGE 1000000.0 5000000.0
      END
    END
    CLASS
      NAME ">= 5E6"
      GROUP "DrainageArea_M"
      EXPRESSION ([pixel] >= 5000000 AND [pixel] < 1000000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 5000000.0 10000000.0
      END
    END
