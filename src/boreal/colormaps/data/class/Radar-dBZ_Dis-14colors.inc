    /* name_en: Reflectivity
    name_fr: Réflectivité
    unit: (dBZ) */
    CLASS
      NAME "7.50 - 23.00 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (7.50 <= [pixel] AND [pixel] < 23.00)
      STYLE
        COLOR 153 204 255
      END
    END
    CLASS
      NAME "23.00 - 27.75 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (23.00 <= [pixel] AND [pixel] < 27.75)
      STYLE
        COLOR 000 153 255
      END
    END
    CLASS
      NAME "27.75 - 32.75 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (27.75 <= [pixel] AND [pixel] < 32.75)
      STYLE
        COLOR 000 255 102
      END
    END
    CLASS
      NAME "32.75 - 37.50 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (32.75 <= [pixel] AND [pixel] < 37.50)
      STYLE
        COLOR 000 204 000
      END
    END
    CLASS
      NAME "37.50 - 40.25 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (37.50 <= [pixel] AND [pixel] < 40.25)
      STYLE
        COLOR 000 153 000
      END
    END
    CLASS
      NAME "40.25 - 42.25 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (40.25 <= [pixel] AND [pixel] < 42.25)
      STYLE
        COLOR 000 102 000
      END
    END
    CLASS
      NAME "42.25 - 45.00 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (42.25 <= [pixel] AND [pixel] < 45.00)
      STYLE
        COLOR 255 255 0
      END
    END
    CLASS
      NAME "45.00 - 47.00 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (45.00 <= [pixel] AND [pixel] < 47.00)
      STYLE
        COLOR 255 204 000
      END
    END
    CLASS
      NAME "47.00 - 50.25 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (47.00 <= [pixel] AND [pixel] < 50.25)
      STYLE
        COLOR 255 153 000
      END
    END
    CLASS
      NAME "50.25 - 52.00 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (50.25 <= [pixel] AND [pixel] < 52.00)
      STYLE
        COLOR 255 102 000
      END
    END
    CLASS
      NAME "52.00 - 55.00 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (52.00 <= [pixel] AND [pixel] < 55.00)
      STYLE
        COLOR 255 000 000
      END
    END
    CLASS
      NAME "55.00 - 56.50 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (55.00 <= [pixel] AND [pixel] < 56.50)
      STYLE
        COLOR 255 002 153
      END
    END
    CLASS
      NAME "56.50 - 61.00 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (56.50 <= [pixel] AND [pixel] < 61.00)
      STYLE
        COLOR 153 051 204
      END
    END
    CLASS
      NAME ">= 61.00 (dBZ)"
      GROUP "Radar-dBZ_Dis-14colors"
      EXPRESSION (61.00 <= [pixel])
      STYLE
        COLOR 102 000 153
      END
    END
