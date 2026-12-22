    CLASSGROUP "Visibility2m-ProbGTE3Mile_30to100Pct_Dis"
    /* name_en: Probability of visibility at 2 m above ground <= 3 mile
    name_fr: Probabilité de visibilité à 2 m au-dessus du sol <= 3 mile
    unit: (%) */
    CLASS
      NAME "30 - 50%"
      GROUP "Visibility2m-ProbGTE3Mile_30to100Pct_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 50)
      STYLE
        COLOR 245 230 66
      END
    END
    CLASS
      NAME "50 - 70%"
      GROUP "Visibility2m-ProbGTE3Mile_30to100Pct_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 70)
      STYLE
        COLOR 232 125 30
      END
    END
    CLASS
      NAME "70 - 100%"
      GROUP "Visibility2m-ProbGTE3Mile_30to100Pct_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] <= 100)
      STYLE
        COLOR 201 34 10
      END
    END
