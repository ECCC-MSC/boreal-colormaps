    CLASSGROUP "Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
    /* name_en: Probability of seasonal (3-months) precipitation above threshold
    name_fr: Probabilité de précipitation saisonnière (3-mois) au-dessus du seuil
    unit: (%) */
    CLASS
      NAME "0 - 10%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 10)
      STYLE
        COLOR 226 253 201
      END
    END
    
    CLASS
      NAME "10 - 20%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLOR 212 243 143
      END
    END
    
    CLASS
      NAME "20 - 30%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 188 236 128
      END
    END
    
    CLASS
      NAME "30 - 40%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 140 208 94
      END
    END
    
    CLASS
      NAME "40 - 50%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 117 195 152
      END
    END
    
    CLASS
      NAME "50 - 60%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLOR 92 177 120
      END
    END
    
    CLASS
      NAME "60 - 70%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLOR 66 159 88
      END
    END
    
    CLASS
      NAME "70 - 80%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLOR 45 143 59
      END
    END
    
    CLASS
      NAME "80 - 90%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLOR 7 117 59
      END
    END
    
    CLASS
      NAME "90 - 100%"
      GROUP "Precip-Accum-ProbAboveThreshold_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 90)
      STYLE
        COLOR 1 92 109
      END
    END
