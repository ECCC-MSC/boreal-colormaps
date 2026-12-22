    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (gpm) */
    CLASS
      NAME "< 15500"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION ([pixel] < 15500.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "15500 - 15575"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (15500.0 <= [pixel]  AND [pixel] < 15575.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "15575 - 15650"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (15575.0 <= [pixel]  AND [pixel] < 15650.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "15650 - 15725"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (15650.0 <= [pixel]  AND [pixel] < 15725.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "15725 - 15800"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (15725.0 <= [pixel]  AND [pixel] < 15800.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "15800 - 15875"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (15800.0 <= [pixel]  AND [pixel] < 15875.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "15875 - 15950"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (15875.0 <= [pixel]  AND [pixel] < 15950.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "15950 - 16025"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (15950.0 <= [pixel]  AND [pixel] < 16025.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "16025 - 16100"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16025.0 <= [pixel]  AND [pixel] < 16100.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "16100 - 16175"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16100.0 <= [pixel]  AND [pixel] < 16175.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "16175 - 16250"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16175.0 <= [pixel]  AND [pixel] < 16250.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "16250 - 16325"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16250.0 <= [pixel]  AND [pixel] < 16325.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "16325 - 16400"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16325.0 <= [pixel]  AND [pixel] < 16400.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "16400 - 16475"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16400.0 <= [pixel]  AND [pixel] < 16475.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "16475 - 16550"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16475.0 <= [pixel]  AND [pixel] < 16550.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "16550 - 16625"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16550.0 <= [pixel]  AND [pixel] < 16625.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "16625 - 16700"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16625.0 <= [pixel]  AND [pixel] < 16700.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "16700 - 16775"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16700.0 <= [pixel]  AND [pixel] < 16775.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "16775 - 16850"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16775.0 <= [pixel]  AND [pixel] < 16850.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "16850 - 16925"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16850.0 <= [pixel]  AND [pixel] < 16925.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "16925 - 17000"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION (16925.0 <= [pixel]  AND [pixel] < 17000.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 17000"
      GROUP "GEOPOTENTIALHEIGHT-100mb"
      EXPRESSION ([pixel] >= 17000.0)
      STYLE
        COLOR 20 0 0
      END
    END