    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (kt) */
    CLASS
      NAME "< 60 kts"
      GROUP "WindSpeed_knots_0-200"
      EXPRESSION ([pixel] < 30.87)
      STYLE
        COLORRANGE 255 255 255 128 222 4
        DATARANGE 0.0 30.87
      END
    END
    
    
    CLASS
      NAME "60 - 80 kts"
      GROUP "WindSpeed_knots_0-200"
      EXPRESSION ([pixel] >= 30.87 AND [pixel] < 41.16)
      STYLE
        COLORRANGE 128 222 4 254 249 7
        DATARANGE 30.87 41.16
      END
    END
    
    CLASS
      NAME "80 - 100 kts"
      GROUP "WindSpeed_knots_0-200"
      EXPRESSION ([pixel] >= 41.16 AND [pixel] < 51.44)
      STYLE
        COLORRANGE 254 249 7 255 206 2
        DATARANGE 41.16 51.44
      END
    END
    
    CLASS
      NAME "100 - 120 kts"
      GROUP "WindSpeed_knots_0-200"
      EXPRESSION ([pixel] >= 51.44 AND [pixel] < 61.73)
      STYLE
        COLORRANGE 255 206 2 250 140 2
        DATARANGE 51.44 61.73
      END
    END
    
    CLASS
      NAME "120 - 140 kts"
      GROUP "WindSpeed_knots_0-200"
      EXPRESSION ([pixel] >= 61.73 AND [pixel] < 72.02)
      STYLE
        COLORRANGE 250 140 2 255 41 6
        DATARANGE 61.73 72.02
      END
    END
    
    CLASS
      NAME "140 - 160 kts"
      GROUP "WindSpeed_knots_0-200"
      EXPRESSION ([pixel] >= 72.02 AND [pixel] < 82.31)
      STYLE
        COLORRANGE 255 41 6 169 0 71
        DATARANGE 72.02 82.31
      END
    END
    
    CLASS
      NAME "160 - 180 kts"
      GROUP "WindSpeed_knots_0-200"
      EXPRESSION ([pixel] >= 82.31 AND [pixel] < 92.6)
      STYLE
        COLORRANGE 169 0 71 91 3 133
        DATARANGE 82.31 92.6
      END
    END
    
    CLASS
      NAME "180 - 200 kts"
      GROUP "WindSpeed_knots_0-200"
      EXPRESSION ([pixel] >= 92.6 AND [pixel] < 102.89)
      STYLE
        COLORRANGE 91 3 133 160 104 187
        DATARANGE 92.6 102.89
      END
    END
    
    CLASS
      NAME ">= 200 kts"
      GROUP "WindSpeed_knots_0-200"
      EXPRESSION ([pixel] >= 102.89)
      STYLE
        COLORRANGE 160 104 187 160 104 187
        DATARANGE 102.89 200.0
      END
    END
