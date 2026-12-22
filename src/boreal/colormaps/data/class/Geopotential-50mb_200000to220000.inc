    CLASSGROUP "Geopotential-50mb_200000to220000"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 200000"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION ([pixel] < 200000.0)
      STYLE
        COLORRANGE 0 0 61 0 0 121
        DATARANGE 170000.0 200000.0
      END
    END
    
    CLASS
      NAME "200000 - 200500"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (200000.0 <= [pixel]  AND [pixel] < 200500.0)
      STYLE
        COLORRANGE   0 0 121 0 0 171
        DATARANGE  199999.0 200500.0
      END
    END
    
    CLASS
      NAME "200500 - 201000"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (200500.0 <= [pixel]  AND [pixel] < 201000.0)
      STYLE
        COLORRANGE   0 0 171  0 0 216
        DATARANGE  200499.0 201000.0
      END
    END
    
    CLASS
      NAME "201000 - 201500"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (201000.0 <= [pixel]  AND [pixel] < 201500.0)
      STYLE
        COLORRANGE   0 0 216 0 9 254
        DATARANGE  209999.0 201500.0
      END
    END
    
    CLASS
      NAME "201500 - 202000"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (201500.0 <= [pixel]  AND [pixel] < 202000.0)
      STYLE
        COLORRANGE   0 9 254 0 76 254
        DATARANGE  201499.0 202000.0
      END
    END
    
    CLASS
      NAME "202000 - 202500"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (202000.0 <= [pixel]  AND [pixel] < 202500.0)
      STYLE
        COLORRANGE   0 76 254  0 143 254
        DATARANGE  201999.0 202500.0
      END
    END
    
    CLASS
      NAME "202500 - 203000"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (202500.0 <= [pixel]  AND [pixel] < 203000.0)
      STYLE
        COLORRANGE   0 143 254 0 209 254
        DATARANGE  202499.0 203000.0
      END
    END
    
    CLASS
      NAME "203000 - 203500"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (203000.0 <= [pixel]  AND [pixel] < 203500.0)
      STYLE
        COLORRANGE   0 209 254 18 253 236
        DATARANGE  202999.0 203500.0
      END
    END
    
    CLASS
      NAME "203500 - 204000"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (203500.0 <= [pixel]  AND [pixel] < 204000.0)
      STYLE
        COLORRANGE   18 253 236 72 253 182
        DATARANGE  203499.0 204000.0
      END
    END
    
    CLASS
      NAME "204000 - 204500"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (204000.0 <= [pixel]  AND [pixel] < 204500.0)
      STYLE
        COLORRANGE   72 253 182 126 253 128
        DATARANGE  203999.0 204500.0
      END
    END
    
    CLASS
      NAME "204500 - 205000"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (204500.0 <= [pixel]  AND [pixel] < 205000.0)
      STYLE
        COLORRANGE   126 253 128 179 254 75
        DATARANGE  204499.0 205000.0
      END
    END
    
    CLASS
      NAME "205000 - 205500"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (205000.0 <= [pixel]  AND [pixel] < 205500.0)
      STYLE
        COLORRANGE   179 254 75 233 254 21
        DATARANGE  204999.0 205500.0
      END
    END
    
    CLASS
      NAME "205500 - 206000"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (205500.0 <= [pixel]  AND [pixel] < 206000.0)
      STYLE
        COLORRANGE   233 254 21 254 222 0
        DATARANGE  205499.0 206000.0
      END
    END
    
    CLASS
      NAME "206000 - 206500"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (206000.0 <= [pixel]  AND [pixel] < 206500.0)
      STYLE
        COLORRANGE   254 222 0 254 169 0
        DATARANGE  205999.0 206500.0
      END
    END
    
    CLASS
      NAME "206500 - 207000"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (206500.0 <= [pixel]  AND [pixel] < 207000.0)
      STYLE
        COLORRANGE   254 169 0 254 115 0
        DATARANGE  206499.0 207000.0
      END
    END
    
    CLASS
      NAME "207000 - 207500"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (207000.0 <= [pixel]  AND [pixel] < 207500.0)
      STYLE
        COLORRANGE   254 115 0 254 61 0
        DATARANGE  206999.0 207500.0
      END
    END
    
    CLASS
      NAME "207500 - 208000"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (207500.0 <= [pixel]  AND [pixel] < 208000.0)
      STYLE
        COLORRANGE   254 61 0 254 8 0
        DATARANGE  207499.0 208000.0
      END
    END
    
    CLASS
      NAME "208000 - 208500"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (208000.0 <= [pixel]  AND [pixel] < 208500.0)
      STYLE
        COLORRANGE   254 8 0 216 0 0
        DATARANGE  207999.0 208500.0
      END
    END
    
    CLASS
      NAME "208500 - 209000"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (208500.0 <= [pixel]  AND [pixel] < 209000.0)
      STYLE
        COLORRANGE   216 0 0  171 0 0
        DATARANGE  208499.0 209000.0
      END
    END
    
    CLASS
      NAME "209000 - 209500"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (209000.0 <= [pixel]  AND [pixel] < 209500.0)
      STYLE
        COLORRANGE   171 0 0 127 0 0
        DATARANGE  208999.0 209500.0
      END
    END
    
    CLASS
      NAME "209500 - 220000"
      GROUP "Geopotential-50mb_200000to220000"
      EXPRESSION (209500.0 <= [pixel])
      STYLE
        COLORRANGE   127 0 0 20 0 0
        DATARANGE  209499.0 220000.0
      END
    END
