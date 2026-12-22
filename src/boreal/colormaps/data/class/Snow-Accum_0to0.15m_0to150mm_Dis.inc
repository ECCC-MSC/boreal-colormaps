    /* name_en: Snow accumulation
    name_fr: Neige accumulée
    unit: (mm) */
    CLASS
      NAME "0 - 0.20"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 0.0002)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END

    CLASS
      NAME "0.20 - 0.50"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.0002 AND [pixel] < 0.0005)
      STYLE
        COLOR 153 204 254
      END
    END

    CLASS
      NAME "0.50 - 2.5"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.0025)
      STYLE
        COLOR 0 41 254
      END
    END

    CLASS
      NAME "2.5 - 5"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.0025 AND [pixel] < 0.005)
      STYLE
        COLOR 0 254 101
      END
    END

    CLASS
      NAME "5 - 10"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.01)
      STYLE
        COLOR 0 153 0
      END
    END

    CLASS
      NAME "10 - 15"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
      STYLE
        COLOR 0 101 0
      END
    END

    CLASS
      NAME "15 - 20"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
      STYLE
        COLOR 254 254 46
      END
    END

    CLASS
      NAME "20 - 30"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.03)
      STYLE
        COLOR 254 153 0
      END
    END

    CLASS
      NAME "30 - 40"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
      STYLE
        COLOR 254 101 0
      END
    END

    CLASS
      NAME "40 - 50"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
      STYLE
        COLOR 254 0 0
      END
    END

    CLASS
      NAME "50 - 75"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.075)
      STYLE
        COLOR 254 0 153
      END
    END

    CLASS
      NAME "75 - 100"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.1)
      STYLE
        COLOR 153 46 204
      END
    END

    CLASS
      NAME "100 - 150"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.15)
      STYLE
        COLOR 101 0 153
      END
    END

    CLASS
      NAME ">= 150"
      GROUP "Snow-Accum_0to0.15m_0to150mm_Dis"
      EXPRESSION ([pixel] >= 0.15)
      STYLE
        COLOR 153 153 153
      END
    END
