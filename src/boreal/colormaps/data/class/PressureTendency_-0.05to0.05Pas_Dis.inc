    /* name_en: Pressure tendency
    name_fr: Tendance de pression
    unit: (Pa/s) */
    
    CLASS
      NAME "< -0.05"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] < -0.05)
      STYLE
        COLOR 200 0 0
      END
    END
    
    CLASS
      NAME "-0.05 -0.04"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] >= -0.05 AND ([pixel] < -0.04))
      STYLE
        COLOR 255 0 0
      END
    END
    
    CLASS
      NAME "-0.04 -0.03"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] >= -0.04 AND ([pixel] < -0.03))
      STYLE
        COLOR 255 69 0
      END
    END
    
    CLASS
      NAME "-0.03 -0.02"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] >= -0.03 AND ([pixel] < -0.02))
      STYLE
        COLOR 255 140 0
      END
    END
    
    CLASS
      NAME "-0.02 -0.01"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] >= -0.02 AND ([pixel] < -0.01))
      STYLE
        COLOR 255 215 0
      END
    END
    
    CLASS
      NAME "-0.01 0.00"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] >= -0.01 AND ([pixel] < 0.00))
      STYLE
        COLOR 173 255 0
      END
    END
    
    CLASS
      NAME "0.00 0.01"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] >= 0.00 AND ([pixel] < 0.01))
      STYLE
        COLOR 0 255 127
      END
    END
    
    CLASS
      NAME "0.01 0.02"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] >= 0.01 AND ([pixel] < 0.02))
      STYLE
        COLOR 0 255 255
      END
    END
    
    CLASS
      NAME "0.02 0.03"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] >= 0.02 AND ([pixel] < 0.03))
      STYLE
        COLOR 0 191 255
      END
    END
    
    CLASS
      NAME "0.03 0.04"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] >= 0.03 AND ([pixel] < 0.04))
      STYLE
        COLOR 0 0 255
      END
    END
    
    CLASS
      NAME "0.04 0.05"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] >= 0.04 AND ([pixel] < 0.05))
      STYLE
        COLOR 0 0 150
      END
    END
    
    CLASS
      NAME ">= 0.05"
      GROUP "PressureTendency_-0.05to0.05Pas_Dis"
      EXPRESSION ([pixel] >= 0.05)
      STYLE
        COLOR 65 0 115
      END
    END
