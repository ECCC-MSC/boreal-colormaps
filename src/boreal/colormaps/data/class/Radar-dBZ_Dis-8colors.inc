    /* name_en: Reflectivity
    name_fr: Réflectivité
    unit: (dBZ) */
    CLASS
      NAME "7.50 - 23.00 (dBZ)"
      GROUP "Radar-dBZ_Dis-8colors"
      EXPRESSION (7.50 <= [pixel] AND [pixel] < 23.00)
      STYLE
        COLOR 153 255 153
      END
    END
    CLASS
      NAME "23.00 - 27.75 (dBZ)"
      GROUP "Radar-dBZ_Dis-8colors"
      EXPRESSION (23.00 <= [pixel] AND [pixel] < 27.75)
      STYLE
        COLOR 051 255 051
      END
    END
    CLASS
      NAME "27.75 - 37.50 (dBZ)"
      GROUP "Radar-dBZ_Dis-8colors"
      EXPRESSION (27.75 <= [pixel] AND [pixel] < 37.50)
      STYLE
        COLOR 000 153 000
      END
    END
    CLASS
      NAME "37.50 - 42.25 (dBZ)"
      GROUP "Radar-dBZ_Dis-8colors"
      EXPRESSION (37.50 <= [pixel] AND [pixel] < 42.25)
      STYLE
        COLOR 000 102 000
      END
    END
    CLASS
      NAME "42.25 - 47.00 (dBZ)"
      GROUP "Radar-dBZ_Dis-8colors"
      EXPRESSION (42.25 <= [pixel] AND [pixel] < 47.00)
      STYLE
        COLOR 255 102 204
      END
    END
    CLASS
      NAME "47.00 - 52.25 (dBZ)"
      GROUP "Radar-dBZ_Dis-8colors"
      EXPRESSION (47.00 <= [pixel] AND [pixel] < 52.25)
      STYLE
        COLOR 153 051 204
      END
    END
    CLASS
      NAME "52.25 - 56.50 (dBZ)"
      GROUP "Radar-dBZ_Dis-8colors"
      EXPRESSION (52.25 <= [pixel] AND [pixel] < 56.50)
      STYLE
        COLOR 102 000 153
      END
    END
    CLASS
      NAME ">= 56.50 (dBZ)"
      GROUP "Radar-dBZ_Dis-8colors"
      EXPRESSION (56.50 <= [pixel])
      STYLE
        COLOR 051 000 102
      END
    END
