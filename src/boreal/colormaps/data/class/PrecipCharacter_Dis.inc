    CLASSGROUP "PrecipCharacter_Dis"
    /* name_en: Character of precipitation
    name_fr: Caractère de précipitation */
    CLASS
      NAME "None"
      GROUP "PrecipCharacter_Dis"
      EXPRESSION ([pixel] < 0.5)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "Showers"
      GROUP "PrecipCharacter_Dis"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1.5)
      STYLE
        COLOR 44 230 0
      END
    END
    
    CLASS
      NAME "Intermittent"
      GROUP "PrecipCharacter_Dis"
      EXPRESSION ([pixel] >= 1.5 AND [pixel] < 2.5)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "Continuous"
      GROUP "PrecipCharacter_Dis"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 3.5)
      STYLE
        COLOR 255 128 0
      END
    END
    
