    /* name_en: NO concentration
    name_fr: Concentration de NO
    unit: (ppbv) */
    CLASS
      NAME "0.5 - 1 [ppbv]"
      GROUP "SFC-NO_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 0.5 AND ([pixel] * (10 ^ 9)) < 1)
      STYLE
        COLORRANGE 30 176 251 68 252 201
        DATARANGE 0 0.000000001
      END
    END
    CLASS
      NAME "1 - 2 [ppbv]"
      GROUP "SFC-NO_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 1 AND ([pixel] * (10 ^ 9)) < 2)
      STYLE
        COLORRANGE 68 252 201 159 252 108
        DATARANGE 0.000000001 0.000000002
      END
    END
    CLASS
      NAME "2 - 3 [ppbv]"
      GROUP "SFC-NO_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 2 AND ([pixel] * (10 ^ 9)) < 3)
      STYLE
        COLORRANGE 159 252 108 232 252 57
        DATARANGE 0.000000002 0.000000003
      END
    END
    CLASS
      NAME "3 - 4 [ppbv]"
      GROUP "SFC-NO_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 3 AND ([pixel] * (10 ^ 9)) < 4)
      STYLE
        COLORRANGE 232 252 57 253 211 48
        DATARANGE 0.000000003 0.000000004
      END
    END
    CLASS
      NAME "4 - 5 [ppbv]"
      GROUP "SFC-NO_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 4 AND ([pixel] * (10 ^ 9)) < 5)
      STYLE
        COLORRANGE 253 211 48 252 144 37
        DATARANGE 0.000000004 0.000000005
      END
    END
    CLASS
      NAME "5 - 6 [ppbv]"
      GROUP "SFC-NO_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 5 AND ([pixel] * (10 ^ 9)) < 6)
      STYLE
        COLORRANGE 252 144 37 251 87 31
        DATARANGE 0.000000005 0.000000006
      END
    END
    CLASS
      NAME "6 - 7 [ppbv]"
      GROUP "SFC-NO_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 6 AND ([pixel] * (10 ^ 9)) < 7)
      STYLE
        COLORRANGE 251 87 31 251 34 28
        DATARANGE 0.000000006 0.000000007
      END
    END
    CLASS
      NAME "7 - 8 [ppbv]"
      GROUP "SFC-NO_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 7 AND ([pixel] * (10 ^ 9)) < 8)
      STYLE
        COLORRANGE 251 34 28 238 12 25
        DATARANGE 0.000000007 0.000000008
      END
    END
    CLASS
      NAME "8 - 9 [ppbv]"
      GROUP "SFC-NO_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 8 AND ([pixel] * (10 ^ 9)) < 9)
      STYLE
        COLORRANGE 238 12 25 199 8 19
        DATARANGE 0.000000008 0.000000009
      END
    END
    CLASS
      NAME "9 - 10 [ppbv]"
      GROUP "SFC-NO_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 9 AND ([pixel] * (10 ^ 9)) < 10)
      STYLE
        COLORRANGE 199 8 19 163 5 13
        DATARANGE 0.000000009 0.00000001
      END
    END
    CLASS
      NAME ">= 10 [ppbv]"
      GROUP "SFC-NO_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 10)
      STYLE
        COLORRANGE 163 5 13 0 0 0
        DATARANGE  0.00000001  0.0001
      END
    END