    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 1600"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] < 1600.00)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "1600 2200"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 1600.00 AND [pixel] < 2200.00)
      STYLE
        COLOR 0 0 175
      END
    END
    
    CLASS
      NAME "2200 2800"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 2200.00 AND [pixel] < 2800.00)
      STYLE
        COLOR 0 0 224
      END
    END
    
    CLASS
      NAME "2800 3400"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 2800.00 AND [pixel] < 3400.00)
      STYLE
        COLOR 0 38 254
      END
    END
    
    CLASS
      NAME "3400 4000"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 3400.00 AND [pixel] < 4000.00)
      STYLE
        COLOR 0 136 254
      END
    END
    
    CLASS
      NAME "4000 4600"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 4000.00 AND [pixel] < 4600.00)
      STYLE
        COLOR 0 233 254
      END
    END
    
    CLASS
      NAME "4600 5200"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 4600.00 AND [pixel] < 5200.00)
      STYLE
        COLOR 78 253 176
      END
    END
    
    CLASS
      NAME "5200 5800"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 5200.00 AND [pixel] < 5800.00)
      STYLE
        COLOR 176 254 78
      END
    END
    
    CLASS
      NAME "5800 6400"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 5800.00 AND [pixel] < 6400.00)
      STYLE
        COLOR 254 235 0
      END
    END
    
    CLASS
      NAME "6400 7000"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 6400.00 AND [pixel] < 7000.00)
      STYLE
        COLOR 254 137 0
      END
    END
    
    CLASS
      NAME "7000 7600"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 7000.00 AND [pixel] < 7600.00)
      STYLE
        COLOR 254 39 0
      END
    END
    
    CLASS
      NAME "7600 8200"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 7600.00 AND [pixel] < 8200.00)
      STYLE
        COLOR 224 0 0
      END
    END
    
    CLASS
      NAME "8200 8800"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 8200.00 AND [pixel] < 8800.00)
      STYLE
        COLOR 175 0 0
      END
    END
    
    CLASS
      NAME ">= 8800"
      GROUP "Geopotential-925mb_1000to9400_Dis"
      EXPRESSION ([pixel] >= 8800.00)
      STYLE
        COLOR 127 0 0
      END
    END
