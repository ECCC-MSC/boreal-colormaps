    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (m/s) */
    CLASS
      NAME "0 - 10"
      GROUP "WindSpeed_0to100ms_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 10)
      STYLE
        COLOR 198 224 255
      END
    END
    
    CLASS
      NAME "10 - 20"
      GROUP "WindSpeed_0to100ms_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLOR 135 206 250
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "WindSpeed_0to100ms_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 144 238 144
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "WindSpeed_0to100ms_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 255 255 153
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "WindSpeed_0to100ms_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 255 204 102
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "WindSpeed_0to100ms_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLOR 255 165 79
      END
    END
    
    CLASS
      NAME "60 - 70"
      GROUP "WindSpeed_0to100ms_Dis"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLOR 255 99 71
      END
    END
    
    CLASS
      NAME "70 - 80"
      GROUP "WindSpeed_0to100ms_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLOR 178 34 34
      END
    END
    
    CLASS
      NAME "80 - 90"
      GROUP "WindSpeed_0to100ms_Dis"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLOR 128 0 128
      END
    END
    
    CLASS
      NAME "90 - 100"
      GROUP "WindSpeed_0to100ms_Dis"
      EXPRESSION ([pixel] >= 90 AND [pixel] < 100)
      STYLE
        COLOR 64 0 64
      END
    END
    
    CLASS
      NAME "> 100"
      GROUP "WindSpeed_0to100ms_Dis"
      EXPRESSION ([pixel] >= 100)
      STYLE
        COLOR 32 0 32
      END
    END
