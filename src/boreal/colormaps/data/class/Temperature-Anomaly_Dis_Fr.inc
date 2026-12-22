    /* name_en: Seasonal (3-months) air temperature anomaly
    name_fr: Saisonnière (3-mois) anomalie de température de l'air */
    CLASS
      NAME "Sous la normale"
      GROUP "Temperature-Anomaly_Dis_Fr"
      EXPRESSION ([pixel] < -1)
      STYLE
        COLOR 000 000 255
      END
    END
    
    CLASS
      NAME "Près de la normale"
      GROUP "Temperature-Anomaly_Dis_Fr"
      EXPRESSION ([pixel] > -1 AND [pixel] < 1)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "Au-dessus de la normale"
      GROUP "Temperature-Anomaly_Dis_Fr"
      EXPRESSION ([pixel] > 1)
      STYLE
        COLOR 245 121 002
      END
    END
