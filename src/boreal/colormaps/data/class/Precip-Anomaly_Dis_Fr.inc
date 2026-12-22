    /* name_en: Seasonal (3-months) total precipitation anomaly
    name_fr: Saisonnière (3-mois) anomalie totale des précipitations */
    CLASS
      NAME "Sous la normale"
      GROUP "Precip-Anomaly_Dis_Fr"
      EXPRESSION ([pixel] < -1)
      STYLE
        COLOR 140 081 010
      END
    END
    
    CLASS
      NAME "Près de la normale"
      GROUP "Precip-Anomaly_Dis_Fr"
      EXPRESSION ([pixel] > -1 AND [pixel] < 1)
      STYLE
        COLOR 245 245 245
        OPACITY 0
      END
    END
    
    CLASS
      NAME "Au-dessus de la normale"
      GROUP "Precip-Anomaly_Dis_Fr"
      EXPRESSION ([pixel] > 1)
      STYLE
        COLOR 001 102 094
      END
    END
