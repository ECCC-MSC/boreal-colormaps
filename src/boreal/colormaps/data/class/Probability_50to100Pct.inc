/* name_en: Probability
name_fr: Probabilité
unit: (%) */
CLASS
  NAME "50 - 60"
  GROUP "Probability_50to100Pct"
  EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
  STYLE
    COLORRANGE 56 253 198 198 254 56
    DATARANGE 50 60
  END
END

CLASS
  NAME "60 - 70"
  GROUP "Probability_50to100Pct"
  EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
  STYLE
    COLORRANGE 198 254 56 254 170 0
    DATARANGE 60 70
  END
END

CLASS
  NAME "70 - 80"
  GROUP "Probability_50to100Pct"
  EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
  STYLE
    COLORRANGE 254 170 0 254 28 0
    DATARANGE 70 80
  END
END

CLASS
  NAME "80 - 90"
  GROUP "Probability_50to100Pct"
  EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
  STYLE
    COLORRANGE 254 28 0 197 0 0
    DATARANGE 80 90
  END
END

CLASS
  NAME "90 - 100"
  GROUP "Probability_50to100Pct"
  EXPRESSION ([pixel] >= 90)
  STYLE
    COLORRANGE 197 0 0 127 0 0
    DATARANGE 90 100
  END
END
