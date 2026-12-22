    /* name_en: Snow accumulation
    name_fr: Neige accumulée
    unit: (mm) */
    CLASS
      NAME "0.10 - 0.25"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.00025)
      STYLE
        COLORRANGE 0 0 127 0 0 197
        DATARANGE 0.0001 0.00025
      END
    END

    CLASS
      NAME "0.25 - 0.5"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.00025 AND [pixel] < 0.0005)
      STYLE
        COLORRANGE 0 0 197 0 21 254
        DATARANGE 0.00025 0.0005
      END
    END

    CLASS
      NAME "0.5 - 1.0"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001)
      STYLE
        COLORRANGE 0 21 254 0 126 254
        DATARANGE 0.0005 0.001
      END
    END

    CLASS
      NAME "1.0 - 2.5"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.0025)
      STYLE
        COLORRANGE 0 126 254 0 231 254
        DATARANGE 0.001 0.0025
      END
    END

    CLASS
      NAME "2.5 - 5"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.0025 AND [pixel] < 0.005)
      STYLE
        COLORRANGE 0 231 254 68 253 186
        DATARANGE 0.0025 0.005
      END
    END

    CLASS
      NAME "5 - 7.5"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075)
      STYLE
        COLORRANGE 68 253 186 153 254 101
        DATARANGE 0.005 0.0075
      END
    END

    CLASS
      NAME "7.5 - 10.0"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01)
      STYLE
        COLORRANGE 153 254 101 238 254 16
        DATARANGE 0.0075 0.01
      END
    END

    CLASS
      NAME "10.0 - 15.0"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
      STYLE
        COLORRANGE 238 254 16 254 187 0
        DATARANGE 0.01 0.015
      END
    END

    CLASS
      NAME "15.0 - 20.0"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
      STYLE
        COLORRANGE 254 187 0 254 101 0
        DATARANGE 0.015 0.02
      END
    END

    CLASS
      NAME "20.0 - 25.0"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.025)
      STYLE
        COLORRANGE 254 101 0 254 16 0
        DATARANGE 0.02 0.025
      END
    END

    CLASS
      NAME "25.0 - 50.0"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.025 AND [pixel] < 0.05)
      STYLE
        COLORRANGE 254 16 0 197 0 0
        DATARANGE 0.025 0.05
      END
    END

    CLASS
      NAME "50.0 - 100.0"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.1)
      STYLE
        COLORRANGE 197 0 0 127 0 0
        DATARANGE 0.05 0.1
      END
    END
    
    CLASS
      NAME ">= 100.0"
      GROUP "Snow-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.1)
      STYLE
        COLORRANGE 127 0 0 127 0 0
        DATARANGE 0.1 0.5
      END
    END
