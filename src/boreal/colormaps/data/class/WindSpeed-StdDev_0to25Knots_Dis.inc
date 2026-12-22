    /* name_en: Wind Speed Standard Deviation
    name_fr: Écart-type de la vitesse du vent
    unit: (knots) */
    CLASS
      NAME "0 - 2 kts"
      GROUP "WindSpeed-StdDev_0to25Knots_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 1.02889)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "2 - 5 kts"
      GROUP "WindSpeed-StdDev_0to25Knots_Dis"
      EXPRESSION ([pixel] >= 1.02889 AND [pixel] < 2.57222)
      STYLE
        COLOR 51 154 255
      END
    END
    
    CLASS
      NAME "5 - 10 kts"
      GROUP "WindSpeed-StdDev_0to25Knots_Dis"
      EXPRESSION ([pixel] >= 2.57222 AND [pixel] < 5.14444)
      STYLE
        COLOR 102 255 103
      END
    END
    
    CLASS
      NAME "10 - 15 kts"
      GROUP "WindSpeed-StdDev_0to25Knots_Dis"
      EXPRESSION ([pixel] >= 5.14444 AND [pixel] < 7.71667)
      STYLE
        COLOR 254 255 153
      END
    END
    
    CLASS
      NAME "15 - 20 kts"
      GROUP "WindSpeed-StdDev_0to25Knots_Dis"
      EXPRESSION ([pixel] >= 7.71667 AND [pixel] < 10.2889)
      STYLE
        COLOR 255 204 102
      END
    END
    
    CLASS
      NAME "20 - 25 kts"
      GROUP "WindSpeed-StdDev_0to25Knots_Dis"
      EXPRESSION ([pixel] >= 10.2889 AND [pixel] < 12.8611)
      STYLE
        COLOR 254 153 0
      END
    END
    
    CLASS
      NAME "> 25 kts"
      GROUP "WindSpeed-StdDev_0to25Knots_Dis"
      EXPRESSION ([pixel] >= 12.8611)
      STYLE
        COLOR 254 0 50
      END
    END
