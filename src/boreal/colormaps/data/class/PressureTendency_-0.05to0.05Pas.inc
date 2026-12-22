    CLASSGROUP "PressureTendency_-0.05to0.05Pas"
    /* name_en: Pressure tendency
    name_fr: Tendance de pression
    unit: (Pa/s) */
    CLASS
      NAME "< -0.05"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] < -0.05)
      STYLE
        COLORRANGE 200 0 0 255 0 0
        DATARANGE -0.12 -0.05
      END
    END
    
    CLASS
      NAME "-0.05 -0.04"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] >= -0.05 AND ([pixel] < -0.04))
      STYLE
        COLORRANGE 255 0 0 255 69 0
        DATARANGE -0.05 -0.04
      END
    END
    
    CLASS
      NAME "-0.04 -0.03"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] >= -0.04 AND ([pixel] < -0.03))
      STYLE
        COLORRANGE 255 69 0 255 140 0
        DATARANGE -0.04 -0.03
      END
    END
    
    CLASS
      NAME "-0.03 -0.02"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] >= -0.03 AND ([pixel] < -0.02))
      STYLE
        COLORRANGE 255 140 0 255 215 0
        DATARANGE -0.03 -0.02
      END
    END
    
    CLASS
      NAME "-0.02 -0.01"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] >= -0.02 AND ([pixel] < -0.01))
      STYLE
        COLORRANGE 255 215 0 173 255 0
        DATARANGE -0.02 -0.01
      END
    END
    
    CLASS
      NAME "-0.01 0.00"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] >= -0.01 AND ([pixel] < 0.00))
      STYLE
        COLORRANGE 173 255 0 0 255 127
        DATARANGE -0.01 0.00
      END
    END
    
    CLASS
      NAME "0.00 0.01"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] >= 0.00 AND ([pixel] < 0.01))
      STYLE
        COLORRANGE 0 255 127 0 255 255
        DATARANGE 0.00 0.01
      END
    END
    
    CLASS
      NAME "0.01 0.02"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] >= 0.01 AND ([pixel] < 0.02))
      STYLE
        COLORRANGE 0 255 255 0 191 255
        DATARANGE 0.01 0.02
      END
    END
    
    CLASS
      NAME "0.02 0.03"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] >= 0.02 AND ([pixel] < 0.03))
      STYLE
        COLORRANGE 0 191 255 0 0 255
        DATARANGE 0.02 0.03
      END
    END
    
    CLASS
      NAME "0.03 0.04"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] >= 0.03 AND ([pixel] < 0.04))
      STYLE
        COLORRANGE 0 0 255 0 0 150
        DATARANGE 0.03 0.04
      END
    END
    
    CLASS
      NAME "0.04 0.05"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] >= 0.04 AND ([pixel] < 0.05))
      STYLE
        COLORRANGE 0 0 150 65 0 115
        DATARANGE 0.04 0.05
      END
    END
    
    CLASS
      NAME ">= 0.05"
      GROUP "PressureTendency_-0.05to0.05Pas"
      EXPRESSION ([pixel] >= 0.05)
      STYLE
        COLORRANGE 65 0 115 85 0 90
        DATARANGE 0.05 0.12
      END
    END