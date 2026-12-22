    /* name_en: Wind Speed Standard Deviation
    name_fr: Écart-type de la vitesse du vent
    unit: (m/s) */
    CLASS
      NAME "0.0 - 1.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 1)
      STYLE
        COLORRANGE 255 255 255 255 255 255
        DATARANGE 0.0 1.0
        OPACITY 0
      END
    END
    
    CLASS
      NAME "1.0 - 2.5 m/s"
      GROUP "WindSpeed-StdDev_0to12ms"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2.5)
      STYLE
        COLORRANGE 255 255 255 51 154 255
        DATARANGE 1.0 2.5
      END
    END
    
    CLASS
      NAME "2.5 - 5.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 5)
      STYLE
        COLORRANGE 51 154 255 102 255 103
        DATARANGE 2.5 5.0
      END
    END
    
    CLASS
      NAME "5.0 - 8.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 8)
      STYLE
        COLORRANGE 102 255 103 254 255 153
        DATARANGE 5.0 8.0
      END
    END
    
    CLASS
      NAME "8.0 - 10.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 10)
      STYLE
        COLORRANGE 254 255 153 255 204 102
        DATARANGE 8.0 10.0
      END
    END
    
    CLASS
      NAME "10.0 - 12.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 12)
      STYLE
        COLORRANGE 255 204 102 254 153 0
        DATARANGE 10.0 12.0
      END
    END
    
    CLASS
      NAME "> 12.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms"
      EXPRESSION ([pixel] >= 12)
      STYLE
        COLORRANGE 254 153 0 254 0 50
        DATARANGE 12.0 21.0
      END
    END
