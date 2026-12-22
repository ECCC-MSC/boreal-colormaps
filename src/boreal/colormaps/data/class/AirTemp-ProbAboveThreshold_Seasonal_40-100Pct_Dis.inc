    /* name_en: Probability of seasonal (3-months) temperature above threshold
    name_fr: Probabilité de température saisonnière (3-mois) au-dessus du seuil
    unit: (%) */
    CLASS
      NAME "40 - 50%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 243 205 1
      END
    END
    
    CLASS
      NAME "50 - 60%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLOR 232 156 55
      END
    END
    
    CLASS
      NAME "60 - 70%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLOR 217 121 38
      END
    END
    
    CLASS
      NAME "70 - 80%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLOR 225 92 21
      END
    END
    
    CLASS
      NAME "80 - 90%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLOR 202 35 43
      END
    END
    
    CLASS
      NAME "90 - 100%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 90)
      STYLE
        COLOR 167 18 24
      END
    END
