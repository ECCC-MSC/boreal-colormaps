    /* name_en: Wind Speed Standard Deviation
    name_fr: Écart-type de la vitesse du vent
    unit: (knots) */
    CLASS
      NAME "0 - 2 kts"
      GROUP "WindSpeed-StdDev_0to25Knots"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 1.02889)
      STYLE
        COLORRANGE 255 255 255 255 255 255
        DATARANGE 0.0 1.02889
        OPACITY 0
      END
    END
    
    CLASS
      NAME "2 - 5 kts"
      GROUP "WindSpeed-StdDev_0to25Knots"
      EXPRESSION ([pixel] >= 1.02889 AND [pixel] < 2.57222)
      STYLE
        COLORRANGE 255 255 255 51 154 255
        DATARANGE 1.02889 2.57222
      END
    END
    
    CLASS
      NAME "5 - 10 kts"
      GROUP "WindSpeed-StdDev_0to25Knots"
      EXPRESSION ([pixel] >= 2.57222 AND [pixel] < 5.14444)
      STYLE
        COLORRANGE 51 154 255 102 255 103
        DATARANGE 2.57222 5.14444
      END
    END
    
    CLASS
      NAME "10 - 15 kts"
      GROUP "WindSpeed-StdDev_0to25Knots"
      EXPRESSION ([pixel] >= 5.14444 AND [pixel] < 7.71667)
      STYLE
        COLORRANGE 102 255 103 254 255 153
        DATARANGE 5.14444 7.71667
      END
    END
    
    CLASS
      NAME "15 - 20 kts"
      GROUP "WindSpeed-StdDev_0to25Knots"
      EXPRESSION ([pixel] >= 7.71667 AND [pixel] < 10.2889)
      STYLE
        COLORRANGE 254 255 153 255 204 102
        DATARANGE 7.71667 10.2889
      END
    END
    
    CLASS
      NAME "20 - 25 kts"
      GROUP "WindSpeed-StdDev_0to25Knots"
      EXPRESSION ([pixel] >= 10.2889 AND [pixel] < 12.8611)
      STYLE
        COLORRANGE 255 204 102 254 153 0
        DATARANGE 10.2889 12.8611
      END
    END
    
    CLASS
      NAME "> 25 kts"
      GROUP "WindSpeed-StdDev_0to25Knots"
      EXPRESSION ([pixel] >= 12.8611)
      STYLE
        COLORRANGE 254 153 0 254 0 50
        DATARANGE 12.8611 21.0
      END
    END
