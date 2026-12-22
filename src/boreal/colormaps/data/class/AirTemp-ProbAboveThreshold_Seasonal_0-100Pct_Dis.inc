    CLASSGROUP "AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
    /* name_en: Probability of seasonal (3-months) temperature above threshold
    name_fr: Probabilité de température saisonnière (3-mois) au-dessus du seuil
    unit: (%) */
    CLASS
      NAME "0 - 10%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 10)
      STYLE
        COLOR 253 252 221
      END
    END
    
    CLASS
      NAME "10 - 20%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLOR 252 252 186
      END
    END
    
    CLASS
      NAME "20 - 30%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 249 239 158
      END
    END
    
    CLASS
      NAME "30 - 40%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 244 220 80
      END
    END
    
    CLASS
      NAME "40 - 50%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 243 205 1
      END
    END
    
    CLASS
      NAME "50 - 60%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLOR 232 156 55
      END
    END
    
    CLASS
      NAME "60 - 70%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLOR 217 121 38
      END
    END
    
    CLASS
      NAME "70 - 80%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLOR 225 92 21
      END
    END
    
    CLASS
      NAME "80 - 90%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLOR 202 35 43
      END
    END
    
    CLASS
      NAME "90 - 100%"
      GROUP "AirTemp-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 90)
      STYLE
        COLOR 167 18 24
      END
    END
