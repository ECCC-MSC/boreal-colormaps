    /* name_en: O₃ concentration
    name_fr: Concentration de O₃
    unit: (ppbv) */
    CLASS
      NAME "0 - 10 [ppbv]"
      GROUP "SFC-O3_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) < 10)
      STYLE
        COLORRANGE 6 25 195 11 39 250
        DATARANGE 0 0.00000001
      END
    END
    CLASS
      NAME "10 - 20 [ppbv]"
      GROUP "SFC-O3_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 10 AND ([pixel] * (10 ^ 9)) < 20)
      STYLE
        COLORRANGE 11 39 250 22 132 250
        DATARANGE 0.00000001 0.00000002
      END
    END
    CLASS
      NAME "20 - 30 [ppbv]"
      GROUP "SFC-O3_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 20 AND ([pixel] * (10 ^ 9)) < 30)
      STYLE
        COLORRANGE 22 132 250 40 234 252
        DATARANGE 0.00000002 0.00000003
      END
    END
    CLASS
      NAME "30 - 40 [ppbv]"
      GROUP "SFC-O3_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 30 AND ([pixel] * (10 ^ 9)) < 40)
      STYLE
        COLORRANGE 40 234 252 78 252 190
        DATARANGE 0.00000003 0.00000004
      END
    END
    CLASS
      NAME "40 - 50 [ppbv]"
      GROUP "SFC-O3_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 40 AND ([pixel] * (10 ^ 9)) < 50)
      STYLE
        COLORRANGE 78 252 190 159 252 108
        DATARANGE 0.00000004 0.00000005
      END
    END
    CLASS
      NAME "50 - 60 [ppbv]"
      GROUP "SFC-O3_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 50 AND ([pixel] * (10 ^ 9)) < 60)
      STYLE
        COLORRANGE 159 252 108 239 252 56
        DATARANGE 0.00000005 0.00000006
      END
    END
    CLASS
      NAME "60 - 70 [ppbv]"
      GROUP "SFC-O3_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 60 AND ([pixel] * (10 ^ 9)) < 70)
      STYLE
        COLORRANGE 239 252 56 252 187 44
        DATARANGE 0.00000006 0.00000007
      END
    END
    CLASS
      NAME "70 - 80 [ppbv]"
      GROUP "SFC-O3_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 70 AND ([pixel] * (10 ^ 9)) < 80)
      STYLE
        COLORRANGE 252 187 44 251 100 32
        DATARANGE 0.00000007 0.00000008
      END
    END
    CLASS
      NAME "80 - 90 [ppbv]"
      GROUP "SFC-O3_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 80 AND ([pixel] * (10 ^ 9)) < 90)
      STYLE
        COLORRANGE 251 100 32 251 18 27
        DATARANGE 0.00000008 0.00000009
      END
    END
    CLASS
      NAME "90 - 100 [ppbv]"
      GROUP "SFC-O3_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 90 AND ([pixel] * (10 ^ 9)) < 100)
      STYLE
        COLORRANGE 251 18 27 196 8 19
        DATARANGE 0.00000009 0.0000001
      END
    END
    CLASS
      NAME ">= 100 [ppbv]"
      GROUP "SFC-O3_PPBV"
      EXPRESSION ([pixel] >=  100)
      STYLE
        COLORRANGE 196 8 19 0 0 0
        DATARANGE 0.0000001 0.0001
      END
    END