    /* name_en: PM₂.₅ concentration
    name_fr: Concentration de PM₂.₅
    unit: (ug/m³) */
    CLASS
      NAME "0 - 10"
      GROUP "PM2.5_0to70ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 0 AND ([pixel] * (10 ^ 9)) < 10)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "10 - 20"
      GROUP "PM2.5_0to70ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 10 AND ([pixel] * (10 ^ 9)) < 20)
      STYLE
        COLOR 206 207 198
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "PM2.5_0to70ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 20 AND ([pixel] * (10 ^ 9)) < 30)
      STYLE
        COLOR 115 142 174
      END
    END
    
    CLASS
      NAME "30 - 35"
      GROUP "PM2.5_0to70ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 30 AND ([pixel] * (10 ^ 9)) < 35)
      STYLE
        COLOR 0 0 254
      END
    END
    
    CLASS
      NAME "35 - 40"
      GROUP "PM2.5_0to70ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 35 AND ([pixel] * (10 ^ 9)) < 40)
      STYLE
        COLOR 0 207 254
      END
    END
    
    CLASS
      NAME "40 - 45"
      GROUP "PM2.5_0to70ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 40 AND ([pixel] * (10 ^ 9)) < 45)
      STYLE
        COLOR 0 150 44
      END
    END
    
    CLASS
      NAME "45 - 50"
      GROUP "PM2.5_0to70ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 45 AND ([pixel] * (10 ^ 9)) < 50)
      STYLE
        COLOR 254 254 0
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "PM2.5_0to70ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 50 AND ([pixel] * (10 ^ 9)) < 60)
      STYLE
        COLOR 254 121 0
      END
    END
    
    CLASS
      NAME "60 - 70"
      GROUP "PM2.5_0to70ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 60 AND ([pixel] * (10 ^ 9)) < 70)
      STYLE
        COLOR 254 0 0
      END
    END
    
    CLASS
      NAME ">= 70"
      GROUP "PM2.5_0to70ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 70 AND ([pixel] * (10 ^ 9)) < 5000)
      STYLE
        COLOR 132 0 0
      END
    END