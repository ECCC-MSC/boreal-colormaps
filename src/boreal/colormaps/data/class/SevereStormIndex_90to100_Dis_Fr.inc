    /* name_en: Severe storm index
    name_fr: Indice d'orage violent
    */
    CLASS
      NAME "< 90 — Pas d'orage violent"
      GROUP "SevereStormIndex_90to100_Dis_Fr"
      EXPRESSION ([pixel] < 90)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "90 - 95 — Risque faible d'orages violents"
      GROUP "SevereStormIndex_90to100_Dis_Fr"
      EXPRESSION ([pixel] >= 90 AND [pixel] < 95)
      STYLE
        COLOR 173 173 173
      END
    END
    
    CLASS
      NAME "95 - 100 — Risque modéré d'orages violents"
      GROUP "SevereStormIndex_90to100_Dis_Fr"
      EXPRESSION ([pixel] >= 95 AND [pixel] < 100)
      STYLE
        COLOR 240 190 000
      END
    END
    
    CLASS
      NAME ">= 100 — Risque élevé d'orages violents"
      GROUP "SevereStormIndex_90to100_Dis_Fr"
      EXPRESSION ([pixel] >= 100)
      STYLE
        COLOR 180 000 000
      END
    END
