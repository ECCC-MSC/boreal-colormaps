    /* name_en: Depth-integrated internal pressure
    name_fr: Pression interne intégrée verticalement
    unit: (10³ N/m) */
    CLASS
      NAME "2 - 4"
      GROUP "SeaIceInternalPressure_Mid_Dis"
      EXPRESSION ([pixel] >= 2000 AND [pixel] < 4000)
      STYLE
        COLOR 0 251 254
      END
    END
    CLASS
      NAME "4 - 6"
      GROUP "SeaIceInternalPressure_Mid_Dis"
      EXPRESSION ([pixel] >= 4000 AND [pixel] < 6000)
      STYLE
        COLOR 44 0 245
      END
    END
    CLASS
      NAME "6 - 8"
      GROUP "SeaIceInternalPressure_Mid_Dis"
      EXPRESSION ([pixel] >= 6000 AND [pixel] < 8000)
      STYLE
        COLOR 255 40 23
      END
    END
    CLASS
      NAME "8 - 10"
      GROUP "SeaIceInternalPressure_Mid_Dis"
      EXPRESSION ([pixel] >= 8000 AND [pixel] < 10000)
      STYLE
        COLOR 0 254 77
      END
    END
    CLASS
      NAME "10 - 12"
      GROUP "SeaIceInternalPressure_Mid_Dis"
      EXPRESSION ([pixel] >= 10000 AND [pixel] < 12000)
      STYLE
        COLOR 255 19 246
      END
    END
    CLASS
      NAME ">= 12"
      GROUP "SeaIceInternalPressure_Mid_Dis"
      EXPRESSION ([pixel] >= 12000)
      STYLE
        COLOR 194 209 151
      END
    END
