    /* name_en: Snow accumulation (10:1)
    name_fr: Neige accumulée (10:1)
    unit: (cm) */
    CLASS
      NAME "0.0 - 0.1"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.0 AND [pixel] < 0.1)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    CLASS
      NAME "0.1 - 0.5"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.5)
      STYLE
        COLOR 195 195 195
      END
    END
    
    CLASS
      NAME "0.5 - 1"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1.0)
      STYLE
        COLOR 233 246 177
      END
    END
    
    CLASS
      NAME "1 - 2.5"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2.5)
      STYLE
        COLOR 201 233 179
      END
    END
    
    CLASS
      NAME "2.5 - 5"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 5)
      STYLE
        COLOR 151 214 184
      END
    END
    
    CLASS
      NAME "5 - 7.5"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 7.5)
      STYLE
        COLOR 116 201 188
      END
    END
    
    CLASS
      NAME "7.5 - 10"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 7.5 AND [pixel] < 10)
      STYLE
        COLOR 65 182 195
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLOR 38 154 193
      END
    END
    
    CLASS
      NAME "15 - 20"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLOR 30 131 185
      END
    END
    
    CLASS
      NAME "20 - 25"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 25)
      STYLE
        COLOR 34 87 165
      END
    END
    
    CLASS
      NAME "25 - 30"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 30)
      STYLE
        COLOR 33 49 140
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 13 33 99
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 114 7 129
      END
    END
    
    CLASS
      NAME "50 - 75"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 75)
      STYLE
        COLOR 176 11 148
      END
    END
    
    CLASS
      NAME "75 - 100"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 75 AND [pixel] < 100)
      STYLE
        COLOR 211 10 61
      END
    END
    
    CLASS
      NAME ">= 100"
      GROUP "Snow-Accum_0to100cm_GreyRed_Dis"
      EXPRESSION ([pixel] >= 100)
      STYLE
        COLOR 255 0 0
      END
    END
