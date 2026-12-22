    CLASSGROUP "Geopotential-700mb_23000to34400"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 23000"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] < 23000.00)
      STYLE
        COLORRANGE 0 0 127 0 0 127
        DATARANGE 20000.0 23000.0
      END
    END
    
    CLASS
      NAME "23000 23600"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 23000.00 AND [pixel] < 23600.00)
      STYLE
        COLORRANGE 0 0 127 0 0 160
        DATARANGE 22999.0 23600.0
      END
    END
    
    CLASS
      NAME "23600 24200"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 23600.00 AND [pixel] < 24200.00)
      STYLE
        COLORRANGE 0 0 160 0 0 193
        DATARANGE 23599.0 24200.0
      END
    END
    
    CLASS
      NAME "24200 24800"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 24200.00 AND [pixel] < 24800.00)
      STYLE
        COLORRANGE 0 0 193 0 0 227
        DATARANGE 24199.0 24800.0
      END
    END
    
    CLASS
      NAME "24800 25400"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 24800.00 AND [pixel] < 25400.00)
      STYLE
        COLORRANGE 0 0 227 0 13 254
        DATARANGE 24799.0 25400.0
      END
    END
    
    CLASS
      NAME "25400 26000"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 25400.00 AND [pixel] < 26000.00)
      STYLE
        COLORRANGE 0 13 254 0 79 254
        DATARANGE 25399.0 26000.0
      END
    END
    
    CLASS
      NAME "26000 26600"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 26000.00 AND [pixel] < 26600.00)
      STYLE
        COLORRANGE 0 79 254 0 146 254
        DATARANGE 25999.0 26600.0
      END
    END
    
    CLASS
      NAME "26600 27200"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 26600.00 AND [pixel] < 27200.00)
      STYLE
        COLORRANGE 0 146 254 0 213 254
        DATARANGE 26599.0 27200.0
      END
    END
    
    CLASS
      NAME "27200 27800"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 27200.00 AND [pixel] < 27800.00)
      STYLE
        COLORRANGE 0 213 254 26 253 228
        DATARANGE 27199.0 27800.0
      END
    END
    
    CLASS
      NAME "27800 28400"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 27800.00 AND [pixel] < 28400.00)
      STYLE
        COLORRANGE 26 253 228 93 253 161
        DATARANGE 27799.0 28400.0
      END
    END
    
    CLASS
      NAME "28400 29000"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 28400.00 AND [pixel] < 29000.00)
      STYLE
        COLORRANGE 93 253 161 161 254 93
        DATARANGE 28399.0 29000.0
      END
    END
    
    CLASS
      NAME "29000 29600"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 29000.00 AND [pixel] < 29600.00)
      STYLE
        COLORRANGE 161 254 93 228 254 26
        DATARANGE 28999.0 29600.0
      END
    END
    
    CLASS
      NAME "29600 30200"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 29600.00 AND [pixel] < 30200.00)
      STYLE
        COLORRANGE 228 254 26 254 214 0
        DATARANGE 29599.0 30200.0
      END
    END
    
    CLASS
      NAME "30200 30800"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 30200.00 AND [pixel] < 30800.00)
      STYLE
        COLORRANGE 254 214 0 254 147 0
        DATARANGE 30199.0 30800.0
      END
    END
    
    CLASS
      NAME "30800 31400"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 30800.00 AND [pixel] < 31400.00)
      STYLE
        COLORRANGE 254 147 0 254 80 0
        DATARANGE 30799.0 31400.0
      END
    END
    
    CLASS
      NAME "31400 32000"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 31400.00 AND [pixel] < 32000.00)
      STYLE
        COLORRANGE 254 80 0 254 13 0
        DATARANGE 31399.0 32000.0
      END
    END
    
    CLASS
      NAME "32000 32600"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 32000.00 AND [pixel] < 32600.00)
      STYLE
        COLORRANGE 254 13 0 227 0 0
        DATARANGE 31999.0 32600.0
      END
    END
    
    CLASS
      NAME "32600 33200"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 32600.00 AND [pixel] < 33200.00)
      STYLE
        COLORRANGE 227 0 0 193 0 0
        DATARANGE 32599.0 33200.0
      END
    END
    
    CLASS
      NAME "33200 33800"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 33200.00 AND [pixel] < 33800.00)
      STYLE
        COLORRANGE 193 0 0 160 0 0
        DATARANGE 33199.0 33800.0
      END
    END
    
    CLASS
      NAME "33800 34400"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 33800.00 AND [pixel] < 34400.00)
      STYLE
        COLORRANGE 160 0 0 127 0 0
        DATARANGE 33799.0 34400.0
      END
    END
    
    CLASS
      NAME ">= 34400"
      GROUP "Geopotential-700mb_23000to34400"
      EXPRESSION ([pixel] >= 34400.00)
      STYLE
        COLORRANGE 127 0 0 127 0 0
        DATARANGE 33999.0 50000.0
      END
    END
