    /* name_en: Precipitation accumulation
    name_fr: Accumulation de précipitations
    unit: (mm) */
    CLASS
      NAME "0 - 1"
      GROUP "Precip-Accum_0to0.04m_0to40mm_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 0.001)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END

    CLASS
      NAME "1 - 2"
      GROUP "Precip-Accum_0to0.04m_0to40mm_Dis"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.002)
      STYLE
        COLOR 0 41 254
      END
    END

    CLASS
      NAME "2 - 5"
      GROUP "Precip-Accum_0to0.04m_0to40mm_Dis"
      EXPRESSION ([pixel] >= 0.002 AND [pixel] < 0.005)
      STYLE
        COLOR 0 254 101
      END
    END

    CLASS
      NAME "5 - 7"
      GROUP "Precip-Accum_0to0.04m_0to40mm_Dis"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.007)
      STYLE
        COLOR 0 204 0
      END
    END

    CLASS
      NAME "7 - 10"
      GROUP "Precip-Accum_0to0.04m_0to40mm_Dis"
      EXPRESSION ([pixel] >= 0.007 AND [pixel] < 0.01)
      STYLE
        COLOR 0 153 0
      END
    END

    CLASS
      NAME "10 - 15"
      GROUP "Precip-Accum_0to0.04m_0to40mm_Dis"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
      STYLE
        COLOR 0 101 0
      END
    END

    CLASS
      NAME "15 - 20"
      GROUP "Precip-Accum_0to0.04m_0to40mm_Dis"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
      STYLE
        COLOR 254 254 46
      END
    END

    CLASS
      NAME "20 - 30"
      GROUP "Precip-Accum_0to0.04m_0to40mm_Dis"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.03)
      STYLE
        COLOR 254 153 0
      END
    END

    CLASS
      NAME "30 - 40"
      GROUP "Precip-Accum_0to0.04m_0to40mm_Dis"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
      STYLE
        COLOR 254 101 0
      END
    END

    CLASS
      NAME ">= 40"
      GROUP "Precip-Accum_0to0.04m_0to40mm_Dis"
      EXPRESSION ([pixel] >= 0.04)
      STYLE
        COLOR 254 0 0
      END
    END

