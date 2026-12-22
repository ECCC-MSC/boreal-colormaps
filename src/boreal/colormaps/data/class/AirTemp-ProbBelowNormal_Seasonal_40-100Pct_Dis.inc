    /* name_en: Probability of seasonal (3-months) temperature below normal
    name_fr: Probabilité de température saisonnière (3-mois) sous la normale
    unit: (%) */
    CLASS
      NAME "40 - 50%"
      GROUP "AirTemp-ProbBelowNormal_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 69 133 185
      END
    END
    
    CLASS
      NAME "50 - 60%"
      GROUP "AirTemp-ProbBelowNormal_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLOR 41 115 162
      END
    END
    
    CLASS
      NAME "60 - 70%"
      GROUP "AirTemp-ProbBelowNormal_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLOR 84 112 198
      END
    END
    
    CLASS
      NAME "70 - 80%"
      GROUP "AirTemp-ProbBelowNormal_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLOR 58 96 203
      END
    END
    
    CLASS
      NAME "80 - 90%"
      GROUP "AirTemp-ProbBelowNormal_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLOR 38 69 152
      END
    END
    
    CLASS
      NAME "90 - 100%"
      GROUP "AirTemp-ProbBelowNormal_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 90)
      STYLE
        COLOR 13 40 118
      END
    END
