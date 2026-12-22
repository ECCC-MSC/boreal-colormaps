    /* name_en: PM₂.₅ concentration
    name_fr: Concentration de PM₂.₅
    unit: (ug/m³) */
    CLASS
      NAME "0 - 2"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 0 AND ([pixel] * (10 ^ 9)) < 2)
      STYLE
        COLOR 0 106 254
      END
    END
    
    CLASS
      NAME "2 - 5"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 2 AND ([pixel] * (10 ^ 9)) < 5)
      STYLE
        COLOR 0 147 254
      END
    END
    
    CLASS
      NAME "5 - 8"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 5 AND ([pixel] * (10 ^ 9)) < 8)
      STYLE
        COLOR 0 173 254
      END
    END
    
    CLASS
      NAME "8 - 12"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 8 AND ([pixel] * (10 ^ 9)) < 12)
      STYLE
        COLOR 0 202 254
      END
    END
    
    CLASS
      NAME "12 - 16"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 12 AND ([pixel] * (10 ^ 9)) < 16)
      STYLE
        COLOR 1 254 238
      END
    END
    
    CLASS
      NAME "16 - 20"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 16 AND ([pixel] * (10 ^ 9)) < 20)
      STYLE
        COLOR 101 254 144
      END
    END
    
    CLASS
      NAME "20 - 25"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 20 AND ([pixel] * (10 ^ 9)) < 25)
      STYLE
        COLOR 197 254 41
      END
    END
    
    CLASS
      NAME "25 - 30"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 25 AND ([pixel] * (10 ^ 9)) < 30)
      STYLE
        COLOR 250 217 0
      END
    END
    
    CLASS
      NAME "30 - 35"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 30 AND ([pixel] * (10 ^ 9)) < 35)
      STYLE
        COLOR 254 115 3
      END
    END
    
    CLASS
      NAME "35 - 45"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 35 AND ([pixel] * (10 ^ 9)) < 45)
      STYLE
        COLOR 250 26 0
      END
    END
    
    CLASS
      NAME "45 - 55"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 45 AND ([pixel] * (10 ^ 9)) < 55)
      STYLE
        COLOR 203 0 0
      END
    END
    
    CLASS
      NAME "55 - 75"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 55 AND ([pixel] * (10 ^ 9)) < 75)
      STYLE
        COLOR 189 121 158
      END
    END
    
    CLASS
      NAME ">= 75"
      GROUP "PM2.5_0to75ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 75 AND ([pixel] * (10 ^ 9)) < 5000)
      STYLE
        COLOR 252 213 247
      END
    END
