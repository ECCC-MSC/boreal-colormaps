    CLASSGROUP "CeilingHeight-ProbLTE1000Feet_30to100Pct_Dis"
    /* name_en: Probability of ceiling height <= 1000 ft above ground
    name_fr: Probabilité de hauteur de plafond <= 1000 pieds au-dessus du sol
    unit: (%) */
    CLASS
      NAME "30 - 50%"
      GROUP "CeilingHeight-ProbLTE1000Feet_30to100Pct_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 50)
      STYLE
        COLOR 245 230 66
      END
    END
    CLASS
      NAME "50 - 70%"
      GROUP "CeilingHeight-ProbLTE1000Feet_30to100Pct_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 70)
      STYLE
        COLOR 232 125 30
      END
    END
    CLASS
      NAME "70 - 100%"
      GROUP "CeilingHeight-ProbLTE1000Feet_30to100Pct_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] <= 100)
      STYLE
        COLOR 201 34 10
      END
    END
