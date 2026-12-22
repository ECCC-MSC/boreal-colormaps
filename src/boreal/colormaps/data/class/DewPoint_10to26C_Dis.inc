    CLASSGROUP "DewPoint_10to26C_Dis"
    /* name_en: Dew point
    name_fr: Point de rosée
    unit: (°C) */
    CLASS
      NAME "< 10 "
      GROUP "DewPoint_10to26C_Dis"
      EXPRESSION ([pixel] < 10)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "10 - 12"
      GROUP "DewPoint_10to26C_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 12)
      STYLE
        COLOR 223 236 150
      END
    END
    
    CLASS
      NAME "12 - 14"
      GROUP "DewPoint_10to26C_Dis"
      EXPRESSION ([pixel] >= 12 AND [pixel] < 14)
      STYLE
        COLOR 154 195 185
      END
    END
    
    CLASS
      NAME "14 - 16"
      GROUP "DewPoint_10to26C_Dis"
      EXPRESSION ([pixel] >= 14 AND [pixel] < 16)
      STYLE
        COLOR 254 251 201
      END
    END
    
    CLASS
      NAME "16 - 18"
      GROUP "DewPoint_10to26C_Dis"
      EXPRESSION ([pixel] >= 16 AND [pixel] < 18)
      STYLE
        COLOR 254 246 96
      END
    END
    
    CLASS
      NAME "18 - 20"
      GROUP "DewPoint_10to26C_Dis"
      EXPRESSION ([pixel] >= 18 AND [pixel] < 20)
      STYLE
        COLOR 236 212 23
      END
    END
    
    CLASS
      NAME "20 - 22"
      GROUP "DewPoint_10to26C_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 22)
      STYLE
        COLOR 254 122 2
      END
    END
    
    CLASS
      NAME "22 - 26"
      GROUP "DewPoint_10to26C_Dis"
      EXPRESSION ([pixel] >= 22 AND [pixel] < 26)
      STYLE
        COLOR 254 56 0
      END
    END
    
    CLASS
      NAME ">= 26"
      GROUP "DewPoint_10to26C_Dis"
      EXPRESSION ([pixel] >= 26)
      STYLE
        COLOR 248 0 0
      END
    END