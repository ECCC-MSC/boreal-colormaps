    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (m/s) */
    CLASS
      NAME "0 - 10"
      GROUP "WindSpeed_0to100ms"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 10)
      STYLE
        COLORRANGE 198 224 255  135 206 250
        DATARANGE 0 10
      END
    END
    
    CLASS
      NAME "10 - 20"
      GROUP "WindSpeed_0to100ms"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLORRANGE 135 206 250  144 238 144
        DATARANGE 10 20
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "WindSpeed_0to100ms"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLORRANGE 144 238 144  255 255 153
        DATARANGE 20 30
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "WindSpeed_0to100ms"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLORRANGE 255 255 153  255 204 102
        DATARANGE 30 40
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "WindSpeed_0to100ms"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLORRANGE 255 204 102  255 165 79
        DATARANGE 40 50
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "WindSpeed_0to100ms"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLORRANGE 255 165 79  255 99 71
        DATARANGE 50 60
      END
    END
    
    CLASS
      NAME "60 - 70"
      GROUP "WindSpeed_0to100ms"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLORRANGE 255 99 71  178 34 34
        DATARANGE 60 70
      END
    END
    
    CLASS
      NAME "70 - 80"
      GROUP "WindSpeed_0to100ms"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLORRANGE 178 34 34  128 0 128
        DATARANGE 70 80
      END
    END
    
    CLASS
      NAME "80 - 90"
      GROUP "WindSpeed_0to100ms"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLORRANGE 128 0 128  64 0 64
        DATARANGE 80 90
      END
    END
    
    CLASS
      NAME "90 - 100"
      GROUP "WindSpeed_0to100ms"
      EXPRESSION ([pixel] >= 90 AND [pixel] <= 100)
      STYLE
        COLORRANGE 64 0 64  32 0 32
        DATARANGE 90 100
      END
    END
    
    CLASS
      NAME "> 100"
      GROUP "WindSpeed_0to100ms"
      EXPRESSION ([pixel] >= 100)
      STYLE
        COLORRANGE 32 0 32  32 0 32
        DATARANGE 100 150
      END
    END
