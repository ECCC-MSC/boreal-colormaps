    /* name_en: Depth-integrated internal pressure
    name_fr: Pression interne intégrée verticalement
    unit: (10³ N/m) */
    CLASS
      NAME "4 - 8"
      GROUP "SeaIceInternalPressure_High_Dis"
      EXPRESSION ([pixel] >= 4000 AND [pixel] < 8000)
      STYLE
        COLOR 0 251 254
      END
    END
    CLASS
      NAME "8 - 12"
      GROUP "SeaIceInternalPressure_High_Dis"
      EXPRESSION ([pixel] >= 8000 AND [pixel] < 12000)
      STYLE
        COLOR 44 0 245
      END
    END
    CLASS
      NAME "12 - 16"
      GROUP "SeaIceInternalPressure_High_Dis"
      EXPRESSION ([pixel] >= 12000 AND [pixel] < 16000)
      STYLE
        COLOR 255 40 23
      END
    END
    CLASS
      NAME "16 - 20"
      GROUP "SeaIceInternalPressure_High_Dis"
      EXPRESSION ([pixel] >= 16000 AND [pixel] < 20000)
      STYLE
        COLOR 0 254 77
      END
    END
    CLASS
      NAME "20 - 24"
      GROUP "SeaIceInternalPressure_High_Dis"
      EXPRESSION ([pixel] >= 20000 AND [pixel] < 24000)
      STYLE
        COLOR 255 19 246
      END
    END
    CLASS
      NAME ">= 24"
      GROUP "SeaIceInternalPressure_High_Dis"
      EXPRESSION ([pixel] >= 24000)
      STYLE
        COLOR 194 209 151
      END
    END
