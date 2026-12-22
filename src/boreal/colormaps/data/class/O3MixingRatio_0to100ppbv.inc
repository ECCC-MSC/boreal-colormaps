    /* name_en: O₃ mixing ratio
    name_fr: Rapport de mélange d'O₃
    unit: (ppbv) */
    CLASS
      NAME "0 - 10"
      GROUP "O3MixingRatio_0to100ppbv"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 0.00000001657)
      STYLE
        COLORRANGE 6 25 195 11 39 250
        DATARANGE 0 0.00000001657
      END
    END
    CLASS
      NAME "10 - 20"
      GROUP "O3MixingRatio_0to100ppbv"
      EXPRESSION ([pixel] >= 0.00000001657 AND [pixel] < 0.00000003314)
      STYLE
        COLORRANGE 11 39 250 22 132 250
        DATARANGE 0.00000001657 0.00000003314
      END
    END
    CLASS
      NAME "20 - 30"
      GROUP "O3MixingRatio_0to100ppbv"
      EXPRESSION ([pixel] >= 0.00000003314 AND [pixel] < 0.00000004971)
      STYLE
        COLORRANGE 22 132 250 40 234 252
        DATARANGE 0.00000003314 0.00000004971
      END
    END
    CLASS
      NAME "30 - 40"
      GROUP "O3MixingRatio_0to100ppbv"
      EXPRESSION ([pixel] >= 0.00000004971 AND [pixel] < 0.00000006628)
      STYLE
        COLORRANGE 40 234 252 78 252 190
        DATARANGE 0.00000004971 0.00000006628
      END
    END
    CLASS
      NAME "40 - 50"
      GROUP "O3MixingRatio_0to100ppbv"
      EXPRESSION ([pixel] >= 0.00000006628 AND [pixel] < 0.00000008286)
      STYLE
        COLORRANGE 78 252 190 159 252 108
        DATARANGE 0.00000006628 0.00000008286
      END
    END
    CLASS
      NAME "50 - 60"
      GROUP "O3MixingRatio_0to100ppbv"
      EXPRESSION ([pixel] >= 0.00000008286 AND [pixel] < 0.00000009943)
      STYLE
        COLORRANGE 159 252 108 239 252 56
        DATARANGE 0.00000008286 0.00000009943
      END
    END
    CLASS
      NAME "60 - 70"
      GROUP "O3MixingRatio_0to100ppbv"
      EXPRESSION ([pixel] >= 0.00000009943 AND [pixel] < 0.0000001160)
      STYLE
        COLORRANGE 239 252 56 252 187 44
        DATARANGE 0.00000009943 0.0000001160
      END
    END
    CLASS
      NAME "70 - 80"
      GROUP "O3MixingRatio_0to100ppbv"
      EXPRESSION ([pixel] >= 0.0000001160 AND [pixel] < 0.0000001326)
      STYLE
        COLORRANGE 252 187 44 251 100 32
        DATARANGE 0.0000001160 0.0000001326
      END
    END
    CLASS
      NAME "80 - 90"
      GROUP "O3MixingRatio_0to100ppbv"
      EXPRESSION ([pixel] >= 0.0000001326 AND [pixel] < 0.0000001491)
      STYLE
        COLORRANGE 251 100 32 251 18 27
        DATARANGE 0.0000001326 0.0000001491
      END
    END
    CLASS
      NAME "90 - 100"
      GROUP "O3MixingRatio_0to100ppbv"
      EXPRESSION ([pixel] >= 0.0000001491 AND [pixel] < 0.0000001657)
      STYLE
        COLORRANGE 251 18 27 196 8 19
        DATARANGE 0.0000001491 0.0000001657
      END
    END
    CLASS
      NAME ">= 100"
      GROUP "O3MixingRatio_0to100ppbv"
      EXPRESSION ([pixel] >= 0.0000001657)
      STYLE
        COLORRANGE 196 8 19 0 0 0
        DATARANGE 0.0000001657 0.001
      END
    END