    CLASSGROUP "Precip-Accum_0to0.15m_0to150mm"
    /* name_en: Precipitation accumulation
    name_fr: Accumulation de précipitations
    unit: (mm) */
    CLASS
      NAME "0.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] < 0.0001)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    CLASS
      NAME "0.1 - 2.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.002)
      STYLE
        COLORRANGE 196 218 255 175 210 255
        DATARANGE 0.0001 0.002
      END
    END

    CLASS
      NAME "2.0 - 5.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.002 AND [pixel] < 0.005)
      STYLE
        COLORRANGE 175 210 255 147 188 255
        DATARANGE 0.002 0.005
      END
    END

    CLASS
      NAME "5.0 - 10.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.01)
      STYLE
        COLORRANGE 147 188 255 88 152 255
        DATARANGE 0.005 0.01
      END
    END

    CLASS
      NAME "10.0 - 20.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.02)
      STYLE
        COLORRANGE 88 152 255 26 172 228
        DATARANGE 0.01 0.02
      END
    END

    CLASS
      NAME "20.0 - 30.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.03)
      STYLE
        COLORRANGE 26 172 228 35 230 218
        DATARANGE 0.02 0.03
      END
    END

    CLASS
      NAME "30.0 - 40.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
      STYLE
        COLORRANGE 35 230 218 45 227 208
        DATARANGE 0.03 0.04
      END
    END

    CLASS
      NAME "40.0 - 50.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
      STYLE
        COLORRANGE 45 227 208 67 255 187
        DATARANGE 0.04 0.05
      END
    END

    CLASS
      NAME "50.0 - 60.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.06)
      STYLE
        COLORRANGE 67 255 187 134 255 120
        DATARANGE 0.05 0.06
      END
    END

    CLASS
      NAME "60.0 - 70.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.06 AND [pixel] < 0.07)
      STYLE
        COLORRANGE 134 255 120 255 255 0
        DATARANGE 0.06 0.07
      END
    END

    CLASS
      NAME "70.0 - 80.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.07 AND [pixel] < 0.08)
      STYLE
        COLORRANGE 255 255 0 255 215 0
        DATARANGE 0.07 0.08
      END
    END

    CLASS
      NAME "80.0 - 90.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.08 AND [pixel] < 0.09)
      STYLE
        COLORRANGE 255 215 0 255 63 0
        DATARANGE 0.08 0.09
      END
    END

    CLASS
      NAME "90.0 - 100.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.09 AND [pixel] < 0.1)
      STYLE
        COLORRANGE 255 63 0 240 0 0
        DATARANGE 0.09 0.1
      END
    END

    CLASS
      NAME "100.0 - 120.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.12)
      STYLE
        COLORRANGE 240 0 0 197 0 0
        DATARANGE 0.1 0.12
      END
    END

    CLASS
      NAME "120.0 - 150.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.12 AND [pixel] < 0.15)
      STYLE
        COLORRANGE 197 0 0 127 0 0
        DATARANGE 0.12 0.15
      END
    END

    CLASS
      NAME ">= 150.0"
      GROUP "Precip-Accum_0to0.15m_0to150mm"
      EXPRESSION ([pixel] >= 0.15)
      STYLE
        COLORRANGE 127 0 0 0 0 0
        DATARANGE 0.15 1
      END
    END
