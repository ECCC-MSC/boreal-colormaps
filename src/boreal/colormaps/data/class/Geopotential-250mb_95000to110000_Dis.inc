    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 95000"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION ([pixel] < 95000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "95000 - 95750"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (95000.0 <= [pixel]  AND [pixel] < 95750.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "95750 - 96500"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (95750.0 <= [pixel]  AND [pixel] < 96500.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "96500 - 97250"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (96500.0 <= [pixel]  AND [pixel] < 97250.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "97250 - 98000"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (97250.0 <= [pixel]  AND [pixel] < 98000.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "98000 - 98750"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (98000.0 <= [pixel]  AND [pixel] < 98750.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "98750 - 99500"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (98750.0 <= [pixel]  AND [pixel] < 99500.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "99500 - 100250"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (99500.0 <= [pixel]  AND [pixel] < 100250.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "100250 - 101000"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (100250.0 <= [pixel]  AND [pixel] < 101000.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "101000 - 101750"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (101000.0 <= [pixel]  AND [pixel] < 101750.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "101750 - 102500"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (101750.0 <= [pixel]  AND [pixel] < 102500.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "102500 - 103250"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (102500.0 <= [pixel]  AND [pixel] < 103250.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "103250 - 104000"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (103250.0 <= [pixel]  AND [pixel] < 104000.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "104000 - 104750"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (104000.0 <= [pixel]  AND [pixel] < 104750.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "104750 - 105500"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (104750.0 <= [pixel]  AND [pixel] < 105500.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "105500 - 106250"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (105500.0 <= [pixel]  AND [pixel] < 106250.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "106250 - 107000"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (106250.0 <= [pixel]  AND [pixel] < 107000.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "107000 - 107750"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (107000.0 <= [pixel]  AND [pixel] < 107750.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "107750 - 108500"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (107750.0 <= [pixel]  AND [pixel] < 108500.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "108500 - 109250"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (108500.0 <= [pixel]  AND [pixel] < 109250.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "109250 - 110000"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION (109250.0 <= [pixel]  AND [pixel] < 110000.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 110000"
      GROUP "Geopotential-250mb_95000to110000_Dis"
      EXPRESSION ([pixel] >= 110000.0)
      STYLE
        COLOR 20 0 0
      END
    END