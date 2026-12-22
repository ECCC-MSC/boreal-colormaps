  /* name_en: Snow accumulation
  name_fr: Neige accumulée
  unit: (mm) */
  CLASS
    NAME "0.0 - 0.1"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.0 AND [pixel] < 0.0001)
    STYLE
      COLOR 0 0 0
      OPACITY 0
    END
  END

  CLASS
    NAME "0.1 - 0.5"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.0005)
    STYLE
      COLOR 195 195 195
    END
  END

  CLASS
    NAME "0.5 - 1.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001)
    STYLE
      COLOR 233 246 177
    END
  END

  CLASS
    NAME "1.0 - 2.5"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.0025)
    STYLE
      COLOR 201 233 179
    END
  END

  CLASS
    NAME "2.5 - 5.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.0025 AND [pixel] < 0.005)
    STYLE
      COLOR 151 214 184
    END
  END

  CLASS
    NAME "5.0 - 7.5"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075)
    STYLE
      COLOR 116 201 188
    END
  END

  CLASS
    NAME "7.5 - 10.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01)
    STYLE
      COLOR 65 182 195
    END
  END

  CLASS
    NAME "10.0 - 15.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
    STYLE
      COLOR 38 154 193
    END
  END

  CLASS
    NAME "15.0 - 20.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
    STYLE
      COLOR 30 131 185
    END
  END

  CLASS
    NAME "20.0 - 25.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.025)
    STYLE
      COLOR 34 87 165
    END
  END

  CLASS
    NAME "25.0 - 30.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.025 AND [pixel] < 0.03)
    STYLE
      COLOR 33 49 140
    END
  END

  CLASS
    NAME "30.0 - 40.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
    STYLE
      COLOR 13 33 99
    END
  END

  CLASS
    NAME "40.0 - 50.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
    STYLE
      COLOR 114 7 129
    END
  END

  CLASS
    NAME "50.0 - 75.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.075)
    STYLE
      COLOR 176 11 148
    END
  END

  CLASS
    NAME "75.0 - 100.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.1)
    STYLE
      COLOR 211 10 61
    END
  END

  CLASS
    NAME ">= 100.0"
    GROUP "Snow-Accum_0to0.1m_0to100mm_GreyRed_Dis"
    EXPRESSION ([pixel] >= 0.1)
    STYLE
      COLOR 255 0 0
    END
  END
