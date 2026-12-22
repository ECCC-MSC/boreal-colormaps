    CLASSGROUP "DrainageArea_XS"
    /* name_en: Drainage area
    name_fr: Aire de drainage
    unit: (km²) */
    CLASS
      NAME "< 1 km^2"
      GROUP "DrainageArea_XS"
      EXPRESSION ([pixel] < 1)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 0.0 1.0
      END
    END
    CLASS
      NAME "1 - 2 km^2"
      GROUP "DrainageArea_XS"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLORRANGE 7 0 143 19 59 236
        DATARANGE 1.0 2.0
      END
    END
    CLASS
      NAME "2 - 3 km^2"
      GROUP "DrainageArea_XS"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 3)
      STYLE
        COLORRANGE 19 59 236 45 148 103
        DATARANGE 2.0 3.0
      END
    END
    CLASS
      NAME "3 - 4 km^2"
      GROUP "DrainageArea_XS"
      EXPRESSION ([pixel] >= 3 AND [pixel] < 4)
      STYLE
        COLORRANGE 45 148 103 78 176 7
        DATARANGE 3.0 4.0
      END
    END
    CLASS
      NAME "4 - 5 km^2"
      GROUP "DrainageArea_XS"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 5)
      STYLE
        COLORRANGE 78 176 7 164 203 2
        DATARANGE 4.0 5.0
      END
    END
    CLASS
      NAME "5 - 6 km^2"
      GROUP "DrainageArea_XS"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 6)
      STYLE
        COLORRANGE 164 203 2 238 222 5
        DATARANGE 5.0 6.0
      END
    END
    CLASS
      NAME "6 - 7 km^2"
      GROUP "DrainageArea_XS"
      EXPRESSION ([pixel] >= 6 AND [pixel] < 7)
      STYLE
        COLORRANGE 238 222 5 251 177 19
        DATARANGE 6.0 7.0
      END
    END
    CLASS
      NAME "7 - 8 km^2"
      GROUP "DrainageArea_XS"
      EXPRESSION ([pixel] >= 7 AND [pixel] < 8)
      STYLE
        COLORRANGE 251 177 19 255 93 15
        DATARANGE 7.0 8.0
      END
    END
    CLASS
      NAME "8 - 9 km^2"
      GROUP "DrainageArea_XS"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 9)
      STYLE
        COLORRANGE 255 93 15 241 34 14
        DATARANGE 8.0 9.0
      END
    END
    CLASS
      NAME "9 - 10 km^2"
      GROUP "DrainageArea_XS"
      EXPRESSION ([pixel] >= 9 AND [pixel] < 10)
      STYLE
        COLORRANGE 241 34 14 215 8 10
        DATARANGE 9.0 10.0
      END
    END
    CLASS
      NAME ">= 10 km^2"
      GROUP "DrainageArea_XS"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 1000000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 10.0 100.0
      END
    END
