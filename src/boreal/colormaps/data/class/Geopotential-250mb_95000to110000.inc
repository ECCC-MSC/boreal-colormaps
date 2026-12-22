    CLASSGROUP "Geopotential-250mb_95000to110000"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 95000"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION ([pixel] < 95000.0)
      STYLE
        COLORRANGE 0 0 20 0 0 121
        DATARANGE 8000.0 95000.0
      END
    END
    
    CLASS
      NAME "95000 - 95750"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (95000.0 <= [pixel]  AND [pixel] < 95750.0)
      STYLE
        COLORRANGE   0 0 121 0 0 171
        DATARANGE  94999.0 95750.0
      END
    END
    
    CLASS
      NAME "95750 - 96500"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (95750.0 <= [pixel]  AND [pixel] < 96500.0)
      STYLE
        COLORRANGE   0 0 171  0 0 216
        DATARANGE  95749.0 96500.0
      END
    END
    
    CLASS
      NAME "96500 - 97250"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (96500.0 <= [pixel]  AND [pixel] < 97250.0)
      STYLE
        COLORRANGE   0 0 216 0 9 254
        DATARANGE  96499.0 97250.0
      END
    END
    
    CLASS
      NAME "97250 - 98000"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (97250.0 <= [pixel]  AND [pixel] < 98000.0)
      STYLE
        COLORRANGE   0 9 254 0 76 254
        DATARANGE  97249.0 98000.0
      END
    END
    
    CLASS
      NAME "98000 - 98750"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (98000.0 <= [pixel]  AND [pixel] < 98750.0)
      STYLE
        COLORRANGE   0 76 254  0 143 254
        DATARANGE  97999.0 98750.0
      END
    END
    
    CLASS
      NAME "98750 - 99500"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (98750.0 <= [pixel]  AND [pixel] < 99500.0)
      STYLE
        COLORRANGE   0 143 254 0 209 254
        DATARANGE  98749.0 99500.0
      END
    END
    
    CLASS
      NAME "99500 - 100250"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (99500.0 <= [pixel]  AND [pixel] < 100250.0)
      STYLE
        COLORRANGE   0 209 254 18 253 236
        DATARANGE  99499.0 100250.0
      END
    END
    
    CLASS
      NAME "100250 - 101000"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (100250.0 <= [pixel]  AND [pixel] < 101000.0)
      STYLE
        COLORRANGE   18 253 236 72 253 182
        DATARANGE  100249.0 101000.0
      END
    END
    
    CLASS
      NAME "101000 - 101750"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (101000.0 <= [pixel]  AND [pixel] < 101750.0)
      STYLE
        COLORRANGE   72 253 182 126 253 128
        DATARANGE  100999.0 101750.0
      END
    END
    
    CLASS
      NAME "101750 - 102500"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (101750.0 <= [pixel]  AND [pixel] < 102500.0)
      STYLE
        COLORRANGE   126 253 128 179 254 75
        DATARANGE  101749.0 102500.0
      END
    END
    
    CLASS
      NAME "102500 - 103250"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (102500.0 <= [pixel]  AND [pixel] < 103250.0)
      STYLE
        COLORRANGE   179 254 75 233 254 21
        DATARANGE  102499.0 103250.0
      END
    END
    
    CLASS
      NAME "103250 - 104000"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (103250.0 <= [pixel]  AND [pixel] < 104000.0)
      STYLE
        COLORRANGE   233 254 21 254 222 0
        DATARANGE  103249.0 104000.0
      END
    END
    
    CLASS
      NAME "104000 - 104750"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (104000.0 <= [pixel]  AND [pixel] < 104750.0)
      STYLE
        COLORRANGE   254 222 0 254 169 0
        DATARANGE  103999.0 104750.0
      END
    END
    
    CLASS
      NAME "104750 - 105500"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (104750.0 <= [pixel]  AND [pixel] < 105500.0)
      STYLE
        COLORRANGE   254 169 0 254 115 0
        DATARANGE  104749.0 105500.0
      END
    END
    
    CLASS
      NAME "105500 - 106250"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (105500.0 <= [pixel]  AND [pixel] < 106250.0)
      STYLE
        COLORRANGE   254 115 0 254 61 0
        DATARANGE  105499.0 106250.0
      END
    END
    
    CLASS
      NAME "106250 - 107000"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (106250.0 <= [pixel]  AND [pixel] < 107000.0)
      STYLE
        COLORRANGE   254 61 0 254 8 0
        DATARANGE  106249.0 107000.0
      END
    END
    
    CLASS
      NAME "107000 - 107750"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (107000.0 <= [pixel]  AND [pixel] < 107750.0)
      STYLE
        COLORRANGE   254 8 0 216 0 0
        DATARANGE  106999.0 107750.0
      END
    END
    
    CLASS
      NAME "107750 - 108500"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (107750.0 <= [pixel]  AND [pixel] < 108500.0)
      STYLE
        COLORRANGE   216 0 0  171 0 0
        DATARANGE  107749.0 108500.0
      END
    END
    
    CLASS
      NAME "108500 - 109250"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (108500.0 <= [pixel]  AND [pixel] < 109250.0)
      STYLE
        COLORRANGE   171 0 0 127 0 0
        DATARANGE  108499.0 109250.0
      END
    END
    
    CLASS
      NAME "109250 - 110000"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (109250.0 <= [pixel]  AND [pixel] < 110000.0)
      STYLE
        COLORRANGE   127 0 0 61 0 0
        DATARANGE  109249.0 110000.0
      END
    END
    
    CLASS
      NAME ">= 110000"
      GROUP "Geopotential-250mb_95000to110000"
      EXPRESSION (110000.0 <= [pixel])
      STYLE
        COLORRANGE 61 0 0 20 0 0
        DATARANGE 109999.0 125000.0
      END
    END
