    CLASSGROUP "TEMPERATURE_STD"
    /* name_en: Temperature standard deviation
    name_fr: Écart-type de la température
    unit: (°C) */
    CLASS
      NAME "0 - 5"
      GROUP "TEMPERATURE_STD"
      EXPRESSION ([pixel] > 0 AND [pixel] < 5)
      STYLE
        COLOR 224 224 224
      END
    END
    
    CLASS
      NAME "5 - 10"
      GROUP "TEMPERATURE_STD"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLOR 229 204 255
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "TEMPERATURE_STD"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLOR 153 153 255
      END
    END
    
    CLASS
      NAME "15 - 25"
      GROUP "TEMPERATURE_STD"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 25)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "25 - 30"
      GROUP "TEMPERATURE_STD"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 30)
      STYLE
        COLOR 255 0 0
      END
    END
