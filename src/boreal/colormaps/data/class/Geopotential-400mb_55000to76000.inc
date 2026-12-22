    CLASSGROUP "Geopotential-400mb_55000to76000"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 55000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION ([pixel] < 55000.00)
      STYLE
        COLORRANGE 0 0 61 0 0 127
        DATARANGE 54000 55000.00
      END
    END
    CLASS
      NAME "55000 - 56000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (55000.00 <= [pixel] AND [pixel] < 56000.00)
      STYLE
        COLORRANGE 0 0 127 0 0 155
        DATARANGE 54999.00 56000.00
      END
    END
    CLASS
      NAME "56000 - 57000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (56000.00 <= [pixel] AND [pixel] < 57000.00)
      STYLE
        COLORRANGE 0 0 155 0 0 184
        DATARANGE 55999.00 57000.00
      END
    END
    CLASS
      NAME "57000 - 58000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (57000.00 <= [pixel] AND [pixel] < 58000.00)
      STYLE
        COLORRANGE 0 0 184  0 0 213
        DATARANGE 56999.00 58000.00
      END
    END
    CLASS
      NAME "58000 - 59000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (58000.00 <= [pixel] AND [pixel] < 59000.00)
      STYLE
        COLORRANGE 0 0 213 0 9 254
        DATARANGE 57999.00 59000.00
      END
    END
    CLASS
      NAME "59000 - 60000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (59000.00 <= [pixel] AND [pixel] < 60000.00)
      STYLE
        COLORRANGE 0 9 254 0 76 254
        DATARANGE 58999.00 60000.00
      END
    END
    CLASS
      NAME "60000 - 61000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (60000.00 <= [pixel] AND [pixel] < 61000.00)
      STYLE
        COLORRANGE 0 76 254  0 143 254
        DATARANGE 59999.00 61000.00
      END
    END
    CLASS
      NAME "61000 - 62000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (61000.00 <= [pixel] AND [pixel] < 62000.00)
      STYLE
        COLORRANGE 0 143 254 0 209 254
        DATARANGE 60999.00 62000.00
      END
    END
    CLASS
      NAME "62000 - 63000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (62000.00 <= [pixel] AND [pixel] < 63000.00)
      STYLE
        COLORRANGE 0 209 254 18 253 236
        DATARANGE 61999.00 63000.00
      END
    END
    CLASS
      NAME "63000 - 64000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (63000.00 <= [pixel] AND [pixel] < 64000.00)
      STYLE
        COLORRANGE 18 253 236 72 253 182
        DATARANGE 62999.00 64000.00
      END
    END
    CLASS
      NAME "64000 - 65000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (64000.00 <= [pixel] AND [pixel] < 65000.00)
      STYLE
        COLORRANGE 72 253 182 126 253 128
        DATARANGE 63999.00 65000.00
      END
    END
    CLASS
      NAME "65000 - 66000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (65000.00 <= [pixel] AND [pixel] < 66000.00)
      STYLE
        COLORRANGE 126 253 128 179 254 75
        DATARANGE 64999.00 66000.00
      END
    END
    CLASS
      NAME "66000 - 67000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (66000.00 <= [pixel] AND [pixel] < 67000.00)
      STYLE
        COLORRANGE 179 254 75 233 254 21
        DATARANGE 65999.00 67000.00
      END
    END
    CLASS
      NAME "67000 - 68000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (67000.00 <= [pixel] AND [pixel] < 68000.00)
      STYLE
        COLORRANGE 233 254 21 254 222 0
        DATARANGE 66999.00 68000.00
      END
    END
    CLASS
      NAME "68000 - 69000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (68000.00 <= [pixel] AND [pixel] < 69000.00)
      STYLE
        COLORRANGE 254 222 0 254 169 0
        DATARANGE 67999.00 69000.00
      END
    END
    CLASS
      NAME "69000 - 70000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (69000.00 <= [pixel] AND [pixel] < 70000.00)
      STYLE
        COLORRANGE 254 169 0 254 115 0
        DATARANGE 68999.00 70000.00
      END
    END
    CLASS
      NAME "70000 - 71000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (70000.00 <= [pixel] AND [pixel] < 71000.00)
      STYLE
        COLORRANGE 254 115 0 254 61 0
        DATARANGE 69999.00 71000.00
      END
    END
    CLASS
      NAME "71000 - 72000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (71000.00 <= [pixel] AND [pixel] < 72000.00)
      STYLE
        COLORRANGE 254 61 0 254 8 0
        DATARANGE 70999.00 72000.00
      END
    END
    CLASS
      NAME "72000 - 73000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (72000.00 <= [pixel] AND [pixel] < 73000.00)
      STYLE
        COLORRANGE 254 8 0 213 0 0
        DATARANGE 71999.00 73000.00
      END
    END
    CLASS
      NAME "73000 - 74000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (73000.00 <= [pixel] AND [pixel] < 74000.00)
      STYLE
        COLORRANGE 213 0 0  184 0 0
        DATARANGE 72999.00 74000.00
      END
    END
    CLASS
      NAME "74000 - 75000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (74000.00 <= [pixel] AND [pixel] < 75000.00)
      STYLE
        COLORRANGE 184 0 0 155 0 0
        DATARANGE 73999.00 75000.00
      END
    END
    CLASS
      NAME "75000 - 76000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION (75000.00 <= [pixel] AND [pixel] < 76000.00)
      STYLE
        COLORRANGE 155 0 0 127 0 0
        DATARANGE 74999.00 76000.00
      END
    END
    CLASS
      NAME ">= 76000"
      GROUP "Geopotential-400mb_55000to76000"
      EXPRESSION ([pixel] >= 76000.00)
      STYLE
        COLORRANGE 127 0 0 61 0 0
        DATARANGE 75999.00 77000.00
      END
    END
