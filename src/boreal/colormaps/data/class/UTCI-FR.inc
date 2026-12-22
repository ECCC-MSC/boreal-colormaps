    /* name_en: Universal Thermal Climate Index
    name_fr: Indice Climatique Thermique Universel
    */
    CLASS
      NAME "Stress dû au froid très extrême"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] < -50)
      STYLE
        COLOR 89 30 100
      END
    END
    
    CLASS
      NAME "Stress dû au froid extrême"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] >= -50 AND [pixel] < -40)
      STYLE
        COLOR 141 48 159
      END
    END
    
    CLASS
      NAME "Stress dû à un très grand froid"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] >= -40 AND [pixel] < -27)
      STYLE
        COLOR 0 112 193
      END
    END
    
    CLASS
      NAME "Stress dû à un grand froid"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] >= -27 AND [pixel] < -13)
      STYLE
        COLOR 0 177 241
      END
    END
    
    CLASS
      NAME "Stress dû à un froid modéré"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] >= -13 AND [pixel] < 0)
      STYLE
        COLOR 102 204 255
      END
    END
    
    CLASS
      NAME "Stress dû à un faible froid"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 9)
      STYLE
        COLOR 102 255 255
      END
    END
    
    CLASS
      NAME "Aucun stress thermique"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] >= 9 AND [pixel] < 26)
      STYLE
        COLOR 147 209 80
      END
    END
    
    CLASS
      NAME "Stress dû à une chaleur modérée"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] >= 26 AND [pixel] < 32)
      STYLE
        COLOR 255 193 0
      END
    END
    
    CLASS
      NAME "Stress dû à une chaleur élevée"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] >= 32 AND [pixel] < 38)
      STYLE
        COLOR 255 153 50
      END
    END
    
    CLASS
      NAME "Stress dû à une chaleur très élevée"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] >= 38 AND [pixel] < 46)
      STYLE
        COLOR 255 50 0
      END
    END
    
    CLASS
      NAME "Stress dû à une chaleur extrême"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] >= 46 AND [pixel] < 50)
      STYLE
        COLOR 191 0 0
      END
    END
    
    CLASS
      NAME "Stress dû à une chaleur très extrême"
      GROUP "UTCI-FR"
      EXPRESSION ([pixel] >= 50)
      STYLE
        COLOR 94 0 0
      END
    END
