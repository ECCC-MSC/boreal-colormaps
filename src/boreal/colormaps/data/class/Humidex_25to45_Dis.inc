    /* name_en: Humidex
    name_fr: Humidex
    */
    CLASS
      NAME "25 - 30"
      GROUP "Humidex_25to45_Dis"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 30)
      STYLE
        COLOR 223 236 150
      END
    END
    
    CLASS
      NAME "30 - 35"
      GROUP "Humidex_25to45_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 35)
      STYLE
        COLOR 154 195 185
      END
    END
    
    CLASS
      NAME "35 - 40"
      GROUP "Humidex_25to45_Dis"
      EXPRESSION ([pixel] >= 35 AND [pixel] < 40)
      STYLE
        COLOR 254 246 96
      END
    END
    
    CLASS
      NAME "40 - 45"
      GROUP "Humidex_25to45_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 45)
      STYLE
        COLOR 254 112 2
      END
    END
    
    CLASS
      NAME ">= 45"
      GROUP "Humidex_25to45_Dis"
      EXPRESSION ([pixel] >= 45)
      STYLE
        COLOR 254 0 0
      END
    END
