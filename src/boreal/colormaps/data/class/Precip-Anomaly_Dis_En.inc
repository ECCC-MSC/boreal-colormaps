    CLASSGROUP "Precip-Anomaly_Dis_En"
    /* name_en: Seasonal (3-months) total precipitation anomaly
    name_fr: Saisonnière (3-mois) anomalie totale des précipitations */
    CLASS
      NAME "Below Normal"
      GROUP "Precip-Anomaly_Dis_En"
      EXPRESSION ([pixel] < -1)
      STYLE
        COLOR 140 081 010
      END
    END
    
    CLASS
      NAME "Near Normal"
      GROUP "Precip-Anomaly_Dis_En"
      EXPRESSION ([pixel] > -1 AND [pixel] < 1)
      STYLE
        COLOR 245 245 245
        OPACITY 0
      END
    END
    
    CLASS
      NAME "Above Normal"
      GROUP "Precip-Anomaly_Dis_En"
      EXPRESSION ([pixel] > 1)
      STYLE
        COLOR 001 102 094
      END
    END
