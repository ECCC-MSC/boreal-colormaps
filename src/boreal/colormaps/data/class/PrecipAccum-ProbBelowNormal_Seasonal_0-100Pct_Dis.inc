    CLASSGROUP "PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis"
    /* name_en: Probability of seasonal (3-months) precipitation below normal
    name_fr: Probabilité de précipitation saisonnière (3-mois) sous la normale
    unit: (%) */
    CLASS
      NAME "0 - 10%"
      GROUP "PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 10)
      STYLE
        COLOR 253 251 155
      END
    END

    CLASS
      NAME "10 - 20%"
      GROUP "PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLOR 249 247 33
      END
    END

    CLASS
      NAME "20 - 30%"
      GROUP "PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 239 226 59
      END
    END

    CLASS
      NAME "30 - 40%"
      GROUP "PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 229 203 85
      END
    END

    CLASS
      NAME "40 - 50%"
      GROUP "PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 218 180 112
      END
    END

    CLASS
      NAME "50 - 60%"
      GROUP "PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLOR 164 135 88
      END
    END

    CLASS
      NAME "60 - 70%"
      GROUP "PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLOR 150 118 77
      END
    END

    CLASS
      NAME "70 - 80%"
      GROUP "PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLOR 132 97 63
      END
    END

    CLASS
      NAME "80 - 90%"
      GROUP "PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLOR 113 68 53
      END
    END

    CLASS
      NAME "90 - 100%"
      GROUP "PrecipAccum-ProbBelowNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 90)
      STYLE
        COLOR 148 67 57
      END
    END
