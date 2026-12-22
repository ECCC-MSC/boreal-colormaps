    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (gpm) */
    CLASS
      NAME "23000 26000"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION ([pixel] < 26000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "26000 - 26050"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26000.0 <= [pixel]  AND [pixel] < 26050.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "26050 - 26100"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26050.0 <= [pixel]  AND [pixel] < 26100.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "26100 - 26150"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26100.0 <= [pixel]  AND [pixel] < 26150.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "26150 - 26200"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26150.0 <= [pixel]  AND [pixel] < 26200.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "26200 - 26250"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26200.0 <= [pixel]  AND [pixel] < 26250.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "26250 - 26300"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26250.0 <= [pixel]  AND [pixel] < 26300.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "26300 - 26350"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26300.0 <= [pixel]  AND [pixel] < 26350.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "26350 - 26400"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26350.0 <= [pixel]  AND [pixel] < 26400.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "26400 - 26450"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26400.0 <= [pixel]  AND [pixel] < 26450.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "26450 - 26500"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26450.0 <= [pixel]  AND [pixel] < 26500.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "26500 - 26550"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26500.0 <= [pixel]  AND [pixel] < 26550.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "26550 - 26600"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26550.0 <= [pixel]  AND [pixel] < 26600.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "26600 - 26650"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26600.0 <= [pixel]  AND [pixel] < 26650.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "26650 - 26700"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26650.0 <= [pixel]  AND [pixel] < 26700.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "26700 - 26750"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26700.0 <= [pixel]  AND [pixel] < 26750.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "26750 - 26800"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26750.0 <= [pixel]  AND [pixel] < 26800.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "26800 - 26850"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26800.0 <= [pixel]  AND [pixel] < 26850.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "26850 - 26900"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26850.0 <= [pixel]  AND [pixel] < 26900.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "26900 - 26950"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26900.0 <= [pixel]  AND [pixel] < 26950.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "26950 - 29000"
      GROUP "GEOPOTENTIALHEIGHT-20mb"
      EXPRESSION (26950.0 <= [pixel])
      STYLE
        COLOR 127 0 0
      END
    END
