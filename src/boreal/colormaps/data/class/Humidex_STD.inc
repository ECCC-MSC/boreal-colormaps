    CLASSGROUP "Humidex_STD"
    /* name_en: Humidex standard deviation
    name_fr: Écart-type de l'humidex
    */
    CLASS
      NAME "0 - 1"
      GROUP "Humidex_STD"
      EXPRESSION ([pixel] > 0 AND [pixel] < 1)
      STYLE
        COLOR 224 224 224
      END
    END
    
    CLASS
      NAME "1 - 2"
      GROUP "Humidex_STD"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLOR 229 204 255
      END
    END
    
    CLASS
      NAME "2 - 3"
      GROUP "Humidex_STD"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 3)
      STYLE
        COLOR 153 153 255
      END
    END
    
    CLASS
      NAME "3 - 4"
      GROUP "Humidex_STD"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 4)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "4 - 5"
      GROUP "Humidex_STD"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 5)
      STYLE
        COLOR 255 0 0
      END
    END
    
    CLASS
      NAME ">= 5"
      GROUP "Humidex_STD"
      EXPRESSION ([pixel] >= 5)
      STYLE
        COLOR 135 10 10
      END
    END
