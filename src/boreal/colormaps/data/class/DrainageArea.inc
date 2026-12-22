    CLASSGROUP "DrainageArea"
    /* name_en: Drainage area
    name_fr: Aire de drainage
    unit: (km²) */
    CLASS
      NAME "< 1E-1"
      GROUP "DrainageArea"
      EXPRESSION ([pixel] < 0.1)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 0.0 0.1
      END
    END
    CLASS
      NAME "1E-1 - 1E0"
      GROUP "DrainageArea"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 1)
      STYLE
        COLORRANGE 7 0 143 26 84 198
        DATARANGE 0.1 1.0
      END
    END
    CLASS
      NAME "1E0 - 1E1"
      GROUP "DrainageArea"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 10)
      STYLE
        COLORRANGE 26 84 198 64 164 48
        DATARANGE 1.0 10.0
      END
    END
    CLASS
      NAME "1E1 - 1E2"
      GROUP "DrainageArea"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 100)
      STYLE
        COLORRANGE 64 164 48 152 199 3
        DATARANGE 10.0 100.0
      END
    END
    CLASS
      NAME "1E2 - 1E3"
      GROUP "DrainageArea"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 1000)
      STYLE
        COLORRANGE 152 199 3 240 216 7
        DATARANGE 100.0 1000.0
      END
    END
    CLASS
      NAME "1E3 - 1E4"
      GROUP "DrainageArea"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 10000)
      STYLE
        COLORRANGE 240 216 7 253 141 17
        DATARANGE 1000.0 10000.0
      END
    END
    CLASS
      NAME "1E4 - 1E5"
      GROUP "DrainageArea"
      EXPRESSION ([pixel] >= 10000 AND [pixel] < 100000)
      STYLE
        COLORRANGE 253 141 17 245 51 14
        DATARANGE 10000.0 100000.0
      END
    END
    CLASS
      NAME "1E5 - 1E6"
      GROUP "DrainageArea"
      EXPRESSION ([pixel] >= 100000 AND [pixel] < 1000000)
      STYLE
        COLORRANGE 245 51 14 215 8 10
        DATARANGE 100000.0 1000000.0
      END
    END
    CLASS
      NAME ">= 1E6"
      GROUP "DrainageArea"
      EXPRESSION ([pixel] >= 1000000 AND [pixel] < 1000000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 1000000.0 10000000.0
      END
    END
