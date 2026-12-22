    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (gpm) */
    CLASS
      NAME "< 9500"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION ([pixel] < 9500.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "9500 - 9575"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (9500.0 <= [pixel]  AND [pixel] < 9575.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "9575 - 9650"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (9575.0 <= [pixel]  AND [pixel] < 9650.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "9650 - 9725"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (9650.0 <= [pixel]  AND [pixel] < 9725.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "9725 - 9800"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (9725.0 <= [pixel]  AND [pixel] < 9800.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "9800 - 9875"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (9800.0 <= [pixel]  AND [pixel] < 9875.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "9875 - 9950"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (9875.0 <= [pixel]  AND [pixel] < 9950.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "9950 - 10025"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (9950.0 <= [pixel]  AND [pixel] < 10025.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "10025 - 10100"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10025.0 <= [pixel]  AND [pixel] < 10100.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "10100 - 10175"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10100.0 <= [pixel]  AND [pixel] < 10175.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "10175 - 10250"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10175.0 <= [pixel]  AND [pixel] < 10250.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "10250 - 10325"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10250.0 <= [pixel]  AND [pixel] < 10325.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "10325 - 10400"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10325.0 <= [pixel]  AND [pixel] < 10400.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "10400 - 10475"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10400.0 <= [pixel]  AND [pixel] < 10475.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "10475 - 10550"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10475.0 <= [pixel]  AND [pixel] < 10550.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "10550 - 10625"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10550.0 <= [pixel]  AND [pixel] < 10625.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "10625 - 10700"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10625.0 <= [pixel]  AND [pixel] < 10700.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "10700 - 10775"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10700.0 <= [pixel]  AND [pixel] < 10775.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "10775 - 10850"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10775.0 <= [pixel]  AND [pixel] < 10850.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "10850 - 10925"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10850.0 <= [pixel]  AND [pixel] < 10925.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "10925 - 11000"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION (10925.0 <= [pixel]  AND [pixel] < 11000.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 11000"
      GROUP "GEOPOTENTIALHEIGHT-250mb"
      EXPRESSION ([pixel] >= 11000.0)
      STYLE
        COLOR 20 0 0
      END
    END