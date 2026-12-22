    /* name_en: Precipitation accumulation
    name_fr: Accumulation de précipitations
    unit: (m) */
    CLASS
      NAME "0.0 - 0.0001"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] < 0.0001)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END

    CLASS
      NAME "0.0001 - 0.0005"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.0005)
      STYLE
        COLOR 153 204 254
      END
    END

    CLASS
      NAME "0.0005 - 0.001"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001)
      STYLE
        COLOR 0 153 254
      END
    END

    CLASS
      NAME "0.001 - 0.0025"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.0025)
      STYLE
        COLOR 0 41 254
      END
    END

    CLASS
      NAME "0.0025 - 0.005"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.0025 AND [pixel] < 0.005)
      STYLE
        COLOR 0 254 101
      END
    END

    CLASS
      NAME "0.005 - 0.0075"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075)
      STYLE
        COLOR 0 204 0
      END
    END

    CLASS
      NAME "0.0075 - 0.01"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01)
      STYLE
        COLOR 0 153 0
      END
    END

    CLASS
      NAME "0.01 - 0.015"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
      STYLE
        COLOR 0 101 0
      END
    END

    CLASS
      NAME "0.015 - 0.02"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
      STYLE
        COLOR 254 254 46
      END
    END

    CLASS
      NAME "0.02 - 0.025"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.025)
      STYLE
        COLOR 254 204 0
      END
    END

    CLASS
      NAME "0.025 - 0.03"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.025 AND [pixel] < 0.03)
      STYLE
        COLOR 254 153 0
      END
    END

    CLASS
      NAME "0.03 - 0.04"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
      STYLE
        COLOR 254 101 0
      END
    END

    CLASS
      NAME "0.04 - 0.05"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
      STYLE
        COLOR 254 0 0
      END
    END

    CLASS
      NAME "0.05 - 0.075"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.075)
      STYLE
        COLOR 254 0 153
      END
    END

    CLASS
      NAME "0.075 - 0.1"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.1)
      STYLE
        COLOR 152 46 204
      END
    END

    CLASS
      NAME "0.1 - 0.15"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.15)
      STYLE
        COLOR 101 0 153
      END
    END

    CLASS
      NAME "0.15 - 0.25"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.15 AND [pixel] < 0.25)
      STYLE
        COLOR 139 0 0
      END
    END

    CLASS
      NAME "0.25 - 0.5"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.25 AND [pixel] < 0.5)
      STYLE
        COLOR 239 240 240
      END
    END

    CLASS
      NAME "0.5 - 0.75"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 0.75)
      STYLE
        COLOR 176 177 177
      END
    END

    CLASS
      NAME "0.75 - 1"
      GROUP "Precip-Accum_0to1m_Dis"
      EXPRESSION ([pixel] >= 0.75 AND [pixel] < 1)
      STYLE
        COLOR 111 112 112
      END
    END
