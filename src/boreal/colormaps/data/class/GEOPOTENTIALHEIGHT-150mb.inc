    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (gpm) */
    CLASS
      NAME "< 11000"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION ([pixel] < 11000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "11000 - 11200"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (11000.0 <= [pixel]  AND [pixel] < 11200.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "11200 - 11400"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (11200.0 <= [pixel]  AND [pixel] < 11400.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "11400 - 11600"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (11400.0 <= [pixel]  AND [pixel] < 11600.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "11600 - 11800"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (11600.0 <= [pixel]  AND [pixel] < 11800.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "11800 - 12000"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (11800.0 <= [pixel]  AND [pixel] < 12000.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "12000 - 12200"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (12000.0 <= [pixel]  AND [pixel] < 12200.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "12200 - 12400"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (12200.0 <= [pixel]  AND [pixel] < 12400.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "12400 - 12600"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (12400.0 <= [pixel]  AND [pixel] < 12600.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "12600 - 12800"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (12600.0 <= [pixel]  AND [pixel] < 12800.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "12800 - 13000"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (12800.0 <= [pixel]  AND [pixel] < 13000.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "13000 - 13200"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (13000.0 <= [pixel]  AND [pixel] < 13200.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "13200 - 13400"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (13200.0 <= [pixel]  AND [pixel] < 13400.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "13400 - 13600"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (13400.0 <= [pixel]  AND [pixel] < 13600.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "13600 - 13800"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (13600.0 <= [pixel]  AND [pixel] < 13800.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "13800 - 14000"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (13800.0 <= [pixel]  AND [pixel] < 14000.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "14000 - 14200"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (14200.0 <= [pixel]  AND [pixel] < 14200.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "14200 - 14400"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (14200.0 <= [pixel]  AND [pixel] < 14400.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "14400 - 14600"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (14400.0 <= [pixel]  AND [pixel] < 14600.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "14600 - 14800"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (12350.0 <= [pixel]  AND [pixel] < 12425.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "14800 - 15000"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION (14800.0 <= [pixel]  AND [pixel] < 15000.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 15000"
      GROUP "GEOPOTENTIALHEIGHT-150mb"
      EXPRESSION ([pixel] >= 15000.0)
      STYLE
        COLOR 20 0 0
      END
    END
