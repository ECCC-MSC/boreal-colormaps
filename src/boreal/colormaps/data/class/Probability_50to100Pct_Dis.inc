/* name_en: Probability
name_fr: Probabilité
unit: (%) */
CLASS
  NAME "50 - 60"
  GROUP "Probability_50to100Pct_Dis"
  EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
  STYLE
    COLOR 127 254 127
  END
END

CLASS
  NAME "60 - 70"
  GROUP "Probability_50to100Pct_Dis"
  EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
  STYLE
    COLOR 254 223 0
  END
END

CLASS
  NAME "70 - 80"
  GROUP "Probability_50to100Pct_Dis"
  EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
  STYLE
    COLOR 254 63 0
  END
END

CLASS
  NAME "80 - 90"
  GROUP "Probability_50to100Pct_Dis"
  EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
  STYLE
    COLOR 206 0 0
  END
END

CLASS
  NAME "90 - 100"
  GROUP "Probability_50to100Pct_Dis"
  EXPRESSION ([pixel] >= 90)
  STYLE
    COLOR 127 0 0
  END
END
