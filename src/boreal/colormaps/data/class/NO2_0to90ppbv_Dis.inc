    /* name_en: NO₂ concentration
    name_fr: Concentration de NO₂
    unit: (ppbv) */
    CLASS
      NAME "0 - 10"
      GROUP "NO2_0to90ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) < 10)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "10 - 20"
      GROUP "NO2_0to90ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 10 AND ([pixel] * (10 ^ 9)) < 20)
      STYLE
        COLOR 206 207 198
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "NO2_0to90ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 20 AND ([pixel] * (10 ^ 9)) < 30)
      STYLE
        COLOR 115 142 174
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "NO2_0to90ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 30 AND ([pixel] * (10 ^ 9)) < 40)
      STYLE
        COLOR 0 0 254
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "NO2_0to90ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 40 AND ([pixel] * (10 ^ 9)) < 50)
      STYLE
        COLOR 0 207 254
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "NO2_0to90ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 50 AND ([pixel] * (10 ^ 9)) < 60)
      STYLE
        COLOR 0 150 44
      END
    END
    
    CLASS
      NAME "60 - 70"
      GROUP "NO2_0to90ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 60 AND ([pixel] * (10 ^ 9)) < 70)
      STYLE
        COLOR 254 254 0
      END
    END
    
    CLASS
      NAME "70 - 80"
      GROUP "NO2_0to90ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 70 AND ([pixel] * (10 ^ 9)) < 80)
      STYLE
        COLOR 254 121 0
      END
    END
    
    CLASS
      NAME "80 - 90"
      GROUP "NO2_0to90ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 80 AND ([pixel] * (10 ^ 9)) < 90)
      STYLE
        COLOR 254 0 0
      END
    END
    
    CLASS
      NAME ">= 90"
      GROUP "NO2_0to90ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 90)
      STYLE
        COLOR 132 0 0
      END
    END