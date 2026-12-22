    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (kt) */
    CLASS
      NAME "< 10 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] < 5.14)
      STYLE
        COLORRANGE 255 255 255 239 246 254
        DATARANGE 0.0 2.57
      END
    END
    
    
    CLASS
      NAME "10 - 15 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] >= 5.14 AND [pixel] < 7.72)
      STYLE
        COLORRANGE 239 246 254 130 182 240
        DATARANGE 5.14 7.72
      END
    END
    
    CLASS
      NAME "15 - 20 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] >= 7.72 AND [pixel] < 10.29)
      STYLE
        COLORRANGE 130 182 240 156 112 210
        DATARANGE 7.72 10.29
      END
    END
    
    CLASS
      NAME "20 - 25 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] >= 10.29 AND [pixel] < 12.86)
      STYLE
        COLORRANGE 156 112 210 213 113 201
        DATARANGE 10.29 12.86
      END
    END
    
    CLASS
      NAME "25 - 30 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] >= 12.86 AND [pixel] < 15.43)
      STYLE
        COLORRANGE 213 113 201 169 37 157
        DATARANGE 12.86 15.43
      END
    END
    
    CLASS
      NAME "30 - 35 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] >= 15.43 AND [pixel] < 18.01)
      STYLE
        COLORRANGE 169 37 157 202 0 38
        DATARANGE 15.43 18.01
      END
    END
    
    CLASS
      NAME "35 - 40 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] >= 18.01 AND [pixel] < 20.58)
      STYLE
        COLORRANGE 202 0 38 224 49 66
        DATARANGE 18.01 20.58
      END
    END
    
    CLASS
      NAME "40 - 45 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] >= 20.58 AND [pixel] < 23.15)
      STYLE
        COLORRANGE 224 49 66 243 146 95
        DATARANGE 20.58 23.15
      END
    END
    
    CLASS
      NAME "45 - 50 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] >= 23.15 AND [pixel] < 25.72)
      STYLE
        COLORRANGE 243 146 95 229 210 82
        DATARANGE 23.15 25.72
      END
    END
    
    CLASS
      NAME "50 - 55 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] >= 25.72 AND [pixel] < 28.29)
      STYLE
        COLORRANGE 229 210 82 193 149 44
        DATARANGE 25.72 28.29
      END
    END
    
    CLASS
      NAME "55 - 60 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] >= 28.29 AND [pixel] < 30.87)
      STYLE
        COLORRANGE 193 149 44 170 99 21
        DATARANGE 28.29 30.87
      END
    END
    
    CLASS
      NAME ">= 60 kts"
      GROUP "WindSpeed_knots_0-60"
      EXPRESSION ([pixel] >= 30.87)
      STYLE
        COLORRANGE 170 99 21 159 91 18
        DATARANGE 30.87 100.0
      END
    END
