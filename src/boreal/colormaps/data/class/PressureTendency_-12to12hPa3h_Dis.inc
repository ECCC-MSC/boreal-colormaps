    /* name_en: Pressure tendency
    name_fr: Tendance de pression
    unit: (hPa/3h) */
    CLASS
      NAME "< -12"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) < -12)
      STYLE
        COLOR 90 3 150
      END
    END
    
    CLASS
      NAME "-12 -8"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= -12 AND ([pixel] / (0.00926)) < -8)
      STYLE
        COLOR 110 3 150
      END
    END
    
    CLASS
      NAME "-8 -6"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= -8 AND ([pixel] / (0.00926)) < -6)
      STYLE
        COLOR 168 5 230
      END
    END
    
    CLASS
      NAME "-6 -5"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= -6 AND ([pixel] / (0.00926)) < -5)
      STYLE
        COLOR 244 40 198
      END
    END
    
    CLASS
      NAME "-5 -4"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= -5 AND ([pixel] / (0.00926)) < -4)
      STYLE
        COLOR 240 170 12
      END
    END
    
    CLASS
      NAME "-4 -3"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= -4 AND ([pixel] / (0.00926)) < -3)
      STYLE
        COLOR 242 222 30
      END
    END
    
    CLASS
      NAME "-3 -2"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= -3 AND ([pixel] / (0.00926)) < -2)
      STYLE
        COLOR 248 245 5
      END
    END
    
    CLASS
      NAME "-2 2"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= -2 AND ([pixel] / (0.00926)) < 2)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "2 3"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= 2 AND ([pixel] / (0.00926)) < 3)
      STYLE
        COLOR 98 219 236
      END
    END
    
    CLASS
      NAME "3 4"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= 3 AND ([pixel] / (0.00926)) < 4)
      STYLE
        COLOR 11 150 240
      END
    END
    
    CLASS
      NAME "4 5"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= 4 AND ([pixel] / (0.00926)) < 5)
      STYLE
        COLOR 11 74 240
      END
    END
    
    CLASS
      NAME "5 6"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= 5 AND ([pixel] / (0.00926)) < 6)
      STYLE
        COLOR 11 240 87
      END
    END
    
    CLASS
      NAME "6 8"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= 6 AND ([pixel] / (0.00926)) < 8)
      STYLE
        COLOR 56 166 93
      END
    END
    
    CLASS
      NAME "8 12"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= 8 AND ([pixel] / (0.00926)) < 12)
      STYLE
        COLOR 45 123 71
      END
    END
    
    CLASS
      NAME ">= 12"
      GROUP "PressureTendency_-12to12hPa3h_Dis"
      EXPRESSION (([pixel] / (0.00926)) >= 12)
      STYLE
        COLOR 10 85 70
      END
    END