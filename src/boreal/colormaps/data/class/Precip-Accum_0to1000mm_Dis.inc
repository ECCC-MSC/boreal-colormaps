    /* name_en: Precipitation accumulation
    name_fr: Accumulation de précipitations
    unit: (mm) */
    CLASS
      NAME "0.0 - 0.10"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] < 0.1)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "0.10 - 0.50"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 0.10 AND [pixel] < 0.50)
      STYLE
        COLOR 153 204 254
      END
    END
    
    CLASS
      NAME "0.50 - 1.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 0.50 AND [pixel] < 1.00)
      STYLE
        COLOR 0 153 254
      END
    END
    
    CLASS
      NAME "1.00 - 2.50"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 1.00 AND [pixel] < 2.50)
      STYLE
        COLOR 0 41 254
      END
    END
    
    CLASS
      NAME "2.50 - 5.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 2.50 AND [pixel] < 5.00)
      STYLE
        COLOR 0 254 101
      END
    END
    
    CLASS
      NAME "5.00 - 7.50"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 5.00 AND [pixel] < 7.50)
      STYLE
        COLOR 0 204 0
      END
    END
    
    CLASS
      NAME "7.50 - 10.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 7.50 AND [pixel] < 10.00)
      STYLE
        COLOR 0 153 0
      END
    END
    
    CLASS
      NAME "10.00 - 15.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 10.00 AND [pixel] < 15.00)
      STYLE
        COLOR 0 101 0
      END
    END
    
    CLASS
      NAME "15.00 - 20.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 15.00 AND [pixel] < 20.00)
      STYLE
        COLOR 254 254 46
      END
    END
    
    CLASS
      NAME "20.00 - 25.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 20.00 AND [pixel] < 25.00)
      STYLE
        COLOR 254 204 0
      END
    END
    
    CLASS
      NAME "25.00 - 30.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 25.00 AND [pixel] < 30.00)
      STYLE
        COLOR 254 153 0
      END
    END
    
    CLASS
      NAME "30.00 - 40.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 30.00 AND [pixel] < 40.00)
      STYLE
        COLOR 254 101 0
      END
    END
    
    CLASS
      NAME "40.00 - 50.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 40.00 AND [pixel] < 50.00)
      STYLE
        COLOR 254 0 0
      END
    END
    
    CLASS
      NAME "50.00 - 75.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 50.00 AND [pixel] < 75.00)
      STYLE
        COLOR 254 0 153
      END
    END
    
    CLASS
      NAME "75.00 - 100.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 75.00 AND [pixel] < 100.00)
      STYLE
        COLOR 152 46 204
      END
    END
    
    CLASS
      NAME "100.00 - 150.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 100.00 AND [pixel] < 150.00)
      STYLE
        COLOR 101 0 153
      END
    END
    
    CLASS
      NAME "150.00 - 250.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 150.00 AND [pixel] < 250.00)
      STYLE
        COLOR 139 0 0
      END
    END
    
    CLASS
      NAME "250.00 - 500.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 250.00 AND [pixel] < 500.00)
      STYLE
        COLOR 239 240 240
      END
    END
    
    CLASS
      NAME "500.00 - 750.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 500.00 AND [pixel] < 750.00)
      STYLE
        COLOR 176 177 177
      END
    END
    
    CLASS
      NAME "750.00 - 1000.00"
      GROUP "Precip-Accum_0to1000mm_Dis"
      EXPRESSION ([pixel] >= 750.00 AND [pixel] < 1000.00)
      STYLE
        COLOR 111 112 112
      END
    END
