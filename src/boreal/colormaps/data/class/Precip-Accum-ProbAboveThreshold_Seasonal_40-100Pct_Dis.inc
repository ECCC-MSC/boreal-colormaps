    /* name_en: Probability of seasonal (3-months) precipitation above threshold
    name_fr: Probabilité de précipitation saisonnière (3-mois) au-dessus du seuil
    unit: (%) */
    CLASS
      NAME "40 - 50%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 117 195 152
      END
    END
    
    CLASS
      NAME "50 - 60%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLOR 92 177 120
      END
    END
    
    CLASS
      NAME "60 - 70%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLOR 66 159 88
      END
    END
    
    CLASS
      NAME "70 - 80%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLOR 45 143 59
      END
    END
    
    CLASS
      NAME "80 - 90%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLOR 7 117 59
      END
    END
    
    CLASS
      NAME "90 - 100%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_40-100Pct_Dis"
      EXPRESSION ([pixel] >= 90)
      STYLE
        COLOR 1 92 109
      END
    END
