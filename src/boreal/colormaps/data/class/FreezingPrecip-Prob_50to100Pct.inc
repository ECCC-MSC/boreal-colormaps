/* name_en: Probability of freezing precipitation
name_fr: Probabilité de précipitation verglaçante
unit: (%) */
CLASS
  NAME "50 - 60"
  GROUP "FreezingPrecip-Prob_50to100Pct"
  EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
  STYLE
    COLORRANGE 250 255 0 255 159 0
    DATARANGE 50.0 60.0
  END
END

CLASS
  NAME "60 - 70"
  GROUP "FreezingPrecip-Prob_50to100Pct"
  EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
  STYLE
    COLORRANGE 255 159 0 255 159 150
    DATARANGE 60.0 70.0
  END
END

CLASS
  NAME "70 - 80"
  GROUP "FreezingPrecip-Prob_50to100Pct"
  EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
  STYLE
    COLORRANGE 255 159 150 255 50 100
    DATARANGE 70.0 80.0
  END
END

CLASS
  NAME "80 - 90"
  GROUP "FreezingPrecip-Prob_50to100Pct"
  EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
  STYLE
    COLORRANGE 255 50 100 170 0 50
    DATARANGE 80.0 90.0
  END
END

CLASS
  NAME "90 - 100"
  GROUP "FreezingPrecip-Prob_50to100Pct"
  EXPRESSION ([pixel] >= 90 AND [pixel] < 100)
  STYLE
    COLORRANGE 170 0 50 96 0 36
    DATARANGE 90.0 100.0
  END
END
