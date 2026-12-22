    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (gpm) */
    CLASS
      NAME "19000 23000"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION ([pixel] < 23000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "23000 - 23050"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23000.0 <= [pixel]  AND [pixel] < 23050.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "23050 - 23100"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23050.0 <= [pixel]  AND [pixel] < 23100.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "23100 - 23150"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23100.0 <= [pixel]  AND [pixel] < 23150.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "23150 - 23200"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23150.0 <= [pixel]  AND [pixel] < 23200.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "23200 - 23250"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23200.0 <= [pixel]  AND [pixel] < 23250.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "23250 - 23300"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23250.0 <= [pixel]  AND [pixel] < 23300.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "23300 - 23350"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23300.0 <= [pixel]  AND [pixel] < 23350.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "23350 - 23400"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23350.0 <= [pixel]  AND [pixel] < 23400.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "23400 - 23450"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23400.0 <= [pixel]  AND [pixel] < 23450.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "23450 - 23500"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23450.0 <= [pixel]  AND [pixel] < 23500.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "23500 - 23550"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23500.0 <= [pixel]  AND [pixel] < 23550.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "23550 - 23600"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23550.0 <= [pixel]  AND [pixel] < 23600.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "23600 - 23650"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23600.0 <= [pixel]  AND [pixel] < 23650.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "23650 - 23700"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23650.0 <= [pixel]  AND [pixel] < 23700.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "23700 - 23750"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23700.0 <= [pixel]  AND [pixel] < 23750.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "23750 - 23800"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23750.0 <= [pixel]  AND [pixel] < 23800.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "23800 - 23850"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23800.0 <= [pixel]  AND [pixel] < 23850.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "23850 - 23900"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23850.0 <= [pixel]  AND [pixel] < 23900.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "23900 - 23950"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23900.0 <= [pixel]  AND [pixel] < 23950.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "23950 - 26000"
      GROUP "GEOPOTENTIALHEIGHT-30mb"
      EXPRESSION (23950.0 <= [pixel])
      STYLE
        COLOR 127 0 0
      END
    END
