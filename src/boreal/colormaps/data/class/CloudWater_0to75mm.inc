    /* name_en: Cloud water
    name_fr: Eau précipitable
    unit: (mm) */
    CLASS
      NAME "0.0"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] < 0.1)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    
    CLASS
      NAME "0.1 - 0.25"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.25)
      STYLE
        COLORRANGE 0 0 127 0 0 169
        DATARANGE 0.1 0.25
      END
    END
    
    CLASS
      NAME "0.25 - 0.5"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 0.25 AND [pixel] < 0.5)
      STYLE
        COLORRANGE 0 0 169 0 0 211
        DATARANGE 0.25 0.5
      END
    END
    
    CLASS
      NAME "0.5 - 1"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1)
      STYLE
        COLORRANGE 0 0 211 0 0 254
        DATARANGE 0.5 1
      END
    END
    
    CLASS
      NAME "1 - 2.5"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2.5)
      STYLE
        COLORRANGE 0 0 254 0 84 254
        DATARANGE 1 2.5
      END
    END
    
    CLASS
      NAME "2.5 - 5"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 5)
      STYLE
        COLORRANGE 0 84 254 0 168 254
        DATARANGE 2.5 5
      END
    END
    
    CLASS
      NAME "5 - 7.5"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 7.5)
      STYLE
        COLORRANGE 0 168 254 0 253 255
        DATARANGE 5 7.5
      END
    END
    
    CLASS
      NAME "7.5 - 10"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 7.5 AND [pixel] < 10)
      STYLE
        COLORRANGE 0 253 255 85 253 170
        DATARANGE 7.5 10
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLORRANGE 85 253 170 170 254 85
        DATARANGE 10 15
      END
    END
    
    CLASS
      NAME "15 - 20"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLORRANGE 170 254 85 255 255 0
        DATARANGE 15 20
      END
    END
    
      CLASS
      NAME "20 - 25"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 20 AND [pixel] <= 25)
      STYLE
        COLORRANGE 255 255 0 254 170 0
        DATARANGE 20 25
      END
    END
    
      CLASS
      NAME "25 - 30"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 25 AND [pixel] <= 30)
      STYLE
        COLORRANGE 254 170 0 254 85 0
        DATARANGE 25 30
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 30 AND [pixel] <= 40)
      STYLE
        COLORRANGE 254 85 0 254 0 0
        DATARANGE 30 40
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 40 AND [pixel] <= 50)
      STYLE
        COLORRANGE 254 0 0 211 0 0
        DATARANGE 40 50
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 50 AND [pixel] <= 60)
      STYLE
        COLORRANGE 211 0 0 169 0 0
        DATARANGE 50 60
      END
    END
    
    CLASS
      NAME "60 - 75"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 60 AND [pixel] <= 75)
      STYLE
        COLORRANGE 169 0 0 127 0 0
        DATARANGE 60 75
      END
    END
    
    CLASS
      NAME ">= 75"
      GROUP "CloudWater_0to75mm"
      EXPRESSION ([pixel] >= 75)
      STYLE
        COLORRANGE 127 0 0 127 0 0
        DATARANGE 75 300
      END
    END
