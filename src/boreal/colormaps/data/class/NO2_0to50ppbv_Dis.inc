    /* name_en: NO₂ concentration
    name_fr: Concentration de NO₂
    unit: (ppbv) */
    CLASS
      NAME "0 - 2"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) < 2)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    CLASS
      NAME "2 - 4"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 2 AND ([pixel] * (10 ^ 9)) < 4)
      STYLE
        COLOR 172 210 251
      END
    END
    CLASS
      NAME "4 - 6"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 4 AND ([pixel] * (10 ^ 9)) < 6)
      STYLE
        COLOR 56 180 244
      END
    END
    CLASS
      NAME "6 - 8"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 6 AND ([pixel] * (10 ^ 9)) < 8)
      STYLE
        COLOR 3 118 177
      END
    END
    CLASS
      NAME "8 - 10"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 8 AND ([pixel] * (10 ^ 9)) < 10)
      STYLE
        COLOR 164 206 104
      END
    END
    CLASS
      NAME "10 - 15"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 10 AND ([pixel] * (10 ^ 9)) < 15)
      STYLE
        COLOR 68 165 5
      END
    END
    CLASS
      NAME "15 - 20"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 15 AND ([pixel] * (10 ^ 9)) < 20)
      STYLE
        COLOR 41 130 136
      END
    END
    CLASS
      NAME "20 - 25"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 20 AND ([pixel] * (10 ^ 9)) < 25)
      STYLE
        COLOR 250 253 17
      END
    END
    CLASS
      NAME "25 - 30"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 25 AND ([pixel] * (10 ^ 9)) < 30)
      STYLE
        COLOR 243 139 11
      END
    END
    CLASS
      NAME "30 - 35"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 30 AND ([pixel] * (10 ^ 9)) < 35)
      STYLE
        COLOR 247 0 0
      END
    END
    CLASS
      NAME "35 - 40"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 35 AND ([pixel] * (10 ^ 9)) < 40)
      STYLE
        COLOR 243 167 225
      END
    END
    CLASS
      NAME "40 - 45"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 40 AND ([pixel] * (10 ^ 9)) < 45)
      STYLE
        COLOR 245 6 227
      END
    END
    CLASS
      NAME "45 - 50"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 45 AND ([pixel] * (10 ^ 9)) < 50)
      STYLE
        COLOR 154 92 181
      END
    END
    CLASS
      NAME ">= 50"
      GROUP "NO2_0to50ppbv_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >=  50)
      STYLE
        COLOR 84 8 116
      END
    END