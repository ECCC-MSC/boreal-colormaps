    /* name_en: O₃ concentration
    name_fr: Concentration de O₃
    unit: (ppbv) */
    CLASS
      NAME "0 - 10"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) < 10)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    CLASS
      NAME "10 - 20"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 10 AND ([pixel] * (10 ^ 9)) < 20)
      STYLE
        COLOR 172 210 251
      END
    END
    CLASS
      NAME "20 - 25"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 20 AND ([pixel] * (10 ^ 9)) < 25)
      STYLE
        COLOR 56 180 244
      END
    END
    CLASS
      NAME "25 - 30"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 25 AND ([pixel] * (10 ^ 9)) < 30)
      STYLE
        COLOR 3 118 177
      END
    END
    CLASS
      NAME "30 - 35"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 30 AND ([pixel] * (10 ^ 9)) < 35)
      STYLE
        COLOR 164 206 104
      END
    END
    CLASS
      NAME "35 - 40"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 35 AND ([pixel] * (10 ^ 9)) < 40)
      STYLE
        COLOR 68 165 5
      END
    END
    CLASS
      NAME "40 - 45"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 40 AND ([pixel] * (10 ^ 9)) < 45)
      STYLE
        COLOR 41 130 136
      END
    END
    CLASS
      NAME "45 - 50"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 45 AND ([pixel] * (10 ^ 9)) < 50)
      STYLE
        COLOR 250 253 17
      END
    END
    CLASS
      NAME "50 - 60"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 50 AND ([pixel] * (10 ^ 9)) < 60)
      STYLE
        COLOR 243 139 11
      END
    END
    CLASS
      NAME "60 - 70"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 60 AND ([pixel] * (10 ^ 9)) < 70)
      STYLE
        COLOR 247 0 0
      END
    END
    CLASS
      NAME "70 - 80"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 70 AND ([pixel] * (10 ^ 9)) < 80)
      STYLE
        COLOR 243 167 225
      END
    END
    CLASS
      NAME "80 - 90"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 80 AND ([pixel] * (10 ^ 9)) < 90)
      STYLE
        COLOR 245 6 227
      END
    END
    CLASS
      NAME "90 - 100"
      GROUP "O3_0to100ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 90 AND ([pixel] * (10 ^ 9)) < 100)
      STYLE
        COLOR 154 92 181
      END
    END
    CLASS
      NAME ">= 100"
      GROUP "O3_0to120ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >=  100)
      STYLE
        COLOR 84 8 116
      END
    END