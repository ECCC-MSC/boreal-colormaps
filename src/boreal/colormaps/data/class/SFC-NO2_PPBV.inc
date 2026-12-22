    /* name_en: NO₂ concentration
    name_fr: Concentration de NO₂
    unit: (ppbv) */
    CLASS
      NAME "0.5 - 3 [ppbv]"
      GROUP "SFC-NO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 0.5 AND ([pixel] * (10 ^ 9)) < 3)
      STYLE
        COLORRANGE 36 210 252 106 251 160
        DATARANGE 0 0.000000003
      END
    END
    CLASS
      NAME "3 - 6 [ppbv]"
      GROUP "SFC-NO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 3 AND ([pixel] * (10 ^ 9)) < 6)
      STYLE
        COLORRANGE 106 251 160 201 252 73
        DATARANGE 0.000000003 0.000000006
      END
    END
    CLASS
      NAME "6 - 9 [ppbv]"
      GROUP "SFC-NO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 6 AND ([pixel] * (10 ^ 9)) < 9)
      STYLE
        COLORRANGE 201 252 73 253 222 50
        DATARANGE 0.000000006 0.000000009
      END
    END
    CLASS
      NAME "9 - 12 [ppbv]"
      GROUP "SFC-NO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 9 AND ([pixel] * (10 ^ 9)) < 12)
      STYLE
        COLORRANGE 253 222 50 252 144 37
        DATARANGE 0.000000009 0.000000012
      END
    END
    CLASS
      NAME "12 - 15 [ppbv]"
      GROUP "SFC-NO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 12 AND ([pixel] * (10 ^ 9)) < 15)
      STYLE
        COLORRANGE 252 144 37 251 79 30
        DATARANGE 0.000000012 0.000000015
      END
    END
    CLASS
      NAME "15 - 18 [ppbv]"
      GROUP "SFC-NO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 15 AND ([pixel] * (10 ^ 9)) < 18)
      STYLE
        COLORRANGE 251 79 30 251 16 27
        DATARANGE 0.000000015 0.000000018
      END
    END
    CLASS
      NAME "18 - 21 [ppbv]"
      GROUP "SFC-NO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 18 AND ([pixel] * (10 ^ 9)) < 21)
      STYLE
        COLORRANGE 251 16 27 216 9 22
        DATARANGE 0.000000018 0.000000021
      END
    END
    CLASS
      NAME "21 - 24 [ppbv]"
      GROUP "SFC-NO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 21 AND ([pixel] * (10 ^ 9)) < 24)
      STYLE
        COLORRANGE 216 9 22 107 6 14
        DATARANGE 0.000000021 0.000000024
      END
    END
    CLASS
      NAME ">= 24 [ppbv]"
      GROUP "SFC-NO2_PPBV"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 24)
      STYLE
        COLORRANGE 107 6 14 0 0 0
        DATARANGE  0.000000024  0.0001
      END
    END