    CLASSGROUP "CloudWater_0to150mm_Dis"
    /* name_en: Cloud water
    name_fr: Eau précipitable
    unit: (mm) */
    CLASS
      NAME "0 - 5.00"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 5.00)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "5.00 - 7.50"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 5.00 AND [pixel] < 7.50)
      STYLE
        COLOR 0 204 0
      END
    END
    
    CLASS
      NAME "7.50 - 10.00"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 7.50 AND [pixel] < 10.00)
      STYLE
        COLOR 0 153 0
      END
    END
    
    CLASS
      NAME "10.00 - 15.00"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 10.00 AND [pixel] < 15.00)
      STYLE
        COLOR 0 96 0
      END
    END
    
    CLASS
      NAME "15.00 - 20.00"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 15.00 AND [pixel] < 20.00)
      STYLE
        COLOR 254 254 46
      END
    END
    
    CLASS
      NAME "20.00 - 25.00"
      EXPRESSION ([pixel] >= 20.00 AND [pixel] < 25.00)
      GROUP "CloudWater_0to150mm_Dis"
      STYLE
        COLOR 254 204 0
      END
    END
    
    CLASS
      NAME "25.00 - 30.00"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 25.00 AND [pixel] < 30.00)
      STYLE
        COLOR 254 153 0
      END
    END
    
    CLASS
      NAME "30.00 - 40.00"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 30.00 AND [pixel] < 40.00)
      STYLE
        COLOR 254 101 0
      END
    END
    
    CLASS
      NAME "40.00 - 50.00"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 40.00 AND [pixel] < 50.00)
      STYLE
        COLOR 254 0 0
      END
    END
    
    CLASS
      NAME "50.00 - 75.00"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 50.00 AND [pixel] < 75.00)
      STYLE
        COLOR 254 0 153
      END
    END
    
    CLASS
      NAME "75.00 - 100.00"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 75.00 AND [pixel] < 100.00)
      STYLE
        COLOR 153 46 204
      END
    END
    
    CLASS
      NAME "100.00 - 150.00"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 100.00 AND [pixel] < 150.00)
      STYLE
        COLOR 96 0 45
      END
    END
    
    CLASS
      NAME ">= 150.00"
      GROUP "CloudWater_0to150mm_Dis"
      EXPRESSION ([pixel] >= 150.00)
      STYLE
        COLOR 153 153 153
      END
    END