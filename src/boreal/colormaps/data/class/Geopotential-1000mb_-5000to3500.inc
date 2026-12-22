    CLASSGROUP "Geopotential-1000mb_-5000to3500"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< -5500"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] < -5500.00)
      STYLE
        COLORRANGE 0 0 127 0 0 127
        DATARANGE -10000.0 -5500.0
      END
    END
    
    CLASS
      NAME "-5500 -4900"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= -5500.00 AND [pixel] < -4900.00)
      STYLE
        COLORRANGE 0 0 127 0 0 169
        DATARANGE -5499.0 -4900.0
      END
    END
    
    CLASS
      NAME "-4900 -4300"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= -4900.00 AND [pixel] < -4300.00)
      STYLE
        COLORRANGE 0 0 169 0 0 211
        DATARANGE -4899.0 -4300.0
      END
    END
    
    CLASS
      NAME "-4300 -3700"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= -4300.00 AND [pixel] < -3700.00)
      STYLE
        COLORRANGE 0 0 211 0 0 254
        DATARANGE -4299.0 -3700.0
      END
    END
    
    CLASS
      NAME "-3700 -3100"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= -3700.00 AND [pixel] < -3100.00)
      STYLE
        COLORRANGE 0 0 254 0 84 254
        DATARANGE -3699.0 -3100.0
      END
    END
    
    CLASS
      NAME "-3100 -2500"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= -3100.00 AND [pixel] < -2500.00)
      STYLE
        COLORRANGE 0 84 254 0 168 254
        DATARANGE -3099.0 -2500.0
      END
    END
    
    CLASS
      NAME "-2500 -1900"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= -2500.00 AND [pixel] < -1900.00)
      STYLE
        COLORRANGE 0 168 254 0 253 255
        DATARANGE -2499.0 -1900.0
      END
    END
    
    CLASS
      NAME "-1900 -1300"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= -1900.00 AND [pixel] < -1300.00)
      STYLE
        COLORRANGE 0 253 255 85 253 170
        DATARANGE -1899.0 -1300.0
      END
    END
    
    CLASS
      NAME "-1300 -700"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= -1300.00 AND [pixel] < -700.00)
      STYLE
        COLORRANGE 85 253 170 170 254 85
        DATARANGE -1299.0 -700.0
      END
    END
    
    CLASS
      NAME "-700 -100"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= -700.00 AND [pixel] < -100.00)
      STYLE
        COLORRANGE 170 254 85 255 255 0
        DATARANGE -699.0 -100.0
      END
    END
    
    CLASS
      NAME "-100 500"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= -100.00 AND [pixel] < 500.00)
      STYLE
        COLORRANGE 255 255 0 254 170 0
        DATARANGE -99.0 500.0
      END
    END
    
    CLASS
      NAME "500 1100"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= 500.00 AND [pixel] < 1100.00)
      STYLE
        COLORRANGE 254 170 0 254 85 0
        DATARANGE 499.0 1100.0
      END
    END
    
    CLASS
      NAME "1100 1700"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= 1100.00 AND [pixel] < 1700.00)
      STYLE
        COLORRANGE 254 85 0 254 0 0
        DATARANGE 1099.0 1700.0
      END
    END
    
    CLASS
      NAME "1700 2300"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= 1700.00 AND [pixel] < 2300.00)
      STYLE
        COLORRANGE 254 0 0 211 0 0
        DATARANGE 1699.0 2300.0
      END
    END
    
    CLASS
      NAME "2300 2900"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= 2300.00 AND [pixel] < 2900.00)
      STYLE
        COLORRANGE 211 0 0 169 0 0
        DATARANGE 2299.0 2900.0
      END
    END
    
    CLASS
      NAME "2900 3500"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= 2900.00 AND [pixel] < 3500.00)
      STYLE
        COLORRANGE 169 0 0 127 0 0
        DATARANGE 2899.0 3500.0
      END
    END
    
    CLASS
      NAME ">= 3500"
      GROUP "Geopotential-1000mb_-5000to3500"
      EXPRESSION ([pixel] >= 3500.00)
      STYLE
        COLORRANGE 127 0 0 127 0 0
        DATARANGE 3499.0 5000.0
      END
    END
