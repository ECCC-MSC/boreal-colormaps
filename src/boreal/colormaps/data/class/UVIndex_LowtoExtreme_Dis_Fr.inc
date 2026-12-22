    /* name_en: UV index
    name_fr: Indice UV
    */
    CLASS
      NAME "0 - 2 — Bas"
      GROUP "UVIndex_LowtoExtreme_Dis_Fr"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 3)
      STYLE
        COLOR 151 215 000
      END
    END
    
    CLASS
      NAME "3 - 5 — Modéré"
      GROUP "UVIndex_LowtoExtreme_Dis_Fr"
      EXPRESSION ([pixel] >= 3 AND [pixel] < 6)
      STYLE
        COLOR 252 227 000
      END
    END
    
    CLASS
      NAME "6 - 7 — Élevé"
      GROUP "UVIndex_LowtoExtreme_Dis_Fr"
      EXPRESSION ([pixel] >= 6 AND [pixel] < 8)
      STYLE
        COLOR 255 130 000
      END
    END
    
    CLASS
      NAME "8 - 10 — Très élevé"
      GROUP "UVIndex_LowtoExtreme_Dis_Fr"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 11)
      STYLE
        COLOR 239 51 064
      END
    END
    
    CLASS
      NAME ">= 11 — Extrême"
      GROUP "UVIndex_LowtoExtreme_Dis_Fr"
      EXPRESSION ([pixel] >= 11)
      STYLE
        COLOR 144 099 205
      END
    END
