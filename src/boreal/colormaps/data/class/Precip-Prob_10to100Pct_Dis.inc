    /* name_en: Probability of precipitation
    name_fr: Probabilité de précipitation
    unit: (%) */
    CLASS
      NAME "10 - 20"
      GROUP "Precip-Prob_10to100Pct_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLOR 0 20 254
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "Precip-Prob_10to100Pct_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 0 148 253
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "Precip-Prob_10to100Pct_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 42 254 206
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "Precip-Prob_10to100Pct_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 146 254 108
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "Precip-Prob_10to100Pct_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLOR 249 254 0
      END
    END
    
    CLASS
      NAME "60 - 70"
      GROUP "Precip-Prob_10to100Pct_Dis"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLOR 254 159 0
      END
    END
    
    CLASS
      NAME "70 - 80"
      GROUP "Precip-Prob_10to100Pct_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLOR 254 52 0
      END
    END
    
    CLASS
      NAME "80 - 90"
      GROUP "Precip-Prob_10to100Pct_Dis"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "90 - 100"
      GROUP "Precip-Prob_10to100Pct_Dis"
      EXPRESSION ([pixel] >= 90 AND [pixel] < 100)
      STYLE
        COLOR 170 0 0
      END
    END