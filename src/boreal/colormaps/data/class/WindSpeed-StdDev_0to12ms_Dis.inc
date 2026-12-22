    CLASSGROUP "WindSpeed-StdDev_0to12ms_Dis"
    /* name_en: Wind Speed Standard Deviation
    name_fr: Écart-type de la vitesse du vent
    unit: (m/s) */
    CLASS
      NAME "0.0 - 1.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 1)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "1.0 - 2.5 m/s"
      GROUP "WindSpeed-StdDev_0to12ms_Dis"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2.5)
      STYLE
        COLOR 51 154 255
      END
    END
    
    CLASS
      NAME "2.5 - 5.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms_Dis"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 5)
      STYLE
        COLOR 102 255 103
      END
    END
    
    CLASS
      NAME "5.0 - 8.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 8)
      STYLE
        COLOR 254 255 153
      END
    END
    
    CLASS
      NAME "8.0 - 10.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms_Dis"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 10)
      STYLE
        COLOR 255 204 102
      END
    END
    
    CLASS
      NAME "10.0 - 12.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 12)
      STYLE
        COLOR 254 153 0
      END
    END
    
    CLASS
      NAME "> 12.0 m/s"
      GROUP "WindSpeed-StdDev_0to12ms_Dis"
      EXPRESSION ([pixel] >= 12)
      STYLE
        COLOR 254 0 50
      END
    END
