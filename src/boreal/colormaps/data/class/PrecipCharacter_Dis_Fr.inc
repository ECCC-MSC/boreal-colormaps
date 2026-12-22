    /* name_en: Character of precipitation
    name_fr: Caractère de précipitation */
    CLASS
      NAME "Aucune"
      GROUP "PrecipCharacter_Dis_Fr"
      EXPRESSION ([pixel] < 0.5)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "Averses"
      GROUP "PrecipCharacter_Dis_Fr"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1.5)
      STYLE
        COLOR 44 230 0
      END
    END
    
    CLASS
      NAME "Intermittent"
      GROUP "PrecipCharacter_Dis_Fr"
      EXPRESSION ([pixel] >= 1.5 AND [pixel] < 2.5)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "Continue"
      GROUP "PrecipCharacter_Dis_Fr"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 3.5)
      STYLE
        COLOR 255 128 0
      END
    END
    
