    /* name_en: Temperature
    name_fr: Température
    unit: (°C) */
    CLASS
      NAME "< -25"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] < -25)
      STYLE
        COLOR 0 0 107
      END
    END
    
    CLASS
      NAME "-25 -20"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= -25 AND [pixel] < -20)
      STYLE
        COLOR 0 0 169
      END
    END
    
    CLASS
      NAME "-20 -15 "
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= -20 AND [pixel] < -15)
      STYLE
        COLOR 0 7 253
      END
    END
    
    CLASS
      NAME "-15 -10"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= -15 AND [pixel] < -10)
      STYLE
        COLOR 29 127 217
      END
    END
    
    CLASS
      NAME "-10 -5"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= -10 AND [pixel] < -5)
      STYLE
        COLOR 0 232 253
      END
    END
    
    CLASS
      NAME "-5 0"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= -5 AND [pixel] < 0)
      STYLE
        COLOR 63 253 186
      END
    END
    
    CLASS
      NAME "0 5"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 5)
      STYLE
        COLOR 132 218 82
      END
    END
    
    CLASS
      NAME "5 10"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLOR 238 253 5
      END
    END
    
    CLASS
      NAME "10 15"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLOR 253 186 0
      END
    END
    
    CLASS
      NAME "15 20"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLOR 253 97 0
      END
    END
    
    CLASS
      NAME "20 25"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 25)
      STYLE
        COLOR 239 5 0
      END
    END
    
    CLASS
      NAME "25 30"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 30)
      STYLE
        COLOR 196 0 0
      END
    END
    
    CLASS
      NAME "30 35"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 35)
      STYLE
        COLOR 254 254 254
      END
    END
    
    CLASS
      NAME "35 40"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= 35 AND [pixel] < 40)
      STYLE
        COLOR 204 204 204
      END
    END
    
    CLASS
      NAME "40 45"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 45)
      STYLE
        COLOR 153 153 153
      END
    END
    
    CLASS
      NAME ">= 45"
      GROUP "Temperature_-25to45C_Dis"
      EXPRESSION ([pixel] >= 45)
      STYLE
        COLOR 101 101 101
      END
    END
