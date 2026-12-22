    /* name_en: UV index
    name_fr: Indice UV
    */
    CLASS
      NAME "0 - 2 — Low"
      GROUP "UVIndex_LowtoExtreme_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 3)
      STYLE
        COLOR 151 215 000
      END
    END
    
    CLASS
      NAME "3 - 5 — Moderate"
      GROUP "UVIndex_LowtoExtreme_Dis"
      EXPRESSION ([pixel] >= 3 AND [pixel] < 6)
      STYLE
        COLOR 252 227 000
      END
    END
    
    CLASS
      NAME "6 - 7 — High"
      GROUP "UVIndex_LowtoExtreme_Dis"
      EXPRESSION ([pixel] >= 6 AND [pixel] < 8)
      STYLE
        COLOR 255 130 000
      END
    END
    
    CLASS
      NAME "8 - 10 — Very High"
      GROUP "UVIndex_LowtoExtreme_Dis"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 11)
      STYLE
        COLOR 239 51 064
      END
    END
    
    CLASS
      NAME ">= 11 — Extreme"
      GROUP "UVIndex_LowtoExtreme_Dis"
      EXPRESSION ([pixel] >= 11)
      STYLE
        COLOR 144 099 205
      END
    END
