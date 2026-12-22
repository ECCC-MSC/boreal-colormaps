    CLASSGROUP "Geopotential-200mb_110000to125000"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 110000"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION ([pixel] < 110000.0)
      STYLE
        COLORRANGE 0 0 20 0 0 121
        DATARANGE 95000.0 110000.0
      END
    END
    
    CLASS
      NAME "110000 - 110750"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (110000.0 <= [pixel]  AND [pixel] < 110750.0)
      STYLE
        COLORRANGE   0 0 121 0 0 171
        DATARANGE  109999.0 110750.0
      END
    END
    
    CLASS
      NAME "110750 - 111500"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (110750.0 <= [pixel]  AND [pixel] < 111500.0)
      STYLE
        COLORRANGE   0 0 171  0 0 216
        DATARANGE  110749.0 111500.0
      END
    END
    
    CLASS
      NAME "111500 - 112250"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (111500.0 <= [pixel]  AND [pixel] < 112250.0)
      STYLE
        COLORRANGE   0 0 216 0 9 254
        DATARANGE  111499.0 112250.0
      END
    END
    
    CLASS
      NAME "112250 - 113000"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (112250.0 <= [pixel]  AND [pixel] < 113000.0)
      STYLE
        COLORRANGE   0 9 254 0 76 254
        DATARANGE  112249.0 113000.0
      END
    END
    
    CLASS
      NAME "113000 - 113750"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (113000.0 <= [pixel]  AND [pixel] < 113750.0)
      STYLE
        COLORRANGE   0 76 254  0 143 254
        DATARANGE  112999.0 113750.0
      END
    END
    
    CLASS
      NAME "113750 - 114500"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (113750.0 <= [pixel]  AND [pixel] < 114500.0)
      STYLE
        COLORRANGE   0 143 254 0 209 254
        DATARANGE  113749.0 114500.0
      END
    END
    
    CLASS
      NAME "114500 - 115250"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (114500.0 <= [pixel]  AND [pixel] < 115250.0)
      STYLE
        COLORRANGE   0 209 254 18 253 236
        DATARANGE  114499.0 115250.0
      END
    END
    
    CLASS
      NAME "115250 - 116000"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (115250.0 <= [pixel]  AND [pixel] < 116000.0)
      STYLE
        COLORRANGE   18 253 236 72 253 182
        DATARANGE  115249.0 116000.0
      END
    END
    
    CLASS
      NAME "116000 - 116750"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (116000.0 <= [pixel]  AND [pixel] < 116750.0)
      STYLE
        COLORRANGE   72 253 182 126 253 128
        DATARANGE  115999.0 116750.0
      END
    END
    
    CLASS
      NAME "116750 - 117500"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (116750.0 <= [pixel]  AND [pixel] < 117500.0)
      STYLE
        COLORRANGE   126 253 128 179 254 75
        DATARANGE  116749.0 117500.0
      END
    END
    
    CLASS
      NAME "117500 - 118250"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (117500.0 <= [pixel]  AND [pixel] < 118250.0)
      STYLE
        COLORRANGE   179 254 75 233 254 21
        DATARANGE  117499.0 118250.0
      END
    END
    
    CLASS
      NAME "118250 - 119000"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (118250.0 <= [pixel]  AND [pixel] < 119000.0)
      STYLE
        COLORRANGE   233 254 21 254 222 0
        DATARANGE  118249.0 119000.0
      END
    END
    
    CLASS
      NAME "119000 - 119750"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (119000.0 <= [pixel]  AND [pixel] < 119750.0)
      STYLE
        COLORRANGE   254 222 0 254 169 0
        DATARANGE  118999.0 119750.0
      END
    END
    
    CLASS
      NAME "119750 - 120500"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (119750.0 <= [pixel]  AND [pixel] < 120500.0)
      STYLE
        COLORRANGE   254 169 0 254 115 0
        DATARANGE  119749.0 120500.0
      END
    END
    
    CLASS
      NAME "120500 - 121250"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (120500.0 <= [pixel]  AND [pixel] < 121250.0)
      STYLE
        COLORRANGE   254 115 0 254 61 0
        DATARANGE  120499.0 121250.0
      END
    END
    
    CLASS
      NAME "121250 - 122000"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (121250.0 <= [pixel]  AND [pixel] < 122000.0)
      STYLE
        COLORRANGE   254 61 0 254 8 0
        DATARANGE  121249.0 122000.0
      END
    END
    
    CLASS
      NAME "122000 - 122750"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (122000.0 <= [pixel]  AND [pixel] < 122750.0)
      STYLE
        COLORRANGE   254 8 0 216 0 0
        DATARANGE  121999.0 122750.0
      END
    END
    
    CLASS
      NAME "122750 - 123500"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (122750.0 <= [pixel]  AND [pixel] < 123500.0)
      STYLE
        COLORRANGE   216 0 0  171 0 0
        DATARANGE  122749.0 123500.0
      END
    END
    
    CLASS
      NAME "123500 - 124250"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (123500.0 <= [pixel]  AND [pixel] < 124250.0)
      STYLE
        COLORRANGE   171 0 0 127 0 0
        DATARANGE  123499.0 124250.0
      END
    END
    
    CLASS
      NAME "124250 - 125000"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (124250.0 <= [pixel]  AND [pixel] < 125000.0)
      STYLE
        COLORRANGE   127 0 0 61 0 0
        DATARANGE  124249.0 125000.0
      END
    END
    
    CLASS
      NAME ">= 125000"
      GROUP "Geopotential-200mb_110000to125000"
      EXPRESSION (12500.0 <= [pixel])
      STYLE
        COLORRANGE 61 0 0 20 0 0
        DATARANGE 124999.0 140000.0
      END
    END