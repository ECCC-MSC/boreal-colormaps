    /* name_en: Precipitation accumulation
    name_fr: Accumulation de précipitations
    unit: (mm) */
    CLASS
      NAME "0 - 1"
      GROUP "Precip-Accum_0to40mm_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 1)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "1 - 2"
      GROUP "Precip-Accum_0to40mm_Dis"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLOR 0 41 254
      END
    END
    
    CLASS
      NAME "2 - 5"
      GROUP "Precip-Accum_0to40mm_Dis"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 5)
      STYLE
        COLOR 0 254 101
      END
    END
    
    CLASS
      NAME "5 - 7"
      GROUP "Precip-Accum_0to40mm_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 7)
      STYLE
        COLOR 0 204 0
      END
    END
    
    CLASS
      NAME "7 - 10"
      GROUP "Precip-Accum_0to40mm_Dis"
      EXPRESSION ([pixel] >= 7 AND [pixel] < 10)
      STYLE
        COLOR 0 153 0
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "Precip-Accum_0to40mm_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLOR 0 101 0
      END
    END
    
    CLASS
      NAME "15 - 20"
      GROUP "Precip-Accum_0to40mm_Dis"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLOR 254 254 46
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "Precip-Accum_0to40mm_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 254 153 0
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "Precip-Accum_0to40mm_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 254 101 0
      END
    END
    
    CLASS
      NAME ">= 40"
      GROUP "Precip-Accum_0to40mm_Dis"
      EXPRESSION ([pixel] >= 40)
      STYLE
        COLOR 254 0 0
      END
    END
    
