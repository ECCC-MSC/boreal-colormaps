    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< -4900"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] < -4900.00)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "-4900 -4300"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= -4900.00 AND [pixel] < -4300.00)
      STYLE
        COLOR 0 0 172
      END
    END
    
    CLASS
      NAME "-4300 -3700"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= -4300.00 AND [pixel] < -3700.00)
      STYLE
        COLOR 0 0 217
      END
    END
    
    CLASS
      NAME "-3700 -3100"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= -3700.00 AND [pixel] < -3100.00)
      STYLE
        COLOR 0 18 254
      END
    END
    
    CLASS
      NAME "-3100 -2500"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= -3100.00 AND [pixel] < -2500.00)
      STYLE
        COLOR 0 108 254
      END
    END
    
    CLASS
      NAME "-2500 -1900"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= -2500.00 AND [pixel] < -1900.00)
      STYLE
        COLOR 0 198 254
      END
    END
    
    CLASS
      NAME "-1900 -1300"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= -1900.00 AND [pixel] < -1300.00)
      STYLE
        COLOR 36 253 218
      END
    END
    
    CLASS
      NAME "-1300 -700"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= -1300.00 AND [pixel] < -700.00)
      STYLE
        COLOR 127 254 127
      END
    END
    
    CLASS
      NAME "-700 -100"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= -700.00 AND [pixel] < -100.00)
      STYLE
        COLOR 218 254 36
      END
    END
    
    CLASS
      NAME "-100 500"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= -100.00 AND [pixel] < 500.00)
      STYLE
        COLOR 254 200 0
      END
    END
    
    CLASS
      NAME "500 1100"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= 500.00 AND [pixel] < 1100.00)
      STYLE
        COLOR 254 109 0
      END
    END
    
    CLASS
      NAME "1100 1700"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= 1100.00 AND [pixel] < 1700.00)
      STYLE
        COLOR 254 18 0
      END
    END
    
    CLASS
      NAME "1700 2300"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= 1700.00 AND [pixel] < 2300.00)
      STYLE
        COLOR 217 0 0
      END
    END
    
    CLASS
      NAME "2300 2900"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= 2300.00 AND [pixel] < 2900.00)
      STYLE
        COLOR 172 0 0
      END
    END
    
    CLASS
      NAME "> 2900"
      GROUP "Geopotential-1000mb_-5000to3500_Dis"
      EXPRESSION ([pixel] >= 290.00)
      STYLE
        COLOR 127 0 0
      END
    END
