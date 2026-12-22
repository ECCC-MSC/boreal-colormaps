    /* name_en: Snow accumulation
    name_fr: Neige accumulée
    unit: (mm) */
    CLASS
      NAME "0.0 - 0.1"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 0.0 AND [pixel] < 0.1)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    CLASS
      NAME "0.1 - 0.5"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.5)
      STYLE
        COLOR 195 195 195
      END
    END
    
    CLASS
      NAME "0.5 - 1.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1.0)
      STYLE
        COLOR 233 246 177
      END
    END
    
    CLASS
      NAME "1.0 - 2.5"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2.5)
      STYLE
        COLOR 201 233 179
      END
    END
    
    CLASS
      NAME "2.5 - 5.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 5)
      STYLE
        COLOR 151 214 184
      END
    END
    
    CLASS
      NAME "5.0 - 7.5"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 7.5)
      STYLE
        COLOR 116 201 188
      END
    END
    
    CLASS
      NAME "7.5 - 10.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 7.5 AND [pixel] < 10)
      STYLE
        COLOR 65 182 195
      END
    END
    
    CLASS
      NAME "10.0 - 15.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLOR 38 154 193
      END
    END
    
    CLASS
      NAME "15.0 - 20.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLOR 30 131 185
      END
    END
    
    CLASS
      NAME "20.0 - 25.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 25)
      STYLE
        COLOR 34 87 165
      END
    END
    
    CLASS
      NAME "25.0 - 30.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 30)
      STYLE
        COLOR 33 49 140
      END
    END
    
    CLASS
      NAME "30.0 - 40.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 13 33 99
      END
    END
    
    CLASS
      NAME "40.0 - 50.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 114 7 129
      END
    END
    
    CLASS
      NAME "50.0 - 75.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 75)
      STYLE
        COLOR 176 11 148
      END
    END
    
    CLASS
      NAME "75.0 - 100.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 75 AND [pixel] < 100)
      STYLE
        COLOR 211 10 61
      END
    END
    
    CLASS
      NAME ">= 100.0"
      GROUP "SnowAccum_Dis"
      EXPRESSION ([pixel] >= 100)
      STYLE
        COLOR 255 0 0
      END
    END
