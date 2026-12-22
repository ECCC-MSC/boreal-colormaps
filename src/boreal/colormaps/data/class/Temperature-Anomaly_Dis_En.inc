    CLASSGROUP "Temperature-Anomaly_Dis_En"
    /* name_en: Seasonal (3-months) air temperature anomaly
    name_fr: Saisonnière (3-mois) anomalie de température de l'air */
    CLASS
      NAME "Below Normal"
      GROUP "Temperature-Anomaly_Dis_En"
      EXPRESSION ([pixel] < -1)
      STYLE
        COLOR 000 000 255
      END
    END
    
    CLASS
      NAME "Near Normal"
      GROUP "Temperature-Anomaly_Dis_En"
      EXPRESSION ([pixel] > -1 AND [pixel] < 1)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "Above Normal"
      GROUP "Temperature-Anomaly_Dis_En"
      EXPRESSION ([pixel] > 1)
      STYLE
        COLOR 245 121 002
      END
    END
