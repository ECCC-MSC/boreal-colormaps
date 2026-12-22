    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (gpm) */
    CLASS
      NAME "44000 47000"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION ([pixel] < 47000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "47000 - 47050"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47000.0 <= [pixel]  AND [pixel] < 47050.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "47050 - 47100"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47050.0 <= [pixel]  AND [pixel] < 47100.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "47100 - 47150"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47100.0 <= [pixel]  AND [pixel] < 47150.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "47150 - 47200"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47150.0 <= [pixel]  AND [pixel] < 47200.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "47200 - 47250"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47200.0 <= [pixel]  AND [pixel] < 47250.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "47250 - 47300"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47250.0 <= [pixel]  AND [pixel] < 47300.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "47300 - 47350"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47300.0 <= [pixel]  AND [pixel] < 47350.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "47350 - 47400"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47350.0 <= [pixel]  AND [pixel] < 47400.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "47400 - 47450"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47400.0 <= [pixel]  AND [pixel] < 47450.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "47450 - 47500"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47450.0 <= [pixel]  AND [pixel] < 47500.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "47500 - 47550"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47500.0 <= [pixel]  AND [pixel] < 47550.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "47550 - 47600"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47550.0 <= [pixel]  AND [pixel] < 47600.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "47600 - 47650"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47600.0 <= [pixel]  AND [pixel] < 47650.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "47650 - 47700"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47650.0 <= [pixel]  AND [pixel] < 47700.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "47700 - 47750"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47700.0 <= [pixel]  AND [pixel] < 47750.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "47750 - 47800"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47750.0 <= [pixel]  AND [pixel] < 47800.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "47800 - 47850"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47800.0 <= [pixel]  AND [pixel] < 47850.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "47850 - 47900"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47850.0 <= [pixel]  AND [pixel] < 47900.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "47900 - 47950"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47900.0 <= [pixel]  AND [pixel] < 47950.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "47950 - 50000"
      GROUP "GEOPOTENTIALHEIGHT-1mb"
      EXPRESSION (47950.0 <= [pixel])
      STYLE
        COLOR 127 0 0
      END
    END
