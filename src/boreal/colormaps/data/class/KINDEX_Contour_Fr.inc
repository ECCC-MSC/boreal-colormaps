    CLASSGROUP "KINDEX_Contour_Fr"
    /* name_en: Thunderstorm potential index George K
    name_fr: Indice du potentiel d'orages George-K
    unit: (°C) */
    CLASS
      NAME "15 — Faible potentiel convectif"
      GROUP "KINDEX_Contour_Fr"
      EXPRESSION ([pixel] = 15)
      STYLE
        COLOR 253 206 159
        WIDTH 2
      END
    END
    
    CLASS
      NAME "25 — Potentiel convectif modéré"
      GROUP "KINDEX_Contour_Fr"
      EXPRESSION ([pixel] = 25)
      STYLE
        COLOR 231 91 11
        WIDTH 2
      END
    END
    
    CLASS
      NAME "40 — Potentiel convectif élevé"
      GROUP "KINDEX_Contour_Fr"
      EXPRESSION ([pixel] = 40)
      STYLE
        COLOR 152 48 3
        WIDTH 2
      END
    END