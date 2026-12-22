    /* name_en: Humidex
    name_fr: Humidex
    */
    CLASS
      NAME "< 20"
      GROUP "Humidex_20to54_Dis"
      EXPRESSION ([pixel] < 20)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "20 25"
      GROUP "Humidex_20to54_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 25)
      STYLE
        COLOR 5 185 235
      END
    END
    
    CLASS
      NAME "25 30"
      GROUP "Humidex_20to54_Dis"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 30)
      STYLE
        COLOR 22 214 250
      END
    END
    
    CLASS
      NAME "30 35"
      GROUP "Humidex_20to54_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 35)
      STYLE
        COLOR 50 245 125
      END
    END
    
    CLASS
      NAME "35 40"
      GROUP "Humidex_20to54_Dis"
      EXPRESSION ([pixel] >= 35 AND [pixel] < 40)
      STYLE
        COLOR 235 245 50
      END
    END
    
    CLASS
      NAME "40 45"
      GROUP "Humidex_20to54_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 45)
      STYLE
        COLOR 250 175 20
      END
    END
    
    CLASS
      NAME "45 54"
      GROUP "Humidex_20to54_Dis"
      EXPRESSION ([pixel] >= 45 AND [pixel] < 54)
      STYLE
        COLOR 195 0 0
      END
    END
    
    CLASS
      NAME ">= 54"
      GROUP "Humidex_20to54_Dis"
      EXPRESSION ([pixel] >= 54)
      STYLE
        COLOR 103 0 0
      END
    END