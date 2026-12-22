    CLASSGROUP "Geopotential-925mb_1000to9400"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 1000"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] < 1000.00)
      STYLE
        COLORRANGE 0 0 127 0 0 127
        DATARANGE -500.0 1000.0
      END
    END
    
    CLASS
      NAME "1000 1600"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 1000.00 AND [pixel] < 1600.00)
      STYLE
        COLORRANGE 0 0 127 0 0 172
        DATARANGE 999.0 1600.0
      END
    END
    
    CLASS
      NAME "1600 2200"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 1600.00 AND [pixel] < 2200.00)
      STYLE
        COLORRANGE 0 0 172 0 0 217
        DATARANGE 1599.0 2200.0
      END
    END
    
    CLASS
      NAME "2200 2800"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 2200.00 AND [pixel] < 2800.00)
      STYLE
        COLORRANGE 0 0 217 0 18 254
        DATARANGE 2199.0 2800.0
      END
    END
    
    CLASS
      NAME "2800 3400"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 2800.00 AND [pixel] < 3400.00)
      STYLE
        COLORRANGE 0 18 254 0 108 254
        DATARANGE 2799.0 3400.0
      END
    END
    
    CLASS
      NAME "3400 4000"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 3400.00 AND [pixel] < 4000.00)
      STYLE
        COLORRANGE 0 108 254 0 198 254
        DATARANGE 3399.0 4000.0
      END
    END
    
    CLASS
      NAME "4000 4600"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 4000.00 AND [pixel] < 4600.00)
      STYLE
        COLORRANGE 0 198 254 36 253 218
        DATARANGE 3999.0 4600.0
      END
    END
    
    CLASS
      NAME "4600 5200"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 4600.00 AND [pixel] < 5200.00)
      STYLE
        COLORRANGE 36 253 218 127 254 127
        DATARANGE 4599.0 5200.0
      END
    END
    
    CLASS
      NAME "5200 5800"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 5200.00 AND [pixel] < 5800.00)
      STYLE
        COLORRANGE 127 254 127 218 254 36
        DATARANGE 5199.0 5800.0
      END
    END
    
    CLASS
      NAME "5800 6400"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 5800.00 AND [pixel] < 6400.00)
      STYLE
        COLORRANGE 218 254 36 254 200 0
        DATARANGE 5800.0 6400.0
      END
    END
    
    CLASS
      NAME "6400 7000"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 6400.00 AND [pixel] < 7000.00)
      STYLE
        COLORRANGE 254 200 0 254 109 0
        DATARANGE 6399.0 7000.0
      END
    END
    
    CLASS
      NAME "7000 7600"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 7000.00 AND [pixel] < 7600.00)
      STYLE
        COLORRANGE 254 109 0 254 18 0
        DATARANGE 6999.0 7600.0
      END
    END
    
    CLASS
      NAME "7600 8200"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 7600.00 AND [pixel] < 8200.00)
      STYLE
        COLORRANGE 254 18 0 217 0 0
        DATARANGE 7600.0 8200.0
      END
    END
    
    CLASS
      NAME "8200 8800"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 8200.00 AND [pixel] < 8800.00)
      STYLE
        COLORRANGE 217 0 0 172 0 0
        DATARANGE 8199.0 8800.0
      END
    END
    
    CLASS
      NAME "8800 9400"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 8800.00 AND [pixel] < 9400.00)
      STYLE
        COLORRANGE 172 0 0 127 0 0
        DATARANGE 8799.0 9400.0
      END
    END
    
    CLASS
      NAME ">= 9400"
      GROUP "Geopotential-925mb_1000to9400"
      EXPRESSION ([pixel] >= 9400.00)
      STYLE
        COLORRANGE 127 0 0 127 0 0
        DATARANGE  9399.0 15000.0
      END
    END
