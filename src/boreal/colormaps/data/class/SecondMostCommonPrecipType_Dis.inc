    CLASSGROUP "SecondMostCommonPrecipType_Dis"
    /* name_en: Precipitation type 
    name_fr: Type de précipitation */
    CLASS
      NAME "None"
      GROUP "SecondMostCommonPrecipType_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 101)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "Rain"
      GROUP "SecondMostCommonPrecipType_Dis"
      EXPRESSION ([pixel] >= 101 AND [pixel] < 111)
      STYLE
        COLOR 189 232 191
      END
    END
    
    CLASS
      NAME "Drizzle"
      GROUP "SecondMostCommonPrecipType_Dis"
      EXPRESSION ([pixel] >= 111 AND [pixel] < 203)
      STYLE
        COLOR 250 226 118
      END
    END
    
    CLASS
      NAME "Freezing Rain"
      GROUP "SecondMostCommonPrecipType_Dis"
      EXPRESSION ([pixel] >= 203 AND [pixel] < 212)
      STYLE
        COLOR 239 94 62
      END
    END
    
    CLASS
      NAME "Freezing drizzle"
      GROUP "SecondMostCommonPrecipType_Dis"
      EXPRESSION ([pixel] >= 212 AND [pixel] < 308)
      STYLE
        COLOR 250 137 36
      END
    END
    
    CLASS
      NAME "Ice Pellets"
      GROUP "SecondMostCommonPrecipType_Dis"
      EXPRESSION ([pixel] >= 308 AND [pixel] < 405)
      STYLE
        COLOR 234 127 212
      END
    END
    
    CLASS
      NAME "Snow"
      GROUP "SecondMostCommonPrecipType_Dis"
      EXPRESSION ([pixel] >= 405)
      STYLE
        COLOR 167 207 239
      END
    END
