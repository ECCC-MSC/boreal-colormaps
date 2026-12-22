    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (kt) */
    CLASS
      NAME "< 10 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] < 5.14)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    
    CLASS
      NAME "10 - 15 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] >= 5.14 AND [pixel] < 7.72)
      STYLE
        COLOR 239 246 254
      END
    END
    
    CLASS
      NAME "15 - 20 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] >= 7.72 AND [pixel] < 10.29)
      STYLE
        COLOR 130 182 240
      END
    END
    
    CLASS
      NAME "20 - 25 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] >= 10.29 AND [pixel] < 12.86)
      STYLE
        COLOR 156 112 210
      END
    END
    
    CLASS
      NAME "25 - 30 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] >= 12.86 AND [pixel] < 15.43)
      STYLE
        COLOR 213 113 201
      END
    END
    
    CLASS
      NAME "30 - 35 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] >= 15.43 AND [pixel] < 18.01)
      STYLE
        COLOR 169 37 157
      END
    END
    
    CLASS
      NAME "35 - 40 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] >= 18.01 AND [pixel] < 20.58)
      STYLE
        COLOR 202 0 38
      END
    END
    
    CLASS
      NAME "40 - 45 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] >= 20.58 AND [pixel] < 23.15)
      STYLE
        COLOR 224 49 66
      END
    END
    
    CLASS
      NAME "45 - 50 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] >= 23.15 AND [pixel] < 25.72)
      STYLE
        COLOR 243 146 95
      END
    END
    
    CLASS
      NAME "50 - 55 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] >= 25.72 AND [pixel] < 28.29)
      STYLE
        COLOR 229 210 82
      END
    END
    
    CLASS
      NAME "55 - 60 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] >= 28.29 AND [pixel] < 30.87)
      STYLE
        COLOR 193 149 44
      END
    END
    
    CLASS
      NAME ">= 60 kts"
      GROUP "WindSpeed_knots_Dis_0-60"
      EXPRESSION ([pixel] >= 30.87)
      STYLE
        COLOR 170 99 21
      END
    END
