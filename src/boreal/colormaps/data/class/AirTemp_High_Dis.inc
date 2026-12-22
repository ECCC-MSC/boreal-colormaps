    /* name_en: Temperature
    name_fr: Température
    unit: (°C) */
    CLASS
      NAME "< 20"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] < 20)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "20 - 22"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 22)
      STYLE
        COLOR 221 236 149
      END
    END
    
    CLASS
      NAME "22 - 24"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 22 AND [pixel] < 24)
      STYLE
        COLOR 191 218 167
      END
    END
    
    CLASS
      NAME "24 - 26"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 24 AND [pixel] < 26)
      STYLE
        COLOR 169 203 183
      END
    END
    
    CLASS
      NAME "26 - 28"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 26 AND [pixel] < 28)
      STYLE
        COLOR 255 244 96
      END
    END
    
    CLASS
      NAME "28 - 30"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 28 AND [pixel] < 30)
      STYLE
        COLOR 255 225 45 
      END
    END
    
    CLASS
      NAME "30 - 32"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 32)
      STYLE
        COLOR 252 209 004 
      END
    END
    
    CLASS
      NAME "32 - 34"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 32 AND [pixel] < 34)
      STYLE
        COLOR 252 177 000 
      END
    END
    
    CLASS
      NAME "34 - 36"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 34 AND [pixel] < 36)
      STYLE
        COLOR 254 132 002 
      END
    END
    
    CLASS
      NAME "36 - 38"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 36 AND [pixel] < 38)
      STYLE
        COLOR 254 072 006 
      END
    END
    
    CLASS
      NAME "38 - 40"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 38 AND [pixel] < 40)
      STYLE
        COLOR 250 023 005 
      END
    END
    
    CLASS
      NAME "40 - 42"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 42)
      STYLE
        COLOR 229 009 005 
      END
    END
    
    CLASS
      NAME "42 - 44"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 42 AND [pixel] < 44)
      STYLE
        COLOR 242 001 192
      END
    END
    
    CLASS
      NAME "44 - 46"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 44 AND [pixel] < 46)
      STYLE
        COLOR 217 019 235
      END
    END
    
    CLASS
      NAME "46 - 48"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 46 AND [pixel] < 48)
      STYLE
        COLOR 181 037 217
      END
    END
    
    CLASS
      NAME "48 - 50"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 48 AND [pixel] < 50)
      STYLE
        COLOR 136 009 144
      END
    END
    
    CLASS
      NAME ">= 50"
      GROUP "AirTemp_High_Dis"
      EXPRESSION ([pixel] >= 50)
      STYLE
        COLOR 51 0 51
      END
    END
