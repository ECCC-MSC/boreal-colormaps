    /* name_en: Pressure tendency
    name_fr: Tendance de pression
    unit: (Pa/s) */
    CLASS
      NAME "< -0.12"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] < -0.12)
      STYLE
        COLOR 0 0 45
      END
    END
    
    CLASS
      NAME "-0.12 -0.10"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= -0.12 AND ([pixel] < -0.10))
      STYLE
        COLOR 0 0 80
      END
    END
    
    CLASS
      NAME "-0.10 -0.08"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= -0.10 AND ([pixel] < -0.08))
      STYLE
        COLOR 0 0 160
      END
    END
    
    CLASS
      NAME "-0.08 -0.06"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= -0.08 AND ([pixel] < -0.06))
      STYLE
        COLOR 0 100 255
      END
    END
    
    CLASS
      NAME "-0.06 -0.04"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= -0.06 AND ([pixel] < -0.04))
      STYLE
        COLOR 0 200 255
      END
    END
    
    CLASS
      NAME "-0.04 -0.02"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= -0.04 AND ([pixel] < -0.02))
      STYLE
        COLOR 0 255 200
      END
    END
    
    CLASS
      NAME "-0.02 0.00"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= -0.02 AND ([pixel] < 0.00))
      STYLE
        COLOR 0 255 120
      END
    END
    
    CLASS
      NAME "0.00 0.02"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= 0.00 AND ([pixel] < 0.02))
      STYLE
        COLOR 50 255 0
      END
    END
    
    CLASS
      NAME "0.02 0.04"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= 0.02 AND ([pixel] < 0.04))
      STYLE
        COLOR 170 255 0
      END
    END
    
    CLASS
      NAME "0.04 0.06"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= 0.04 AND ([pixel] < 0.06))
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "0.06 0.08"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= 0.06 AND ([pixel] < 0.08))
      STYLE
        COLOR 255 180 0
      END
    END
    
    CLASS
      NAME "0.08 0.10"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= 0.08 AND ([pixel] < 0.10))
      STYLE
        COLOR 255 90 0
      END
    END
    
    CLASS
      NAME "0.10 0.12"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= 0.10 AND ([pixel] < 0.12))
      STYLE
        COLOR 255 0 0
      END
    END
    
    CLASS
      NAME ">= 0.12"
      GROUP "PressureTendency_-0.12to0.12Pas_Dis"
      EXPRESSION ([pixel] >= 0.12)
      STYLE
        COLOR 195 0 0
      END
    END