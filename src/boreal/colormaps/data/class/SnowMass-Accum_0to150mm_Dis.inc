    /* name_en: Snow accumulation
    name_fr: Neige accumulée
    unit: (mm) */
    CLASS
      NAME "0 - 0.20"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 0.20)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "0.20 - 0.50"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.20 AND [pixel] < 0.50)
      STYLE
        COLOR 153 204 254
      END
    END
    
    CLASS
      NAME "0.50 - 2.5"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.50 AND [pixel] < 2.5)
      STYLE
        COLOR 0 41 254
      END
    END
    
    CLASS
      NAME "2.5 - 5"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 5)
      STYLE
        COLOR 0 254 101
      END
    END
    
    CLASS
      NAME "5 - 10"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLOR 0 153 0
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLOR 0 101 0
      END
    END
    
    CLASS
      NAME "15 - 20"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLOR 254 254 46
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 254 153 0
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 254 101 0
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 254 0 0
      END
    END
    
    CLASS
      NAME "50 - 75"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 75)
      STYLE
        COLOR 254 0 153
      END
    END
    
    CLASS
      NAME "75 - 100"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 75 AND [pixel] < 100)
      STYLE
        COLOR 153 46 204
      END
    END
    
    CLASS
      NAME "100 - 150"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 150)
      STYLE
        COLOR 101 0 153
      END
    END
    
    CLASS
      NAME ">= 150"
      GROUP "SnowMass-Accum_0to150mm_Dis"
      EXPRESSION ([pixel] >= 150)
      STYLE
        COLOR 153 153 153
      END
    END
