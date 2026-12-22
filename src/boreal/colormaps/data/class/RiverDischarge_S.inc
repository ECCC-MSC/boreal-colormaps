    /* name_en: Streamflow discharge
    name_fr: Débit du cours d'eau
    unit: (m³/s) */
    CLASS
      NAME "< 1 m^3/s"
      GROUP "RiverDischarge_S"
      EXPRESSION ([pixel] < 1)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 0.0 1.0
      END
    END
    CLASS
      NAME "1 - 2 m^3/s"
      GROUP "RiverDischarge_S"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 1.0 2.0
      END
    END
    CLASS
      NAME "2 - 3 m^3/s"
      GROUP "RiverDischarge_S"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 3)
      STYLE
        COLORRANGE 7 0 143 22 70 219
        DATARANGE 2.0 3.0
      END
    END
    CLASS
      NAME "3 - 4 m^3/s"
      GROUP "RiverDischarge_S"
      EXPRESSION ([pixel] >= 3 AND [pixel] < 4)
      STYLE
        COLORRANGE 22 70 219 53 155 79
        DATARANGE 3.0 4.0
      END
    END
    CLASS
      NAME "4 - 5 m^3/s"
      GROUP "RiverDischarge_S"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 5)
      STYLE
        COLORRANGE 53 155 79 110 186 5
        DATARANGE 4.0 5.0
      END
    END
    CLASS
      NAME "5 - 6 m^3/s"
      GROUP "RiverDischarge_S"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 6)
      STYLE
        COLORRANGE 110 186 5 201 212 3
        DATARANGE 5.0 6.0
      END
    END
    CLASS
      NAME "6 - 7 m^3/s"
      GROUP "RiverDischarge_S"
      EXPRESSION ([pixel] >= 6 AND [pixel] < 7)
      STYLE
        COLORRANGE 201 212 3 246 194 14
        DATARANGE 6.0 7.0
      END
    END
    CLASS
      NAME "7 - 8 m^3/s"
      GROUP "RiverDischarge_S"
      EXPRESSION ([pixel] >= 7 AND [pixel] < 8)
      STYLE
        COLORRANGE 246 194 14 254 114 16
        DATARANGE 7.0 8.0
      END
    END
    CLASS
      NAME "8 - 9 m^3/s"
      GROUP "RiverDischarge_S"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 9)
      STYLE
        COLORRANGE 254 114 16 243 41 14
        DATARANGE 8.0 9.0
      END
    END
    CLASS
      NAME "9 - 10 m^3/s"
      GROUP "RiverDischarge_S"
      EXPRESSION ([pixel] >= 9 AND [pixel] < 10)
      STYLE
        COLORRANGE 243 41 14 215 8 10
        DATARANGE 9.0 10.0
      END
    END
    CLASS
      NAME ">= 10 m^3/s"
      GROUP "RiverDischarge_S"
      EXPRESSION ([pixel] >= 10  AND [pixel] < 10000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 10.0 100.0
      END
    END
