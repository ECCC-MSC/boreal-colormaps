    /* name_en: Total cloud coverage
    name_fr: Couverture nuageuse totale
    unit: (%) */
    CLASS
      NAME "0 - 50"
      GROUP "CloudCover_50-100Pct_Dis"
      EXPRESSION ([pixel] < 50)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    
    CLASS
      NAME "50 - 70 "
      GROUP "CloudCover_50-100Pct_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 70)
      STYLE
        COLOR 191 254 254
      END
    END
    
    CLASS
      NAME "70 - 90"
      GROUP "CloudCover_50-100Pct_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 90)
      STYLE
        COLOR 130 195 254
      END
    END
    
    CLASS
      NAME "90 - 100"
      GROUP "CloudCover_50-100Pct_Dis"
      EXPRESSION ([pixel] >= 90)
      STYLE
        COLOR 56 118 181
      END
    END
