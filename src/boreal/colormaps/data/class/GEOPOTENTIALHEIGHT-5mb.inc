    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (gpm) */
    CLASS
      NAME "31000 35000"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION ([pixel] < 35000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "35000 - 35050"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35000.0 <= [pixel]  AND [pixel] < 35050.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "35050 - 35100"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35050.0 <= [pixel]  AND [pixel] < 35100.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "35100 - 35150"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35100.0 <= [pixel]  AND [pixel] < 35150.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "35150 - 35200"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35150.0 <= [pixel]  AND [pixel] < 35200.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "35200 - 35250"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35200.0 <= [pixel]  AND [pixel] < 35250.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "35250 - 35300"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35250.0 <= [pixel]  AND [pixel] < 35300.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "35300 - 35350"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35300.0 <= [pixel]  AND [pixel] < 35350.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "35350 - 35400"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35350.0 <= [pixel]  AND [pixel] < 35400.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "35400 - 35450"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35400.0 <= [pixel]  AND [pixel] < 35450.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "35450 - 35500"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35450.0 <= [pixel]  AND [pixel] < 35500.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "35500 - 35550"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35500.0 <= [pixel]  AND [pixel] < 35550.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "35550 - 35600"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35550.0 <= [pixel]  AND [pixel] < 35600.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "35600 - 35650"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35600.0 <= [pixel]  AND [pixel] < 35650.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "35650 - 35700"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35650.0 <= [pixel]  AND [pixel] < 35700.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "35700 - 35750"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35700.0 <= [pixel]  AND [pixel] < 35750.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "35750 - 35800"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35750.0 <= [pixel]  AND [pixel] < 35800.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "35800 - 35850"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35800.0 <= [pixel]  AND [pixel] < 35850.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "35850 - 35900"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35850.0 <= [pixel]  AND [pixel] < 35900.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "35900 - 35950"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35900.0 <= [pixel]  AND [pixel] < 35950.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "35950 - 38000"
      GROUP "GEOPOTENTIALHEIGHT-5mb"
      EXPRESSION (35950.0 <= [pixel])
      STYLE
        COLOR 127 0 0
      END
    END
