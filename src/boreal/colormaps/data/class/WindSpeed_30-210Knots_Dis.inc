    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (kt) */
    CLASS
      NAME "30 - 60 kts"
      GROUP "WindSpeed_30-210Knots_Dis"
      EXPRESSION ([pixel] >= 15.43 AND [pixel] < 30.87)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "60 - 90 kts"
      GROUP "WindSpeed_30-210Knots_Dis"
      EXPRESSION ([pixel] >= 30.87 AND [pixel] < 46.3)
      STYLE
        COLOR 240 199 253
      END
    END
    
    CLASS
      NAME "90 - 120 kts"
      GROUP "WindSpeed_30-210Knots_Dis"
      EXPRESSION ([pixel] >= 46.3 AND [pixel] < 61.73)
      STYLE
        COLOR 149 191 253
      END
    END
    
    CLASS
      NAME "120 - 150 kts"
      GROUP "WindSpeed_30-210Knots_Dis"
      EXPRESSION ([pixel] >= 61.73 AND [pixel] < 77.17)
      STYLE
        COLOR 97 253 157
      END
    END
    
    CLASS
      NAME "150 - 180 kts"
      GROUP "WindSpeed_30-210Knots_Dis"
      EXPRESSION ([pixel] >= 77.17 AND [pixel] < 92.6)
      STYLE
        COLOR 211 253 43
      END
    END
    
    CLASS
      NAME "180 - 210 kts"
      GROUP "WindSpeed_30-210Knots_Dis"
      EXPRESSION ([pixel] >= 92.6 AND [pixel] < 108.03)
      STYLE
        COLOR 240 14 0
      END
    END
