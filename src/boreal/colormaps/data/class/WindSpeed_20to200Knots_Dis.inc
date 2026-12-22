    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (kts) */
    CLASS
      NAME "20 - 30"
      GROUP "WindSpeed_20to200Knots_Dis"
      EXPRESSION ([pixel] >= 10.29 AND [pixel] < 15.43)
      STYLE
        COLOR 74 75 254
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "WindSpeed_20to200Knots_Dis"
      EXPRESSION ([pixel] >= 15.43 AND [pixel] < 20.58)
      STYLE
        COLOR 121 76 210
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "WindSpeed_20to200Knots_Dis"
      EXPRESSION ([pixel] >= 20.58 AND [pixel] < 25.72)
      STYLE
        COLOR  165 76 163
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "WindSpeed_20to200Knots_Dis"
      EXPRESSION ([pixel] >= 25.72 AND [pixel] < 30.87)
      STYLE
        COLOR 208 76 119
      END
    END
    
    CLASS
      NAME "60 - 80"
      GROUP "WindSpeed_20to200Knots_Dis"
      EXPRESSION ([pixel] >= 30.87 AND [pixel] < 41.16)
      STYLE
        COLOR 255 76 77
      END
    END
    
    CLASS
      NAME "80 - 100"
      GROUP "WindSpeed_20to200Knots_Dis"
      EXPRESSION ([pixel] >= 41.16 AND [pixel] < 51.44)
      STYLE
        COLOR 209 120 76
      END
    END
    
    CLASS
      NAME "100 - 120"
      GROUP "WindSpeed_20to200Knots_Dis"
      EXPRESSION ([pixel] >= 51.44 AND [pixel] < 61.73)
      STYLE
        COLOR 163 166 75
      END
    END
    
    CLASS
      NAME "120 - 160"
      GROUP "WindSpeed_20to200Knots_Dis"
      EXPRESSION ([pixel] >= 61.73 AND [pixel] < 82.31)
      STYLE
        COLOR 119 211 76
      END
    END
    
    CLASS
      NAME "160 - 200"
      GROUP "WindSpeed_20to200Knots_Dis"
      EXPRESSION ([pixel] >= 82.31 and [pixel] < 102.89 )
      STYLE
        COLOR 76 255 76
      END
    END