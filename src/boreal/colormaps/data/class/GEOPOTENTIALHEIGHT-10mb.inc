    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (gpm) */
    CLASS
      NAME "26000 30000"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION ([pixel] < 30000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "30000 - 30050"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30000.0 <= [pixel]  AND [pixel] < 30050.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "30050 - 30100"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30050.0 <= [pixel]  AND [pixel] < 30100.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "30100 - 30150"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30100.0 <= [pixel]  AND [pixel] < 30150.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "30150 - 30200"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30150.0 <= [pixel]  AND [pixel] < 30200.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "30200 - 30250"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30200.0 <= [pixel]  AND [pixel] < 30250.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "30250 - 30300"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30250.0 <= [pixel]  AND [pixel] < 30300.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "30300 - 30350"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30300.0 <= [pixel]  AND [pixel] < 30350.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "30350 - 30400"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30350.0 <= [pixel]  AND [pixel] < 30400.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "30400 - 30450"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30400.0 <= [pixel]  AND [pixel] < 30450.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "30450 - 30500"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30450.0 <= [pixel]  AND [pixel] < 30500.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "30500 - 30550"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30500.0 <= [pixel]  AND [pixel] < 30550.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "30550 - 30600"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30550.0 <= [pixel]  AND [pixel] < 30600.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "30600 - 30650"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30600.0 <= [pixel]  AND [pixel] < 30650.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "30650 - 30700"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30650.0 <= [pixel]  AND [pixel] < 30700.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "30700 - 30750"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30700.0 <= [pixel]  AND [pixel] < 30750.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "30750 - 30800"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30750.0 <= [pixel]  AND [pixel] < 30800.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "30800 - 30850"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30800.0 <= [pixel]  AND [pixel] < 30850.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "30850 - 30900"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30850.0 <= [pixel]  AND [pixel] < 30900.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "30900 - 30950"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30900.0 <= [pixel]  AND [pixel] < 30950.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "30950 - 33000"
      GROUP "GEOPOTENTIALHEIGHT-10mb"
      EXPRESSION (30950.0 <= [pixel])
      STYLE
        COLOR 127 0 0
      END
    END
