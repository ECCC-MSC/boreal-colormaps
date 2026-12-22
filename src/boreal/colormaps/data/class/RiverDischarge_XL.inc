    /* name_en: Streamflow discharge
    name_fr: Débit du cours d'eau
    unit: (m³/s) */
    CLASS
      NAME "< 1000 m^3/s"
      GROUP "RiverDischarge_XL"
      EXPRESSION ([pixel] < 1000)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 0.0 1000.0
      END
    END
    CLASS
      NAME "1000 - 2000 m^3/s"
      GROUP "RiverDischarge_XL"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 2000)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 1000.0 2000.0
      END
    END
    CLASS
      NAME "2000 - 3000 m^3/s"
      GROUP "RiverDischarge_XL"
      EXPRESSION ([pixel] >= 2000 AND [pixel] < 3000)
      STYLE
        COLORRANGE 7 0 143 22 70 219
        DATARANGE 2000.0 3000.0
      END
    END
    CLASS
      NAME "3000 - 4000 m^3/s"
      GROUP "RiverDischarge_XL"
      EXPRESSION ([pixel] >= 3000 AND [pixel] < 4000)
      STYLE
        COLORRANGE 22 70 219 53 155 79
        DATARANGE 3000.0 4000.0
      END
    END
    CLASS
      NAME "4000 - 5000 m^3/s"
      GROUP "RiverDischarge_XL"
      EXPRESSION ([pixel] >= 4000 AND [pixel] < 5000)
      STYLE
        COLORRANGE 53 155 79 110 186 5
        DATARANGE 4000.0 5000.0
      END
    END
    CLASS
      NAME "5000 - 6000 m^3/s"
      GROUP "RiverDischarge_XL"
      EXPRESSION ([pixel] >= 5000 AND [pixel] < 6000)
      STYLE
        COLORRANGE 110 186 5 201 212 3
        DATARANGE 5000.0 6000.0
      END
    END
    CLASS
      NAME "6000 - 7000 m^3/s"
      GROUP "RiverDischarge_XL"
      EXPRESSION ([pixel] >= 6000 AND [pixel] < 7000)
      STYLE
        COLORRANGE 201 212 3 246 194 14
        DATARANGE 6000.0 7000.0
      END
    END
    CLASS
      NAME "7000 - 8000 m^3/s"
      GROUP "RiverDischarge_XL"
      EXPRESSION ([pixel] >= 7000 AND [pixel] < 8000)
      STYLE
        COLORRANGE 246 194 14 254 114 16
        DATARANGE 7000.0 8000.0
      END
    END
    CLASS
      NAME "8000 - 9000 m^3/s"
      GROUP "RiverDischarge_XL"
      EXPRESSION ([pixel] >= 8000 AND [pixel] < 9000)
      STYLE
        COLORRANGE 254 114 16 243 41 14
        DATARANGE 8000.0 9000.0
      END
    END
    CLASS
      NAME "9000 - 10000 m^3/s"
      GROUP "RiverDischarge_XL"
      EXPRESSION ([pixel] >= 9000 AND [pixel] < 10000)
      STYLE
        COLORRANGE 243 41 14 215 8 10
        DATARANGE 9000.0 10000.0
      END
    END
    CLASS
      NAME ">= 10000 m^3/s"
      GROUP "RiverDischarge_XL"
      EXPRESSION ([pixel] >= 10000  AND [pixel] < 10000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 10000.0 100000.0
      END
    END
