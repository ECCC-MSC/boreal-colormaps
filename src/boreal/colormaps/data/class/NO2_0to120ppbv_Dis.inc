    /* name_en: NO₂ concentration
    name_fr: Concentration de NO₂
    unit: (ppbv) */
    CLASS
      NAME "0 - 10"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) < 10)
      STYLE
        COLOR 0 106 254
      END
    END
    
    CLASS
      NAME "10 - 20"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 10 AND ([pixel] * (10 ^ 9)) < 20)
      STYLE
        COLOR 0 147 254
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 20 AND ([pixel] * (10 ^ 9)) < 30)
      STYLE
        COLOR 0 173 254
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 30 AND ([pixel] * (10 ^ 9)) < 40)
      STYLE
        COLOR 0 202 254
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 40 AND ([pixel] * (10 ^ 9)) < 50)
      STYLE
        COLOR 1 254 238
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 50 AND ([pixel] * (10 ^ 9)) < 60)
      STYLE
        COLOR 101 254 144
      END
    END
    
    CLASS
      NAME "60 - 70"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 60 AND ([pixel] * (10 ^ 9)) < 70)
      STYLE
        COLOR 197 254 41
      END
    END
    
    CLASS
      NAME "70 - 80"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 70 AND ([pixel] * (10 ^ 9)) < 80)
      STYLE
        COLOR 250 217 0
      END
    END
    
    CLASS
      NAME "80 - 90"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 80 AND ([pixel] * (10 ^ 9)) < 90)
      STYLE
        COLOR 254 115 3
      END
    END
    
    CLASS
      NAME "90 - 100"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 90 AND ([pixel] * (10 ^ 9)) < 100)
      STYLE
        COLOR 250 26 0
      END
    END
    
    CLASS
      NAME "100 - 110"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 100 AND ([pixel] * (10 ^ 9)) < 110)
      STYLE
        COLOR 203 0 0
      END
    END
    
    CLASS
      NAME "110 - 120"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 110 AND ([pixel] * (10 ^ 9)) < 120)
      STYLE
        COLOR 189 121 158
      END
    END
    
    CLASS
      NAME ">= 120"
      GROUP "NO2_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 120)
      STYLE
        COLOR 252 213 247
      END
    END