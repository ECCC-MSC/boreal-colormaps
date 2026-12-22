    CLASSGROUP "PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis"
    /* name_en: Probability of seasonal (3-months) precipitation near normal
    name_fr: Probabilité de précipitation saisonnière (3-mois) près de la normale
    unit: (%) */
    CLASS
      NAME "0 - 10%"
      GROUP "PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 10)
      STYLE
        COLOR 245 247 251
      END
    END
    
    CLASS
      NAME "10 - 20%"
      GROUP "PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLOR 236 238 242
      END
    END
    
    CLASS
      NAME "20 - 30%"
      GROUP "PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 208 217 225
      END
    END
    
    CLASS
      NAME "30 - 40%"
      GROUP "PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 179 193 208
      END
    END
    
    CLASS
      NAME "40 - 50%"
      GROUP "PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 153 146 171
      END
    END
    
    CLASS
      NAME "50 - 60%"
      GROUP "PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLOR 151 128 157
      END
    END
    
    CLASS
      NAME "60 - 70%"
      GROUP "PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLOR 149 110 143
      END
    END
    
    CLASS
      NAME "70 - 80%"
      GROUP "PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLOR 147 94 131
      END
    END
    
    CLASS
      NAME "80 - 90%"
      GROUP "PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLOR 143 60 104
      END
    END
    
    CLASS
      NAME "90 - 100%"
      GROUP "PrecipAccum-ProbNearNormal_Seasonal_0-100Pct_Dis"
      EXPRESSION ([pixel] >= 90)
      STYLE
        COLOR 173 52 107
      END
    END
