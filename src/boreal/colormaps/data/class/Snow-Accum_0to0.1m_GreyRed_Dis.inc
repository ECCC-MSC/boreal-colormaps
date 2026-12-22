    /* name_en: Snow accumulation
    name_fr: Neige accumulée
    unit: (m) */
    CLASS
      NAME "0.0 - 0.0001"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.0 AND [pixel] < 0.0001)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    CLASS
      NAME "0.0001 - 0.0005"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.0005)
      STYLE
        COLOR 195 195 195
      END
    END

    CLASS
      NAME "0.0005 - 0.001"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001)
      STYLE
        COLOR 233 246 177
      END
    END

    CLASS
      NAME "0.001 - 0.0025"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.0025)
      STYLE
        COLOR 201 233 179
      END
    END

    CLASS
      NAME "0.0025 - 0.005"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.0025 AND [pixel] < 0.005)
      STYLE
        COLOR 151 214 184
      END
    END

    CLASS
      NAME "0.005 - 0.0075"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075)
      STYLE
        COLOR 116 201 188
      END
    END

    CLASS
      NAME "0.0075 - 0.01"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01)
      STYLE
        COLOR 65 182 195
      END
    END

    CLASS
      NAME "0.01 - 0.015"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
      STYLE
        COLOR 38 154 193
      END
    END

    CLASS
      NAME "0.015 - 0.02"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
      STYLE
        COLOR 30 131 185
      END
    END

    CLASS
      NAME "0.02 - 0.025"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.025)
      STYLE
        COLOR 34 87 165
      END
    END

    CLASS
      NAME "0.025 - 0.03"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.025 AND [pixel] < 0.03)
      STYLE
        COLOR 33 49 140
      END
    END

    CLASS
      NAME "0.03 - 0.04"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
      STYLE
        COLOR 13 33 99
      END
    END

    CLASS
      NAME "0.04 - 0.05"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
      STYLE
        COLOR 114 7 129
      END
    END

    CLASS
      NAME "0.05 - 0.075"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.075)
      STYLE
        COLOR 176 11 148
      END
    END

    CLASS
      NAME "0.075 - 0.1"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.1)
      STYLE
        COLOR 211 10 61
      END
    END

    CLASS
      NAME ">= 0.1"
      GROUP "Snow-Accum_0to0.1m_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.1)
      STYLE
        COLOR 255 0 0
      END
    END
