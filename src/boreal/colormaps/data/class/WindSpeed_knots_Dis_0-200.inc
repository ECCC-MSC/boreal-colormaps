    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (kt) */
    CLASS
      NAME "< 60 kts"
      GROUP "WindSpeed_knots_Dis_0-200"
      EXPRESSION ([pixel] < 30.87)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    
    CLASS
      NAME "60 - 80 kts"
      GROUP "WindSpeed_knots_Dis_0-200"
      EXPRESSION ([pixel] >= 30.87 AND [pixel] < 41.16)
      STYLE
        COLOR 128 222 4
      END
    END
    
    CLASS
      NAME "80 - 100 kts"
      GROUP "WindSpeed_knots_Dis_0-200"
      EXPRESSION ([pixel] >= 41.16 AND [pixel] < 51.44)
      STYLE
        COLOR 254 249 7
      END
    END
    
    CLASS
      NAME "100 - 120 kts"
      GROUP "WindSpeed_knots_Dis_0-200"
      EXPRESSION ([pixel] >= 51.44 AND [pixel] < 61.73)
      STYLE
        COLOR 255 206 2
      END
    END
    
    CLASS
      NAME "120 - 140 kts"
      GROUP "WindSpeed_knots_Dis_0-200"
      EXPRESSION ([pixel] >= 61.73 AND [pixel] < 72.02)
      STYLE
        COLOR 250 140 2
      END
    END
    
    CLASS
      NAME "140 - 160 kts"
      GROUP "WindSpeed_knots_Dis_0-200"
      EXPRESSION ([pixel] >= 72.02 AND [pixel] < 82.31)
      STYLE
        COLOR 255 41 6
      END
    END
    
    CLASS
      NAME "160 - 180 kts"
      GROUP "WindSpeed_knots_Dis_0-200"
      EXPRESSION ([pixel] >= 82.31 AND [pixel] < 92.6)
      STYLE
        COLOR 169 0 71
      END
    END
    
    CLASS
      NAME "180 - 200 kts"
      GROUP "WindSpeed_knots_Dis_0-200"
      EXPRESSION ([pixel] >= 92.6 AND [pixel] < 102.89)
      STYLE
        COLOR 91 3 133
      END
    END
    
    CLASS
      NAME ">= 200 kts"
      GROUP "WindSpeed_knots_Dis_0-200"
      EXPRESSION ([pixel] >= 102.89)
      STYLE
        COLOR 160 104 187
      END
    END
