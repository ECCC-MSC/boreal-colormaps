    /* name_en: Temperature
    name_fr: Température
    unit: (°C) */
    CLASS
      NAME "< -10"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] < -10)
      STYLE
        COLOR 0 0 80
      END
    END
    
    CLASS
      NAME "-10 -9"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= -10 AND [pixel] < -9)
      STYLE
        COLOR 0 0 180
      END  
    END
    
    CLASS
      NAME "-9 -8"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= -9 AND [pixel] < -8)
      STYLE
        COLOR 0 50 255
      END  
    END
    
    CLASS
      NAME "-8 -7"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= -8 AND [pixel] < -7)
      STYLE
        COLOR 0 150 255
      END 
    END
    
    CLASS
      NAME "-7 -6 "
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= -7 AND [pixel] < -6)
      STYLE
        COLOR 0 255 255
      END
    END
    
    CLASS
      NAME "-6 -5"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= -6 AND [pixel] < -5)
      STYLE
        COLOR 0 180 0
      END
    END
    
    CLASS
      NAME "-5 -4"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= -5 AND [pixel] < -4)
      STYLE
        COLOR 0 220 0
      END
    END

    CLASS
      NAME "-4 -3"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= -4 AND [pixel] < -3)
      STYLE
        COLOR 0 255 0
      END
    END

    CLASS
      NAME "-3 -2"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= -3 AND [pixel] < -2)
      STYLE
        COLOR 150 255 0
      END
    END

    CLASS
      NAME "-2 -1"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= -2 AND [pixel] < -1)
      STYLE
        COLOR 200 255 0
      END
    END
    
    CLASS
      NAME "-1  0"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= -1 AND [pixel] < 0)
      STYLE
        COLOR 255 255 0
      END  
    END
    
    CLASS 
      NAME "0 1"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 1)
      STYLE
        COLOR 255 220 0
      END  
    END
    
    CLASS
      NAME "1 2"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE 
        COLOR 255 165 0
      END  
    END
    
    CLASS
      NAME "2 3"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 3)
      STYLE
        COLOR 255 130 0
      END  
    END
    
    CLASS
      NAME "3 4"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= 3 AND [pixel] < 4)
      STYLE
        COLOR 255 100 0
      END  
    END
    
    CLASS
      NAME "4 5"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 5)
      STYLE
        COLOR 255 0 0
      END  
    END
    
    CLASS
      NAME "5 6"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 6)
      STYLE
        COLOR 200 0 0
      END  
    END
    
    CLASS
      NAME "6 7"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= 6 AND [pixel] < 7)
      STYLE
        COLOR 160 0 0
      END  
    END

    CLASS
      NAME "7 8"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= 7 AND [pixel] < 8)
      STYLE
        COLOR 255 0 200
      END  
    END

    CLASS
      NAME "8 9"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 9)
      STYLE
        COLOR 220 0 220
      END  
    END

    CLASS
      NAME "9 10"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= 9 AND [pixel] < 10)
      STYLE
        COLOR 120 0 180
      END  
    END
    
    CLASS
      NAME ">= 10"
      GROUP "Temperature_-10to10C_Dis"
      EXPRESSION ([pixel] >= 10)
      STYLE
        COLOR 80 0 120
      END 
    END
