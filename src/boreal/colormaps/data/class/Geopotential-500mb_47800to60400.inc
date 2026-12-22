    CLASSGROUP "Geopotential-500mb_47800to60400"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 47800"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION ([pixel] < 47800.00)
      STYLE
        COLORRANGE 0 0 61 0 0 127
        DATARANGE 47200 47800.00
      END
    END
    CLASS
      NAME "47800 - 48400"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (47800.00 <= [pixel] AND [pixel] < 48400.00)
      STYLE
        COLORRANGE 0 0 127 0 0 155
        DATARANGE 47799.00 48400.00
      END
    END
    CLASS
      NAME "48400 - 49000"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (48400.00 <= [pixel] AND [pixel] < 49000.00)
      STYLE
        COLORRANGE 0 0 155 0 0 184
        DATARANGE 48399.00 49000.00
      END
    END
    CLASS
      NAME "49000 - 49600"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (49000.00 <= [pixel] AND [pixel] < 49600.00)
      STYLE
        COLORRANGE 0 0 184  0 0 213
        DATARANGE 48999.00 49600.00
      END
    END
    CLASS
      NAME "49600 - 50200"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (49600.00 <= [pixel] AND [pixel] < 50200.00)
      STYLE
        COLORRANGE 0 0 213 0 9 254
        DATARANGE 49599.00 50200.00
      END
    END
    CLASS
      NAME "50200 - 50800"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (50200.00 <= [pixel] AND [pixel] < 50800.00)
      STYLE
        COLORRANGE 0 9 254 0 76 254
        DATARANGE 50199.00 50800.00
      END
    END
    CLASS
      NAME "50800 - 51400"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (50800.00 <= [pixel] AND [pixel] < 51400.00)
      STYLE
        COLORRANGE 0 76 254  0 143 254
        DATARANGE 50799.00 51400.00
      END
    END
    CLASS
      NAME "51400 - 52000"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (51400.00 <= [pixel] AND [pixel] < 52000.00)
      STYLE
        COLORRANGE 0 143 254 0 209 254
        DATARANGE 51399.00 52000.00
      END
    END
    CLASS
      NAME "52000 - 52600"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (52000.00 <= [pixel] AND [pixel] < 52600.00)
      STYLE
        COLORRANGE 0 209 254 18 253 236
        DATARANGE 52000.00 52600.00
      END
    END
    CLASS
      NAME "52600 - 53200"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (52600.00 <= [pixel] AND [pixel] < 53200.00)
      STYLE
        COLORRANGE 18 253 236 72 253 182
        DATARANGE 52599.00 53200.00
      END
    END
    CLASS
      NAME "53200 - 53800"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (53200.00 <= [pixel] AND [pixel] < 53800.00)
      STYLE
        COLORRANGE 72 253 182 126 253 128
        DATARANGE 53199.00 53800.00
      END
    END
    CLASS
      NAME "53800 - 54400"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (53800.00 <= [pixel] AND [pixel] < 54400.00)
      STYLE
        COLORRANGE 126 253 128 179 254 75
        DATARANGE 53799.00 54400.00
      END
    END
    CLASS
      NAME "54400 - 55000"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (54400.00 <= [pixel] AND [pixel] < 55000.00)
      STYLE
        COLORRANGE 179 254 75 233 254 21
        DATARANGE 54399.00 55000.00
      END
    END
    CLASS
      NAME "55000 - 55600"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (55000.00 <= [pixel] AND [pixel] < 55600.00)
      STYLE
        COLORRANGE 233 254 21 254 222 0
        DATARANGE 54999.00 55600.00
      END
    END
    CLASS
      NAME "55600 - 56200"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (55600.00 <= [pixel] AND [pixel] < 56200.00)
      STYLE
        COLORRANGE 254 222 0 254 169 0
        DATARANGE 55599.00 56200.00
      END
    END
    CLASS
      NAME "56200 - 56800"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (56200.00 <= [pixel] AND [pixel] < 56800.00)
      STYLE
        COLORRANGE 254 169 0 254 115 0
        DATARANGE 56199.00 56800.00
      END
    END
    CLASS
      NAME "56800 - 57400"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (56800.00 <= [pixel] AND [pixel] < 57400.00)
      STYLE
        COLORRANGE 254 115 0 254 61 0
        DATARANGE 56799.00 57400.00
      END
    END
    CLASS
      NAME "57400 - 58000"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (57400.00 <= [pixel] AND [pixel] < 58000.00)
      STYLE
        COLORRANGE 254 61 0 254 8 0
        DATARANGE 57399.00 58000.00
      END
    END
    CLASS
      NAME "58000 - 58600"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (58000.00 <= [pixel] AND [pixel] < 58600.00)
      STYLE
        COLORRANGE 254 8 0 213 0 0
        DATARANGE 57999.00 58600.00
      END
    END
    CLASS
      NAME "58600 - 59200"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (58600.00 <= [pixel] AND [pixel] < 59200.00)
      STYLE
        COLORRANGE 213 0 0  184 0 0
        DATARANGE 58599.00 59200.00
      END
    END
    CLASS
      NAME "59200 - 59800"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (59200.00 <= [pixel] AND [pixel] < 59800.00)
      STYLE
        COLORRANGE 184 0 0 155 0 0
        DATARANGE 59199.00 59800.00
      END
    END
    CLASS
      NAME "59800 - 60400"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (59800.00 <= [pixel] AND [pixel] < 60400.00)
      STYLE
        COLORRANGE 155 0 0 127 0 0
        DATARANGE 59799.00 60400.00
      END
    END
    CLASS
      NAME ">= 60400"
      GROUP "Geopotential-500mb_47800to60400"
      EXPRESSION (60400.00 <= [pixel])
      STYLE
        COLORRANGE 127 0 0 61 0 0
        DATARANGE 60399.00 61000.00
      END
    END
