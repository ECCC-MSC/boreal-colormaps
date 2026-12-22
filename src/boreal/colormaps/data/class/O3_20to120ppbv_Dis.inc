    /* name_en: O₃ concentration
    name_fr: Concentration de O₃
    unit: (ppbv) */
    CLASS
      NAME "< 20"
      GROUP "O3_20to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) < 20)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    CLASS
      NAME "20 - 40"
      GROUP "O3_20to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 20 AND ([pixel] * (10 ^ 9)) < 40)
      STYLE
        COLOR 206 207 198
      END
    END
    CLASS
      NAME "40 - 60"
      GROUP "O3_20to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 40 AND ([pixel] * (10 ^ 9)) < 60)
      STYLE
        COLOR 115 142 174
      END
    END
    CLASS
      NAME "60 - 70"
      GROUP "O3_20to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 60 AND ([pixel] * (10 ^ 9)) < 70)
      STYLE
        COLOR 0 0 254
      END
    END
      CLASS
      NAME "70 - 80"
      GROUP "O3_20to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 70 AND ([pixel] * (10 ^ 9)) < 80)
      STYLE
        COLOR 0 207 254
      END
    END
    CLASS
      NAME "80 - 90"
      GROUP "O3_20to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 80 AND ([pixel] * (10 ^ 9)) < 90)
      STYLE
        COLOR 0 150 44
      END
    END
    CLASS
      NAME "90 - 100"
      GROUP "O3_20to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 90 AND ([pixel] * (10 ^ 9)) < 100)
      STYLE
        COLOR 254 254 0
      END
    END
    CLASS
      NAME "100 - 110"
      GROUP "O3_20to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 100 AND ([pixel] * (10 ^ 9)) < 110)
      STYLE
        COLOR 254 121 0
      END
    END
    CLASS
      NAME "110 - 120"
      GROUP "O3_20to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 110 AND ([pixel] * (10 ^ 9)) < 120)
      STYLE
        COLOR 254 0 0
      END
    END
    CLASS
      NAME ">= 120"
      GROUP "O3_20to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >=  120)
      STYLE
        COLOR 132 0 0
      END
    END