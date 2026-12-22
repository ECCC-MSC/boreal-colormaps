    CLASSGROUP "DominantPrecipType_Dis"
    /* name_en: Precipitation type
    name_fr: Type de précipitation */
    CLASS
      NAME "None"
      GROUP "DominantPrecipType_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 50)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "Rain"
      GROUP "DominantPrecipType_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 105)
      STYLE
        COLOR 189 232 191
      END
    END
    
    CLASS
      NAME "Drizzle"
      GROUP "DominantPrecipType_Dis"
      EXPRESSION ([pixel] >= 105 AND [pixel] < 157)
      STYLE
        COLOR 250 226 118
      END
    END
    
    CLASS
      NAME "Freezing Rain"
      GROUP "DominantPrecipType_Dis"
      EXPRESSION ([pixel] >= 157 AND [pixel] < 207)
      STYLE
        COLOR 239 94 62
      END
    END
    
    CLASS
      NAME "Freezing drizzle"
      GROUP "DominantPrecipType_Dis"
      EXPRESSION ([pixel] >= 207 AND [pixel] < 260)
      STYLE
        COLOR 250 137 36
      END
    END
    
    CLASS
      NAME "Ice Pellets"
      GROUP "DominantPrecipType_Dis"
      EXPRESSION ([pixel] >= 260 AND [pixel] < 357)
      STYLE
        COLOR 234 127 212
      END
    END
    
    CLASS
      NAME "Snow"
      GROUP "DominantPrecipType_Dis"
      EXPRESSION ([pixel] >= 357)
      STYLE
        COLOR 167 207 239
      END
    END
