    /* name_en: Instantaneous precipitation type
    name_fr: Type de précipitation instantanée
    */
    CLASS
      NAME "Pluie"
      GROUP "INSTPRECIPITATIONTYPE-FR"
      EXPRESSION ([pixel] >= 1.0 AND [pixel] < 2.0)
      STYLE
        COLOR 190 233 192
      END
    END
    
    CLASS
      NAME "Pluie/Neige"
      GROUP "INSTPRECIPITATIONTYPE-FR"
      EXPRESSION ([pixel] >= 2.0 AND [pixel] < 3.0)
      STYLE
        COLOR 93 148 156
      END
    END
    
    CLASS
      NAME "Pluie verglaçante"
      GROUP "INSTPRECIPITATIONTYPE-FR"
      EXPRESSION ([pixel] >= 3.0 AND [pixel] < 4.0)
      STYLE
        COLOR 239 94 60
      END
    END
    
    CLASS
      NAME "Granules de glace"
      GROUP "INSTPRECIPITATIONTYPE-FR"
      EXPRESSION ([pixel] >= 4.0 AND [pixel] < 5.0)
      STYLE
        COLOR 235 128 213
      END
    END
    
    CLASS
      NAME "Neige"
      GROUP "INSTPRECIPITATIONTYPE-FR"
      EXPRESSION ([pixel] >= 5.0 AND [pixel] < 6.0)
      STYLE
        COLOR 168 208 240
      END
    END
    
    CLASS
      NAME "Aucune"
      GROUP "INSTPRECIPITATIONTYPE-FR"
      EXPRESSION ([pixel] >= 6.0 AND [pixel] < 7.0)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "Bruine"
      GROUP "INSTPRECIPITATIONTYPE-FR"
      EXPRESSION ([pixel] >= 7.0 AND [pixel] < 8.0)
      STYLE
        COLOR 250 227 119
      END
    END
    
    CLASS
      NAME "Bruine verglaçante"
      GROUP "INSTPRECIPITATIONTYPE-FR"
      EXPRESSION ([pixel] >= 8.0 AND [pixel] < 9.0)
      STYLE
        COLOR 250 138 31
      END
    END
    
    CLASS
      NAME "Pluie verglaçante/Granules de glace"
      GROUP "INSTPRECIPITATIONTYPE-FR"
      EXPRESSION ([pixel] >= 9.0 AND [pixel] < 10.0)
      STYLE
        COLOR 241 206 220
      END
    END