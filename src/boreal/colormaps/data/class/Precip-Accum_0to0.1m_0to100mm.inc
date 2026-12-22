    /* name_en: Precipitation accumulation
    name_fr: Accumulation de précipitations
    unit: (mm) */
    CLASS
      NAME "0.0"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] < 0.0001)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END

    CLASS
      NAME "0.1 - 0.25"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.00025) 
      STYLE
        COLORRANGE 0 0 127 0 0 166
        DATARANGE 0.0001 0.00025
      END
    END

    CLASS
      NAME "0.25 - 0.5"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.00025 AND [pixel] < 0.0005) 
      STYLE
        COLORRANGE 0 0 166 0 0 206
        DATARANGE 0.00025 0.0005
      END
    END

    CLASS
      NAME "0.5 - 1"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001) 
      STYLE
        COLORRANGE 0 0 206 0 0 246
        DATARANGE 0.0005 0.001
      END
    END

    CLASS
      NAME "1 - 2.5"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.0025) 
      STYLE
        COLORRANGE 0 0 246 0 63 254
        DATARANGE 0.001 0.0025
      END
    END

    CLASS
      NAME "2.5 - 5"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.0025 AND [pixel] < 0.005) 
      STYLE
        COLORRANGE 0 63 254 0 142 254
        DATARANGE 0.0025 0.005
      END
    END

    CLASS
      NAME "5 - 7.5"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075) 
      STYLE
        COLORRANGE 0 142 254 0 221 254
        DATARANGE 0.005 0.0075
      END
    END

    CLASS
      NAME "7.5 - 10"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01) 
      STYLE
        COLORRANGE 0 221 254 47 253 207
        DATARANGE 0.0075 0.01
      END
    END

    CLASS
      NAME "10 - 15"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015) 
      STYLE
        COLORRANGE 47 253 207 127 254 127
        DATARANGE 0.01 0.015
      END
    END

    CLASS
      NAME "15 - 20"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02) 
      STYLE
        COLORRANGE 127 254 127 207 254 47
        DATARANGE 0.015 0.02
      END
    END

    CLASS
      NAME "20 - 25"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.025) 
      STYLE
        COLORRANGE 207 254 47 254 223 0
        DATARANGE 0.02 0.025
      END
    END

    CLASS
      NAME "25 - 30"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.025 AND [pixel] < 0.03) 
      STYLE
        COLORRANGE 254 223 0 254 143 0
        DATARANGE 0.025 0.03
      END
    END

    CLASS
      NAME "30 - 40"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04) 
      STYLE
        COLORRANGE 254 143 0 254 63 0
        DATARANGE 0.03 0.04
      END
    END

    CLASS
      NAME "40 - 50"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05) 
      STYLE
        COLORRANGE 254 63 0 246 0 0
        DATARANGE 0.04 0.05
      END
    END

    CLASS
      NAME "50 - 60"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.06) 
      STYLE
        COLORRANGE 246 0 0 206 0 0
        DATARANGE 0.05 0.06
      END
    END

    CLASS
      NAME "60 - 75"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.06 AND [pixel] < 0.075) 
      STYLE
        COLORRANGE 206 0 0 166 0 0
        DATARANGE 0.06 0.075
      END
    END

    CLASS
      NAME "75 - 100"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.1) 
      STYLE
        COLORRANGE 166 0 0 127 0 0
        DATARANGE 0.075 0.1
      END
    END

    CLASS
      NAME ">= 100"
      GROUP "Precip-Accum_0to0.1m_0to100mm"
      EXPRESSION ([pixel] >= 0.1) 
      STYLE
        COLORRANGE 127 0 0 127 0 0
        DATARANGE 0.1 0.3
      END
    END
