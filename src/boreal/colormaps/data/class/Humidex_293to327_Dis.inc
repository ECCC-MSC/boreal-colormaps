    /* name_en: Humidex
    name_fr: Humidex
    */
    CLASS
      NAME "< 293"
      GROUP "Humidex_293to327_Dis"
      EXPRESSION ([pixel] < 293)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "293 298"
      GROUP "Humidex_293to327_Dis"
      EXPRESSION ([pixel] >= 293 AND [pixel] < 298)
      STYLE
        COLOR 5 185 235
      END
    END
    
    CLASS
      NAME "298 303"
      GROUP "Humidex_293to327_Dis"
      EXPRESSION ([pixel] >= 298 AND [pixel] < 303)
      STYLE
        COLOR 22 214 250
      END
    END
    
    CLASS
      NAME "303 308"
      GROUP "Humidex_293to327_Dis"
      EXPRESSION ([pixel] >= 303 AND [pixel] < 308)
      STYLE
        COLOR 50 245 125
      END
    END
    
    CLASS
      NAME "308 313"
      GROUP "Humidex_293to327_Dis"
      EXPRESSION ([pixel] >= 308 AND [pixel] < 313)
      STYLE
        COLOR 235 245 50
      END
    END
    
    CLASS
      NAME "313 318"
      GROUP "Humidex_293to327_Dis"
      EXPRESSION ([pixel] >= 313 AND [pixel] < 318)
      STYLE
        COLOR 250 175 20
      END
    END
    
    CLASS
      NAME "318 327"
      GROUP "Humidex_293to327_Dis"
      EXPRESSION ([pixel] >= 318 AND [pixel] < 327)
      STYLE
        COLOR 195 0 0
      END
    END
    
    CLASS
      NAME ">= 327"
      GROUP "Humidex_293to327_Dis"
      EXPRESSION ([pixel] >= 327)
      STYLE
        COLOR 103 0 0
      END
    END