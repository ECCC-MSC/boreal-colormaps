    /* name_en: Precipitation accumulation
    name_fr: Accumulation de précipitations
    unit: (mm) */
    CLASS
      NAME "0.0"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] < 0.0001)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    CLASS
      NAME "0.10 - 0.50"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.0005)
      STYLE
        COLOR 152 203 254
      END
    END
    CLASS
      NAME "0.50 - 1.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001)
      STYLE
        COLOR 0 152 254
      END
    END

    CLASS
      NAME "1.00 - 2.50"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.0025)
      STYLE
        COLOR 0 45 254
      END
    END

    CLASS
      NAME "2.50 - 5.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.0025 AND [pixel] < 0.005)
      STYLE
        COLOR 0 254 101
      END
    END

    CLASS
      NAME "5.00 - 7.50"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075)
      STYLE
        COLOR 0 203 0
      END
    END

    CLASS
      NAME "7.50 - 10.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01)
      STYLE
        COLOR 0 152 0
      END
    END

    CLASS
      NAME "10.00 - 15.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
      STYLE
        COLOR 0 101 0
      END
    END

    CLASS
      NAME "15.00 - 20.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
      STYLE
        COLOR 254 254 50
      END
    END

    CLASS
      NAME "20.00 - 25.00"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.025)
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      STYLE
        COLOR 254 203 0
      END
    END

    CLASS
      NAME "25.00 - 30.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.025 AND [pixel] < 0.03)
      STYLE
        COLOR 254 152 0
      END
    END

    CLASS
      NAME "30.00 - 40.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
      STYLE
        COLOR 254 101 0
      END
    END

    CLASS
      NAME "40.00 - 50.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
      STYLE
        COLOR 254 0 0
      END
    END

    CLASS
      NAME "50.00 - 75.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.075)
      STYLE
        COLOR 254 0 152
      END
    END

    CLASS
      NAME "75.00 - 100.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.1)
      STYLE
        COLOR 152 50 203
      END
    END

    CLASS
      NAME "100.00 - 150.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.15)
      STYLE
        COLOR 101 0 152
      END
    END

    CLASS
      NAME "150.00 - 250.00"
      GROUP "Precip-Accum_0to0.015m_0to15mm_Dis"
      EXPRESSION ([pixel] >= 0.15)
      STYLE
        COLOR 152 152 152
      END
    END