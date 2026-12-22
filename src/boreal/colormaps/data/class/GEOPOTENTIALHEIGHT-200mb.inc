    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (gpm) */
    CLASS
      NAME "< 11000"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION ([pixel] < 11000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "11000 - 11075"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11000.0 <= [pixel]  AND [pixel] < 11075.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "11075 - 11150"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11075.0 <= [pixel]  AND [pixel] < 11150.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "11150 - 11225"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11150.0 <= [pixel]  AND [pixel] < 11225.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "11225 - 11300"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11225.0 <= [pixel]  AND [pixel] < 11300.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "11300 - 11375"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11300.0 <= [pixel]  AND [pixel] < 11375.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "11375 - 11450"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11375.0 <= [pixel]  AND [pixel] < 11450.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "11450 - 11525"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11450.0 <= [pixel]  AND [pixel] < 11525.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "11525 - 11600"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11525.0 <= [pixel]  AND [pixel] < 11600.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "11600 - 11675"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11600.0 <= [pixel]  AND [pixel] < 11675.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "11675 - 11750"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11675.0 <= [pixel]  AND [pixel] < 11750.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "11750 - 11825"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11750.0 <= [pixel]  AND [pixel] < 11825.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "11825 - 11900"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11825.0 <= [pixel]  AND [pixel] < 11900.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "11900 - 11975"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11900.0 <= [pixel]  AND [pixel] < 11975.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "11975 - 12050"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (11975.0 <= [pixel]  AND [pixel] < 12050.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "12050 - 12125"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (12050.0 <= [pixel]  AND [pixel] < 12125.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "12125 - 12200"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (12125.0 <= [pixel]  AND [pixel] < 12200.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "12200 - 12275"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (12200.0 <= [pixel]  AND [pixel] < 12275.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "12275 - 12350"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (12275.0 <= [pixel]  AND [pixel] < 12350.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "12350 - 12425"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (12350.0 <= [pixel]  AND [pixel] < 12425.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "12425 - 12500"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION (12425.0 <= [pixel]  AND [pixel] < 12500.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 12500"
      GROUP "GEOPOTENTIALHEIGHT-200mb"
      EXPRESSION ([pixel] >= 12500.0)
      STYLE
        COLOR 20 0 0
      END
    END