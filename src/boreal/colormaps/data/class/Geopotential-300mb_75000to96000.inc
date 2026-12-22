    CLASSGROUP "Geopotential-300mb_75000to96000"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 75000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION ([pixel] < 75000.00)
      STYLE
        COLORRANGE 0 0 61 0 0 127
        DATARANGE 74000 75000.00
      END
    END
    CLASS
      NAME "75000 - 76000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (75000.00 <= [pixel] AND [pixel] < 76000.00)
      STYLE
        COLORRANGE 0 0 127 0 0 155
        DATARANGE 74999.00 76000.00
      END
    END
    CLASS
      NAME "76000 - 77000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (76000.00 <= [pixel] AND [pixel] < 77000.00)
      STYLE
        COLORRANGE 0 0 155 0 0 184
        DATARANGE 75999.00 77000.00
      END
    END
    CLASS
      NAME "77000 - 78000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (77000.00 <= [pixel] AND [pixel] < 78000.00)
      STYLE
        COLORRANGE 0 0 184  0 0 213
        DATARANGE 76999.00 78000.00
      END
    END
    CLASS
      NAME "78000 - 79000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (78000.00 <= [pixel] AND [pixel] < 79000.00)
      STYLE
        COLORRANGE 0 0 213 0 9 254
        DATARANGE 77999.00 79000.00
      END
    END
    CLASS
      NAME "79000 - 80000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (79000.00 <= [pixel] AND [pixel] < 80000.00)
      STYLE
        COLORRANGE 0 9 254 0 76 254
        DATARANGE 78999.00 80000.00
      END
    END
    CLASS
      NAME "80000 - 81000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (80000.00 <= [pixel] AND [pixel] < 81000.00)
      STYLE
        COLORRANGE 0 76 254  0 143 254
        DATARANGE 79999.00 81000.00
      END
    END
    CLASS
      NAME "81000 - 82000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (81000.00 <= [pixel] AND [pixel] < 82000.00)
      STYLE
        COLORRANGE 0 143 254 0 209 254
        DATARANGE 80999.00 82000.00
      END
    END
    CLASS
      NAME "82000 - 83000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (82000.00 <= [pixel] AND [pixel] < 83000.00)
      STYLE
        COLORRANGE 0 209 254 18 253 236
        DATARANGE 81999.00 83000.00
      END
    END
    CLASS
      NAME "83000 - 84000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (83000.00 <= [pixel] AND [pixel] < 84000.00)
      STYLE
        COLORRANGE 18 253 236 72 253 182
        DATARANGE 82999.00 84000.00
      END
    END
    CLASS
      NAME "84000 - 85000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (84000.00 <= [pixel] AND [pixel] < 85000.00)
      STYLE
        COLORRANGE 72 253 182 126 253 128
        DATARANGE 83999.00 85000.00
      END
    END
    CLASS
      NAME "85000 - 86000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (85000.00 <= [pixel] AND [pixel] < 86000.00)
      STYLE
        COLORRANGE 126 253 128 179 254 75
        DATARANGE 84999.00 86000.00
      END
    END
    CLASS
      NAME "86000 - 87000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (86000.00 <= [pixel] AND [pixel] < 87000.00)
      STYLE
        COLORRANGE 179 254 75 233 254 21
        DATARANGE 85999.00 87000.00
      END
    END
    CLASS
      NAME "87000 - 88000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (87000.00 <= [pixel] AND [pixel] < 88000.00)
      STYLE
        COLORRANGE 233 254 21 254 222 0
        DATARANGE 86999.00 88000.00
      END
    END
    CLASS
      NAME "88000 - 89000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (88000.00 <= [pixel] AND [pixel] < 89000.00)
      STYLE
        COLORRANGE 254 222 0 254 169 0
        DATARANGE 87999.00 89000.00
      END
    END
    CLASS
      NAME "89000 - 90000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (89000.00 <= [pixel] AND [pixel] < 90000.00)
      STYLE
        COLORRANGE 254 169 0 254 115 0
        DATARANGE 88999.00 90000.00
      END
    END
    CLASS
      NAME "90000 - 91000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (90000.00 <= [pixel] AND [pixel] < 91000.00)
      STYLE
        COLORRANGE 254 115 0 254 61 0
        DATARANGE 89999.00 91000.00
      END
    END
    CLASS
      NAME "91000 - 92000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (91000.00 <= [pixel] AND [pixel] < 92000.00)
      STYLE
        COLORRANGE 254 61 0 254 8 0
        DATARANGE 90999.00 92000.00
      END
    END
    CLASS
      NAME "92000 - 93000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (92000.00 <= [pixel] AND [pixel] < 93000.00)
      STYLE
        COLORRANGE 254 8 0 213 0 0
        DATARANGE 91999.00 93000.00
      END
    END
    CLASS
      NAME "93000 - 94000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (93000.00 <= [pixel] AND [pixel] < 94000.00)
      STYLE
        COLORRANGE 213 0 0  184 0 0
        DATARANGE 92999.00 94000.00
      END
    END
    CLASS
      NAME "94000 - 95000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (94000.00 <= [pixel] AND [pixel] < 95000.00)
      STYLE
        COLORRANGE 184 0 0 155 0 0
        DATARANGE 93999.00 95000.00
      END
    END
    CLASS
      NAME "95000 - 96000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION (95000.00 <= [pixel] AND [pixel] < 96000.00)
      STYLE
        COLORRANGE 155 0 0 127 0 0
        DATARANGE 94999.00 96000.00
      END
    END
    CLASS
      NAME ">= 96000"
      GROUP "Geopotential-300mb_75000to96000"
      EXPRESSION ([pixel] >= 96000.00)
      STYLE
        COLORRANGE 127 0 0 61 0 0
        DATARANGE 95999.00 97000.00
      END
    END
