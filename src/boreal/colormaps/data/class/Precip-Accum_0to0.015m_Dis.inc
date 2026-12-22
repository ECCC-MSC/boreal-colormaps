    /* name_en: Precipitation accumulation
    name_fr: Accumulation de précipitations
    unit: (m) */
    CLASS
      NAME "0.0"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] < 0.0001)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    CLASS
      NAME "0.0001 - 0.0005"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.0005)
      STYLE
        COLOR 152 203 254
      END
    END
    CLASS
      NAME "0.0005 - 0.001"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001)
      STYLE
        COLOR 0 152 254
      END
    END

    CLASS
      NAME "0.001 - 0.0025"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.0025)
      STYLE
        COLOR 0 45 254
      END
    END

    CLASS
      NAME "0.0025 - 0.005"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.0025 AND [pixel] < 0.005)
      STYLE
        COLOR 0 254 101
      END
    END

    CLASS
      NAME "0.005 - 0.0075"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075)
      STYLE
        COLOR 0 203 0
      END
    END

    CLASS
      NAME "0.0075 - 0.01"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01)
      STYLE
        COLOR 0 152 0
      END
    END

    CLASS
      NAME "0.01 - 0.015"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
      STYLE
        COLOR 0 101 0
      END
    END

    CLASS
      NAME "0.015 - 0.02"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
      STYLE
        COLOR 254 254 50
      END
    END

    CLASS
      NAME "0.02 - 0.025"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.025)
      GROUP "Precip-Accum_0to0.015m_Dis"
      STYLE
        COLOR 254 203 0
      END
    END

    CLASS
      NAME "0.025 - 0.03"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.025 AND [pixel] < 0.03)
      STYLE
        COLOR 254 152 0
      END
    END

    CLASS
      NAME "0.03 - 0.04"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
      STYLE
        COLOR 254 101 0
      END
    END

    CLASS
      NAME "0.04 - 0.05"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
      STYLE
        COLOR 254 0 0
      END
    END

    CLASS
      NAME "0.05 - 0.075"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.075)
      STYLE
        COLOR 254 0 152
      END
    END

    CLASS
      NAME "0.075 - 0.1"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.1)
      STYLE
        COLOR 152 50 203
      END
    END

    CLASS
      NAME "0.1 - 0.15"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.15)
      STYLE
        COLOR 101 0 152
      END
    END

    CLASS
      NAME "0.15 - 0.25"
      GROUP "Precip-Accum_0to0.015m_Dis"
      EXPRESSION ([pixel] >= 0.15)
      STYLE
        COLOR 152 152 152
      END
    END