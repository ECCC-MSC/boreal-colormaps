    /* name_en: Temperature
    name_fr: Température
    unit: (°C) */
    CLASS
      NAME "< -50"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] < -50)
      STYLE
        COLOR 119 238 254
      END
    END
    
    CLASS
      NAME "-50 -45"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= -50 AND [pixel] < -45)
      STYLE
        COLOR 77 143 207
      END
    END
    
    CLASS
      NAME "-45 -40"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= -45 AND [pixel] < -40)
      STYLE
        COLOR 164 228 228
      END
    END
    
    CLASS
      NAME "-40 -35"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= -40 AND [pixel] < -35)
      STYLE
        COLOR 0 0 254
      END
    END
    
    CLASS
      NAME "-35 -30"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= -35 AND [pixel] < -30)
      STYLE
        COLOR 0 101 101
      END
    END
    
    CLASS
      NAME "-30 -25"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= -30 AND [pixel] < -25)
      STYLE
        COLOR 0 46 153
      END
    END
    
    CLASS
      NAME "-25 -20"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= -25 AND [pixel] < -20)
      STYLE
        COLOR 44 96 194
      END
    END
    
    CLASS
      NAME "-20 -15"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= -20 AND [pixel] < -15)
      STYLE
        COLOR 101 153 254
      END
    END
    
    CLASS
      NAME "-15 -10"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= -15 AND [pixel] < -10)
      STYLE
        COLOR 0 254 254
      END
    END
    
    CLASS
      NAME "-10 -5"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= -10 AND [pixel] < -5)
      STYLE
        COLOR 44 194 194
      END
    END
    
    CLASS
      NAME "-5 -1.5"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= -5 AND [pixel] < -1.5)
      STYLE
        COLOR 153 254 254
      END
    END
    
    CLASS
      NAME "-1.5 0"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= -1.5 AND [pixel] < 0)
      STYLE
        COLOR 0 0 254
      END
    END
    
    CLASS
      NAME "0 1.5"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 1.5)
      STYLE
        COLOR 254 0 0
      END
    END
    
    CLASS
      NAME "1.5 5"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 1.5 AND [pixel] < 5)
      STYLE
        COLOR 254 254 153
      END
    END
    
    CLASS
      NAME "5 10"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLOR 204 204 46
      END
    END
    
    CLASS
      NAME "10 15"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLOR 254 254 0
      END
    END
    
    CLASS
      NAME "15 20"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLOR 254 153 101
      END
    END
    
    CLASS
      NAME "20 25"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 25)
      STYLE
        COLOR 204 101 46
      END
    END
    
    CLASS
      NAME "25 30"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 30)
      STYLE
        COLOR 153 46 0
      END
    END
    
    CLASS
      NAME "30 35"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 35)
      STYLE
        COLOR 96 96 0
      END
    END
    
    CLASS
      NAME "35 40"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 35 AND [pixel] < 40)
      STYLE
        COLOR 254 0 0
      END
    END
    
    CLASS
      NAME "40 45"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 45)
      STYLE
        COLOR 242 0 242
      END
    END
    
    CLASS
      NAME "45 50"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 45 AND [pixel] < 50)
      STYLE
        COLOR 254 204 254
      END
    END
    
    CLASS
      NAME ">= 50"
      GROUP "Temperature_-50to50C_Dis"
      EXPRESSION ([pixel] >= 50)
      STYLE
        COLOR 254 238 119
      END
    END