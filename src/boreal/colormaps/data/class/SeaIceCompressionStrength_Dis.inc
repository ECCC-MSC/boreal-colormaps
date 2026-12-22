    /* name_en: Vertically integrated compressive strength
    name_fr: Résistance de la compression intégrée verticalement
    unit: (10³ N/m) */
    CLASS
      NAME "1 - 2"
      GROUP "SeaIceCompressionStrength_Dis"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 2000)
      STYLE
        COLOR 0 251 254
      END
    END
    CLASS
      NAME "2 - 3"
      GROUP "SeaIceCompressionStrength_Dis"
      EXPRESSION ([pixel] >= 2000 AND [pixel] < 3000)
      STYLE
        COLOR 44 0 245
      END
    END
    CLASS
      NAME "3 - 4"
      GROUP "SeaIceCompressionStrength_Dis"
      EXPRESSION ([pixel] >= 3000 AND [pixel] < 4000)
      STYLE
        COLOR 255 40 23
      END
    END
    CLASS
      NAME "4 - 5"
      GROUP "SeaIceCompressionStrength_Dis"
      EXPRESSION ([pixel] >= 4000 AND [pixel] < 5000)
      STYLE
        COLOR 0 254 77
      END
    END
    CLASS
      NAME "5 - 6"
      GROUP "SeaIceCompressionStrength_Dis"
      EXPRESSION ([pixel] >= 5000 AND [pixel] < 6000)
      STYLE
        COLOR 255 19 246
      END
    END
    CLASS
      NAME ">= 6"
      GROUP "SeaIceCompressionStrength_Dis"
      EXPRESSION ([pixel] >= 6000)
      STYLE
        COLOR 194 209 151
      END
    END
