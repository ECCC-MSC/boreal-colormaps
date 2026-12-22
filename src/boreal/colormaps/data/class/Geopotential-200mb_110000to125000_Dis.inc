    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 110000"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION ([pixel] < 110000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "110000 - 110750"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (110000.0 <= [pixel]  AND [pixel] < 110750.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "110750 - 111500"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (110750.0 <= [pixel]  AND [pixel] < 111500.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "111500 - 112250"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (111500.0 <= [pixel]  AND [pixel] < 112250.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "112250 - 113000"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (112250.0 <= [pixel]  AND [pixel] < 113000.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "113000 - 113750"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (113000.0 <= [pixel]  AND [pixel] < 113750.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "113750 - 114500"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (113750.0 <= [pixel]  AND [pixel] < 114500.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "114500 - 115250"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (114500.0 <= [pixel]  AND [pixel] < 115250.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "115250 - 116000"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (115250.0 <= [pixel]  AND [pixel] < 116000.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "116000 - 116750"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (116000.0 <= [pixel]  AND [pixel] < 116750.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "116750 - 117500"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (116750.0 <= [pixel]  AND [pixel] < 117500.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "117500 - 118250"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (117500.0 <= [pixel]  AND [pixel] < 118250.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "118250 - 119000"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (118250.0 <= [pixel]  AND [pixel] < 119000.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "119000 - 119750"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (119000.0 <= [pixel]  AND [pixel] < 119750.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "119750 - 120500"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (119750.0 <= [pixel]  AND [pixel] < 120500.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "120500 - 121250"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (120500.0 <= [pixel]  AND [pixel] < 121250.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "121250 - 122000"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (121250.0 <= [pixel]  AND [pixel] < 122000.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "122000 - 122750"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (122000.0 <= [pixel]  AND [pixel] < 122750.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "122750 - 123500"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (122750.0 <= [pixel]  AND [pixel] < 123500.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "123500 - 124250"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (123500.0 <= [pixel]  AND [pixel] < 124250.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "124250 - 125000"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION (124250.0 <= [pixel]  AND [pixel] < 125000.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 125000"
      GROUP "Geopotential-200mb_110000to125000_Dis"
      EXPRESSION ([pixel] >= 125000.0)
      STYLE
        COLOR 20 0 0
      END
    END