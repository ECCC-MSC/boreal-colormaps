    /* name_en: Precipitation type
    name_fr: Type de précipitation
    */
    CLASS
      NAME "Neige faible"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 111 and [pixel] >= 109)
      STYLE
        COLOR 127 224 236
      END
    END
    
    CLASS
      NAME "Neige modérée"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 121 and [pixel] >= 119)
      STYLE
        COLOR 71 165 241
      END
    END
    
    CLASS
      NAME "Neige abondante"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 131 and [pixel] >= 129)
      STYLE
        COLOR 0 0 225
      END
    END
    
    CLASS
      NAME "Mixte (pluie/neige) faible"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 211 and [pixel] >= 209)
      STYLE
        COLOR 225 190 231
      END
    END
    
    CLASS
      NAME "Mixte (pluie/neige) modéré"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 221 and [pixel] >= 219)
      STYLE
        COLOR 196 109 211
      END
    END
    
    CLASS
      NAME "Mixte (pluie/neige) abondant"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 231 and [pixel] >= 229)
      STYLE
        COLOR 156 39 176
      END
    END
    
    CLASS
      NAME "Pluie faible"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 311 and [pixel] >= 309)
      STYLE
        COLOR 155 254  155
      END
    END
    
    CLASS
      NAME "Pluie modérée"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 321 and [pixel] >= 319)
      STYLE
        COLOR 0 204 0
      END
    END
    
    CLASS
      NAME "Pluie abondante"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 331 and [pixel] >= 329)
      STYLE
        COLOR 0 128 0
      END
    END
    
    CLASS
      NAME "Grêle/pluie"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 411 and [pixel] >= 409)
      STYLE
        COLOR 255 193 7
      END
    END
    
    CLASS
      NAME "Pluie verglaçante faible"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 511 and [pixel] >= 509)
      STYLE
        COLOR 255 204 201
      END
    END
    
    CLASS
      NAME "Pluie verglaçante modérée/abondante"
      GROUP "SfcPrecipType_Dis_Fr"
      EXPRESSION ([pixel] <= 531 and [pixel] >= 519)
      STYLE
        COLOR 255 30 13
      END
    END
