    CLASSGROUP "PM2.5_0to100ugm3_Dis"
    /* name_en: PM₂.₅ concentration
    name_fr: Concentration de PM₂.₅
    unit: (ug/m³) */
    CLASS
      NAME "< 1 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 0 AND ([pixel] * (10 ^ 9)) < 1)
      STYLE
        OPACITY 0
        COLOR 0 0 0
      END
    END
    
    CLASS
      NAME "1 - 10 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 1 AND ([pixel] * (10 ^ 9)) < 10)
      STYLE
        COLOR 33 198 245
      END
    END
    
    CLASS
      NAME "10 - 20 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 10 AND ([pixel] * (10 ^ 9)) < 20)
      STYLE
        COLOR 24 154 202
      END
    END
    
    CLASS
      NAME "20 - 30 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 20 AND ([pixel] * (10 ^ 9)) < 30)
      STYLE
        COLOR 13 103 151
      END
    END
    
    CLASS
      NAME "30 - 40 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 30 AND ([pixel] * (10 ^ 9)) < 40)
      STYLE
        COLOR 255 253 55
      END
    END
    
    CLASS
      NAME "40 - 50 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 40 AND ([pixel] * (10 ^ 9)) < 50)
      STYLE
        COLOR 255 204 46
      END
    END
    
    CLASS
      NAME "50 - 60 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 50 AND ([pixel] * (10 ^ 9)) < 60)
      STYLE
        COLOR 254 154 63
      END
    END
    
    CLASS
      NAME "60 - 70 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 60 AND ([pixel] * (10 ^ 9)) < 70)
      STYLE
        COLOR 253 103 105
      END
    END
    
    CLASS
      NAME "70 - 80 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 70 AND ([pixel] * (10 ^ 9)) < 80)
      STYLE
        COLOR 255 59 59
      END
    END
    
    CLASS
      NAME "80 - 90 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 80 AND ([pixel] * (10 ^ 9)) < 90)
      STYLE
        COLOR 255 1 1
      END
    END
    
    CLASS
      NAME "90 - 100 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 90 AND ([pixel] * (10 ^ 9)) < 100)
      STYLE
        COLOR 203 7 19
      END
    END
    
    CLASS
      NAME ">= 100 [ug/m3]"
      GROUP "PM2.5_0to100ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 100 AND ([pixel] * (10 ^ 9)) < 5000)
      STYLE
        COLOR 101 2 5
      END
    END