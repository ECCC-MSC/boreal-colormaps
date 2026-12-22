    /* name_en: Precipitation accumulation
    name_fr: Accumulation de précipitations
    unit: (m) */
    CLASS
      NAME "0.0"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] < 0.0001)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END

    CLASS
      NAME "0.0001 - 0.002"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.002)
      STYLE
        COLOR 196 218 255
      END
    END

    CLASS
      NAME "0.002 - 0.005"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.002 AND [pixel] < 0.005)
      STYLE
        COLOR 175 210 255
      END
    END

    CLASS
      NAME "0.005 - 0.01"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.01)
      STYLE
        COLOR 147 188 255
      END
    END

    CLASS
      NAME "0.01 - 0.02"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.02)
      STYLE
        COLOR 88 152 255
      END
    END

    CLASS
      NAME "0.02 - 0.03"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.03)
      STYLE
        COLOR 26 172 228
      END
    END

    CLASS
      NAME "0.03 - 0.04"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
      STYLE
        COLOR 45 227 208
      END
    END

    CLASS
      NAME "0.04 - 0.05"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
      STYLE
        COLOR 67 255 187
      END
    END

    CLASS
      NAME "0.05 - 0.06"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.06)
      STYLE
        COLOR 134 255 120
      END
    END

    CLASS
      NAME "0.06 - 0.07"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.06 AND [pixel] < 0.07)
      STYLE
        COLOR 255 255 0
      END
    END

    CLASS
      NAME "0.07 - 0.08"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.07 AND [pixel] < 0.08)
      STYLE
        COLOR 255 215 0
      END
    END

    CLASS
      NAME "0.08 - 0.09"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.08 AND [pixel] < 0.09)
      STYLE
        COLOR 255 63 0
      END
    END

    CLASS
      NAME "0.09 - 0.1"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.09 AND [pixel] < 0.1)
      STYLE
        COLOR 240 0 0
      END
    END

    CLASS
      NAME "0.1 - 0.12"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.12)
      STYLE
        COLOR 197 0 0
      END
    END

    CLASS
      NAME "0.12 - 0.15"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.12 AND [pixel] < 0.15)
      STYLE
        COLOR 127 0 0
      END
    END

    CLASS
      NAME ">= 0.15"
      GROUP "Precip-Accum_0to0.15m_Dis"
      EXPRESSION ([pixel] >= 0.15)
      STYLE
        COLOR 0 0 0
      END
    END
