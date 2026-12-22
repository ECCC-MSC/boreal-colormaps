    /* name_en: SO₂ concentration
    name_fr: Concentration de SO₂
    unit: (ppbv) */
    CLASS
      NAME "0.5 - 2 [ppbv]"
      GROUP "SFC-SO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 0.5 AND ([pixel] * (10 ^ 9)) < 2)
      STYLE
        COLORRANGE 30 176 251 68 252 201
        DATARANGE 0  0.000000002
      END
    END
    CLASS
      NAME "2 - 4 [ppbv]"
      GROUP "SFC-SO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 2 AND ([pixel] * (10 ^ 9)) < 4)
      STYLE
        COLORRANGE 68 252 201 159 252 108
        DATARANGE 0.000000002 0.000000004
      END
    END
    CLASS
      NAME "4 - 6 [ppbv]"
      GROUP "SFC-SO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 4 AND ([pixel] * (10 ^ 9)) < 6)
      STYLE
        COLORRANGE 159 252 108 232 252 57
        DATARANGE 0.000000004 0.000000006
      END
    END
    CLASS
      NAME "6 - 8 [ppbv]"
      GROUP "SFC-SO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 6 AND ([pixel] * (10 ^ 9)) < 8)
      STYLE
        COLORRANGE 232 252 57 253 211 48
        DATARANGE 0.000000006 0.000000008
      END
    END
    CLASS
      NAME "8 - 10 [ppbv]"
      GROUP "SFC-SO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 8 AND ([pixel] * (10 ^ 9)) < 10)
      STYLE
        COLORRANGE 253 211 48 252 144 37
        DATARANGE 0.000000008 0.00000001
      END
    END
    CLASS
      NAME "10 - 12 [ppbv]"
      GROUP "SFC-SO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 10 AND ([pixel] * (10 ^ 9)) < 12)
      STYLE
        COLORRANGE 252 144 37 251 87 31
        DATARANGE 0.00000001 0.000000012
      END
    END
    CLASS
      NAME "12 - 14 [ppbv]"
      GROUP "SFC-SO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 12 AND ([pixel] * (10 ^ 9)) < 14)
      STYLE
        COLORRANGE 251 87 31 251 34 28
        DATARANGE 0.000000012 0.000000014
      END
    END
    CLASS
      NAME "14 - 16 [ppbv]"
      GROUP "SFC-SO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 14 AND ([pixel] * (10 ^ 9)) < 16)
      STYLE
        COLORRANGE 251 34 28 238 12 25
        DATARANGE 0.000000014 0.000000016
      END
    END
    CLASS
      NAME "16 - 18 [ppbv]"
      GROUP "SFC-SO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 16 AND ([pixel] * (10 ^ 9)) < 18)
      STYLE
        COLORRANGE 238 12 25 199 8 19
        DATARANGE 0.000000016 0.000000018
      END
    END
    CLASS
      NAME "18 - 20 [ppbv]"
      GROUP "SFC-SO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 18 AND ([pixel] * (10 ^ 9)) < 20)
      STYLE
        COLORRANGE 199 8 19 163 5 13
        DATARANGE 0.000000018 0.00000002
      END
    END
    CLASS
      NAME ">= 20 [ppbv]"
      GROUP "SFC-SO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 20)
      STYLE
        COLORRANGE 163 5 13 0 0 0
        DATARANGE  0.00000002  0.0001
      END
    END