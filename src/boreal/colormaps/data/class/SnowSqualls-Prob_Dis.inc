    /* name_en: Probability of snow squalls
    name_fr: Probabilité de bourrasque de neige
    unit: (%) */
    CLASS
      NAME "0 - 1"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 1)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "1 - 5"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 5)
      STYLE
        COLOR 123 200 255
      END
    END
    
    CLASS
      NAME "5 - 10"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLOR 1 28 255
      END
    END
    
    CLASS
      NAME "10 - 20"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLOR 0 148 254
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 47 255 206
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 146 255 109
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 250 255 0
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLOR 255 159 0
      END
    END
    
    CLASS
      NAME "60 - 70"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLOR 255 159 150
      END
    END
    
    CLASS
      NAME "70 - 80"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLOR 255 50 100
      END
    END
    
    CLASS
      NAME "80 - 90"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLOR 170 0 50
      END
    END
    
    CLASS
      NAME "90 - 100"
      GROUP "SnowSqualls-Prob_Dis"
      EXPRESSION ([pixel] >= 90 AND [pixel] < 100)
      STYLE
        COLOR 170 0 50
      END
    END
