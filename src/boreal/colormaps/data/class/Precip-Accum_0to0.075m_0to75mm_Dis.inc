    /* name_en: Precipitation accumulation
    name_fr: Accumulation de précipitations
    unit: (mm) */
    CLASS
      NAME "0.0"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] < 0.0001)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END

    CLASS
      NAME "0.1 - 0.25"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.00025) 
      STYLE
        COLOR 0 0 127
      END
    END

    CLASS	
      NAME "0.25 - 0.5"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.00025 AND [pixel] < 0.0005) 
      STYLE
        COLOR 0 0 169
      END
    END

    CLASS	
      NAME "0.5 - 1"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001) 
      STYLE
        COLOR 0 0 211
      END
    END

    CLASS	
      NAME "1 - 2.5"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.0025) 
      STYLE
        COLOR 0 0 254
      END
    END

    CLASS	
      NAME "2.5 - 5"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.0025 AND [pixel] < 0.005) 
      STYLE
        COLOR 0 84 254
      END
    END

    CLASS	
      NAME "5 - 7.5"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075) 
      STYLE
        COLOR 0 168 254
      END
    END

    CLASS	
      NAME "7.5 - 10"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01) 
      STYLE
        COLOR 0 253 255
      END
    END

    CLASS	
      NAME "10 - 15"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015) 
      STYLE
        COLOR 85 253 170
      END
    END

    CLASS	
      NAME "15 - 20"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02) 
      STYLE
        COLOR 170 254 85
      END
    END

    CLASS	
      NAME "20 - 25"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.025) 
      STYLE
        COLOR 255 255 0
      END
    END

    CLASS	
      NAME "25 - 30"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.025 AND [pixel] < 0.03) 
      STYLE
        COLOR 254 170 0
      END
    END

    CLASS	
      NAME "30 - 40"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04) 
      STYLE
        COLOR 254 85 0
      END
    END

    CLASS	
      NAME "40 - 50"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05) 
      STYLE
        COLOR 254 0 0
      END
    END

    CLASS	
      NAME "50 - 60"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.06) 
      STYLE
        COLOR 211 0 0
      END
    END

    CLASS	
      NAME "60 - 75"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.06 AND [pixel] < 0.075) 
      STYLE
        COLOR 169 0 0
      END
    END

    CLASS	
      NAME ">= 75"
      GROUP "Precip-Accum_0to0.075m_0to75mm_Dis"
      EXPRESSION ([pixel] >= 0.075) 
      STYLE
        COLOR 127 0 0
      END
    END

