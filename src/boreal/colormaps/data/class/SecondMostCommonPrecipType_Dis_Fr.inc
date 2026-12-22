    /* name_en: Precipitation type 
    name_fr: Type de précipitation */
    CLASS
      NAME "Aucune"
      GROUP "SecondMostCommonPrecipType_Dis_Fr"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 101)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "Pluie"
      GROUP "SecondMostCommonPrecipType_Dis_Fr"
      EXPRESSION ([pixel] >= 101 AND [pixel] < 111)
      STYLE
        COLOR 189 232 191
      END
    END
    
    CLASS
      NAME "Bruine"
      GROUP "SecondMostCommonPrecipType_Dis_Fr"
      EXPRESSION ([pixel] >= 111 AND [pixel] < 203)
      STYLE
        COLOR 250 226 118
      END
    END
    
    CLASS
      NAME "Pluie verglaçante"
      GROUP "SecondMostCommonPrecipType_Dis_Fr"
      EXPRESSION ([pixel] >= 203 AND [pixel] < 212)
      STYLE
        COLOR 239 94 62
      END
    END
    
    CLASS
      NAME "Bruine verglaçante"
      GROUP "SecondMostCommonPrecipType_Dis_Fr"
      EXPRESSION ([pixel] >= 212 AND [pixel] < 308)
      STYLE
        COLOR 250 137 36
      END
    END
    
    CLASS
      NAME "Granules de glace"
      GROUP "SecondMostCommonPrecipType_Dis_Fr"
      EXPRESSION ([pixel] >= 308 AND [pixel] < 405)
      STYLE
        COLOR 234 127 212
      END
    END
    
    CLASS
      NAME "Neige"
      GROUP "SecondMostCommonPrecipType_Dis_Fr"
      EXPRESSION ([pixel] >= 405)
      STYLE
        COLOR 167 207 239
      END
    END
