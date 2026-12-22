    CLASSGROUP "TOTALX_Contour"
    /* name_en: Thunderstorm potential index total totals
    name_fr: Indice du potentiel d'orages total-total
    */
    CLASS
      NAME "44 — Likely thunderstorms"
      GROUP "TOTALX_Contour"
      EXPRESSION ([pixel] = 44)
      STYLE
        COLOR 86 104 146
        WIDTH 2
      END
    END
    
    CLASS
      NAME "51 — Isolated severe storms"
      GROUP "TOTALX_Contour"
      EXPRESSION ([pixel] = 51)
      STYLE
        COLOR 129 78 107
        WIDTH 2
      END
    END
    
    CLASS
      NAME "53 — Widely scattered severe storms"
      GROUP "TOTALX_Contour"
      EXPRESSION ([pixel] = 53)
      STYLE
        COLOR 172 51 67
        WIDTH 2
      END
    END
    
    CLASS
      NAME "56 — Scattered severe storms"
      GROUP "TOTALX_Contour"
      EXPRESSION ([pixel] = 56)
      STYLE
        COLOR 215 25 28
        WIDTH 2
      END
    END