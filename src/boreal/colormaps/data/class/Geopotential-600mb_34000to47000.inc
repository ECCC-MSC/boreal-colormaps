    CLASSGROUP "Geopotential-600mb_34000to47000"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 34400"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION ([pixel] < 34400.00)
      STYLE
        COLORRANGE 0 0 61 0 0 127
        DATARANGE 33800 34400.00
      END
    END
    CLASS
      NAME "34400 - 35000"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (34400.00 <= [pixel] AND [pixel] < 35000.00)
      STYLE
        COLORRANGE 0 0 127 0 0 155
        DATARANGE 34399.00 35000.00
      END
    END
    CLASS
      NAME "35000 - 35600"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (35000.00 <= [pixel] AND [pixel] < 35600.00)
      STYLE
        COLORRANGE 0 0 155 0 0 184
        DATARANGE 34999.00 35600.00
      END
    END
    CLASS
      NAME "35600 - 36200"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (35600.00 <= [pixel] AND [pixel] < 36200.00)
      STYLE
        COLORRANGE 0 0 184  0 0 213
        DATARANGE 35599.00 36200.00
      END
    END
    CLASS
      NAME "36200 - 36800"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (36200.00 <= [pixel] AND [pixel] < 36800.00)
      STYLE
        COLORRANGE 0 0 213 0 9 254
        DATARANGE 36199.00 36800.00
      END
    END
    CLASS
      NAME "36800 - 37400"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (36800.00 <= [pixel] AND [pixel] < 37400.00)
      STYLE
        COLORRANGE 0 9 254 0 76 254
        DATARANGE 36799.00 37400.00
      END
    END
    CLASS
      NAME "37400 - 38000"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (37400.00 <= [pixel] AND [pixel] < 38000.00)
      STYLE
        COLORRANGE 0 76 254  0 143 254
        DATARANGE 37399.00 38000.00
      END
    END
    CLASS
      NAME "38000 - 38600"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (38000.00 <= [pixel] AND [pixel] < 38600.00)
      STYLE
        COLORRANGE 0 143 254 0 209 254
        DATARANGE 37999.00 38600.00
      END
    END
    CLASS
      NAME "38600 - 39200"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (38600.00 <= [pixel] AND [pixel] < 39200.00)
      STYLE
        COLORRANGE 0 209 254 18 253 236
        DATARANGE 38599.00 39200.00
      END
    END
    CLASS
      NAME "39200 - 39800"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (39200.00 <= [pixel] AND [pixel] < 39800.00)
      STYLE
        COLORRANGE 18 253 236 72 253 182
        DATARANGE 39199.00 39800.00
      END
    END
    CLASS
      NAME "39800 - 40400"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (39800.00 <= [pixel] AND [pixel] < 40400.00)
      STYLE
        COLORRANGE 72 253 182 126 253 128
        DATARANGE 39799.00 40400.00
      END
    END
    CLASS
      NAME "40400 - 41000"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (40400.00 <= [pixel] AND [pixel] < 41000.00)
      STYLE
        COLORRANGE 126 253 128 179 254 75
        DATARANGE 40399.00 41000.00
      END
    END
    CLASS
      NAME "41000 - 41600"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (41000.00 <= [pixel] AND [pixel] < 41600.00)
      STYLE
        COLORRANGE 179 254 75 233 254 21
        DATARANGE 40999.00 41600.00
      END
    END
    CLASS
      NAME "41600 - 42200"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (41600.00 <= [pixel] AND [pixel] < 42200.00)
      STYLE
        COLORRANGE 233 254 21 254 222 0
        DATARANGE 41599.00 42200.00
      END
    END
    CLASS
      NAME "42200 - 42800"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (42200.00 <= [pixel] AND [pixel] < 42800.00)
      STYLE
        COLORRANGE 254 222 0 254 169 0
        DATARANGE 42199.00 42800.00
      END
    END
    CLASS
      NAME "42800 - 43400"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (42800.00 <= [pixel] AND [pixel] < 43400.00)
      STYLE
        COLORRANGE 254 169 0 254 115 0
        DATARANGE 42799.00 43400.00
      END
    END
    CLASS
      NAME "43400 - 44000"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (43400.00 <= [pixel] AND [pixel] < 44000.00)
      STYLE
        COLORRANGE 254 115 0 254 61 0
        DATARANGE 43399.00 44000.00
      END
    END
    CLASS
      NAME "44000 - 44600"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (44000.00 <= [pixel] AND [pixel] < 44600.00)
      STYLE
        COLORRANGE 254 61 0 254 8 0
        DATARANGE 43999.00 44600.00
      END
    END
    CLASS
      NAME "44600 - 45200"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (44600.00 <= [pixel] AND [pixel] < 45200.00)
      STYLE
        COLORRANGE 254 8 0 213 0 0
        DATARANGE 44600.00 45200.00
      END
    END
    CLASS
      NAME "45200 - 45800"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (45200.00 <= [pixel] AND [pixel] < 45800.00)
      STYLE
        COLORRANGE 213 0 0  184 0 0
        DATARANGE 45199.00 45800.00
      END
    END
    CLASS
      NAME "45800 - 46400"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (45800.00 <= [pixel] AND [pixel] < 46400.00)
      STYLE
        COLORRANGE 184 0 0 155 0 0
        DATARANGE 45799.00 46400.00
      END
    END
    CLASS
      NAME "46400 - 47000"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION (46400.00 <= [pixel] AND [pixel] < 47000.00)
      STYLE
        COLORRANGE 155 0 0 127 0 0
        DATARANGE 46399.00 47000.00
      END
    END
    CLASS
      NAME ">= 470 dam"
      GROUP "Geopotential-600mb_34000to47000"
      EXPRESSION ([pixel] >= 47000.00)
      STYLE
        COLORRANGE 127 0 0 61 0 0
        DATARANGE 46999.00 47600.00
      END
    END
