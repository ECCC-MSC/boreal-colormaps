    /* name_en: Pressure tendency
    name_fr: Tendance de pression
    unit: (Pa/s) */
    CLASS
      NAME "< -0.12"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] < -0.12)
      STYLE
        COLORRANGE 0 0 45 0 0 80
        DATARANGE -0.15 0.12
      END
    END
    
    CLASS
      NAME "-0.12 -0.10"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= -0.12 AND ([pixel] < -0.10))
      STYLE
        COLORRANGE 0 0 80  0 0 160
        DATARANGE -0.12 -0.10
      END
    END
    
    CLASS
      NAME "-0.10 -0.08"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= -0.10 AND ([pixel] < -0.08))
      STYLE
        COLORRANGE 0 0 160 0 100 255
        DATARANGE -0.10 -0.08
      END
    END
    
    CLASS
      NAME "-0.08 -0.06"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= -0.08 AND ([pixel] < -0.06))
      STYLE
        COLORRANGE 0 100 255 0 200 255
        DATARANGE -0.08 -0.06
      END
    END
    
    CLASS
      NAME "-0.06 -0.04"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= -0.06 AND ([pixel] < -0.04))
      STYLE
        COLORRANGE 0 200 255 0 255 200
        DATARANGE -0.06 -0.04
      END
    END
    
    CLASS
      NAME "-0.04 -0.02"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= -0.04 AND ([pixel] < -0.02))
      STYLE
        COLORRANGE 0 255 200 0 255 120
        DATARANGE -0.04 -0.02
      END
    END
    
    CLASS
      NAME "-0.02 0.00"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= -0.02 AND ([pixel] < 0.00))
      STYLE
        COLORRANGE 0 255 120 50 255 0
        DATARANGE -0.02 0.00
      END
    END
    
    CLASS
      NAME "0.00 0.02"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= 0.00 AND ([pixel] < 0.02))
      STYLE
        COLORRANGE 50 255 0 170 255 0
        DATARANGE 0.00 0.02
      END
    END
    
    CLASS
      NAME "0.02 0.04"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= 0.02 AND ([pixel] < 0.04))
      STYLE
        COLORRANGE 170 255 0 255 255 0
        DATARANGE 0.02 0.04
      END
    END
    
    CLASS
      NAME "0.04 0.06"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= 0.04 AND ([pixel] < 0.06))
      STYLE
        COLORRANGE 255 255 0 255 180 0
        DATARANGE 0.04 0.06
      END
    END
    
    CLASS
      NAME "0.06 0.08"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= 0.06 AND ([pixel] < 0.08))
      STYLE
        COLORRANGE 255 180 0 255 90 0
        DATARANGE 0.06 0.08
      END
    END
    
    CLASS
      NAME "0.08 0.10"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= 0.08 AND ([pixel] < 0.10))
      STYLE
        COLORRANGE 255 90 0 255 0 0
        DATARANGE 0.08 0.10
      END
    END
    
    CLASS
      NAME "0.10 0.12"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= 0.10 AND ([pixel] < 0.12))
      STYLE
        COLORRANGE 255 0 0 180 0 0
        DATARANGE 0.10 0.12
      END
    END
    
    CLASS
      NAME ">= 0.12"
      GROUP "PressureTendency_-0.12to0.12Pas"
      EXPRESSION ([pixel] >= 0.12)
      STYLE
        COLORRANGE 255 0 0 180 0 0
        DATARANGE 0.12 0.15
      END
    END