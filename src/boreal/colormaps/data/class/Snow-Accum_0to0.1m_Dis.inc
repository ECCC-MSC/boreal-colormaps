    CLASSGROUP "Snow-Accum_0to0.1m_Dis"
    /* name_en: Snow accumulation
    name_fr: Neige accumulée
    unit: (m) */
    CLASS
      NAME "0.0001 - 0.00025"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.00025)
      STYLE
        COLOR 0 0 127
      END
    END

    CLASS
      NAME "0.00025 - 0.0005"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.00025 AND [pixel] < 0.0005)
      STYLE
        COLOR 0 0 197 
      END
    END

    CLASS
      NAME "0.0005 - 0.001"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001)
      STYLE
        COLOR 0 21 254
      END
    END

    CLASS
      NAME "0.001 - 0.0025"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.0025)
      STYLE
        COLOR 0 126 254
      END
    END

    CLASS
      NAME "0.0025 - 0.005"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.0025 AND [pixel] < 0.005)
      STYLE
        COLOR 0 231 254
      END
    END

    CLASS
      NAME "0.005 - 0.0075"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075)
      STYLE
        COLOR 68 253 186
      END
    END

    CLASS
      NAME "0.0075 - 0.01"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01)
      STYLE
        COLOR 153 254 101
      END
    END

    CLASS
      NAME "0.01 - 0.015"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
      STYLE
        COLOR 238 254 16
      END
    END

    CLASS
      NAME "0.015 - 0.02"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
      STYLE
        COLOR 254 187 0
      END
    END

    CLASS
      NAME "0.02 - 0.025"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.025)
      STYLE
        COLOR 254 101 0
      END
    END

    CLASS
      NAME "0.025 - 0.05"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.025 AND [pixel] < 0.05)
      STYLE
        COLOR 254 16 0
      END
    END

    CLASS
      NAME "0.05 - 0.1"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.1)
      STYLE
        COLOR 197 0 0
      END
    END

    CLASS
      NAME ">= 0.1"
      GROUP "Snow-Accum_0to0.1m_Dis"
      EXPRESSION ([pixel] >= 0.1)
      STYLE
        COLOR 127 0 0
      END
    END
