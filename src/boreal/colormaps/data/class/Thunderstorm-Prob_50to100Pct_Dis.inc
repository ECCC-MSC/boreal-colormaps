/* name_en: Probability of thunderstorm
name_fr: Probabilité d'orage
unit: (%) */
CLASS
  NAME "50 - 60"
  GROUP "Thunderstorm-Prob_50to100Pct_Dis"
  EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
  STYLE
    COLOR 250 255 0
  END
END

CLASS
  NAME "60 - 70"
  GROUP "Thunderstorm-Prob_50to100Pct_Dis"
  EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
  STYLE
    COLOR 255 159 0
  END
END

CLASS
  NAME "70 - 80"
  GROUP "Thunderstorm-Prob_50to100Pct_Dis"
  EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
  STYLE
    COLOR 255 159 150
  END
END

CLASS
  NAME "80 - 90"
  GROUP "Thunderstorm-Prob_50to100Pct_Dis"
  EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
  STYLE
    COLOR 255 50 100
  END
END

CLASS
  NAME "90 - 100"
  GROUP "Thunderstorm-Prob_50to100Pct_Dis"
  EXPRESSION ([pixel] >= 90 AND [pixel] < 100)
  STYLE
    COLOR 170 0 50
  END
END
