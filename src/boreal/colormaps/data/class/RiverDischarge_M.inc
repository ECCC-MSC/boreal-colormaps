    /* name_en: Streamflow discharge
    name_fr: Débit du cours d'eau
    unit: (m³/s) */
    CLASS
      NAME "< 10 m^3/s"
      GROUP "RiverDischarge_M"
      EXPRESSION ([pixel] < 10)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 0.0 10.0
      END
    END
    CLASS
      NAME "10 - 20 m^3/s"
      GROUP "RiverDischarge_M"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 10.0 20.0
      END
    END
    CLASS
      NAME "20 - 30 m^3/s"
      GROUP "RiverDischarge_M"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLORRANGE 7 0 143 22 70 219
        DATARANGE 20.0 30.0
      END
    END
    CLASS
      NAME "30 - 40 m^3/s"
      GROUP "RiverDischarge_M"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLORRANGE 22 70 219 53 155 79
        DATARANGE 30.0 40.0
      END
    END
    CLASS
      NAME "40 - 50 m^3/s"
      GROUP "RiverDischarge_M"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLORRANGE 53 155 79 110 186 5
        DATARANGE 40.0 50.0
      END
    END
    CLASS
      NAME "50 - 60 m^3/s"
      GROUP "RiverDischarge_M"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLORRANGE 110 186 5 201 212 3
        DATARANGE 50.0 60.0
      END
    END
    CLASS
      NAME "60 - 70 m^3/s"
      GROUP "RiverDischarge_M"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLORRANGE 201 212 3 246 194 14
        DATARANGE 60.0 70.0
      END
    END
    CLASS
      NAME "70 - 80 m^3/s"
      GROUP "RiverDischarge_M"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLORRANGE 246 194 14 254 114 16
        DATARANGE 70.0 80.0
      END
    END
    CLASS
      NAME "80 - 90 m^3/s"
      GROUP "RiverDischarge_M"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLORRANGE 254 114 16 243 41 14
        DATARANGE 80.0 90.0
      END
    END
    CLASS
      NAME "90 - 100 m^3/s"
      GROUP "RiverDischarge_M"
      EXPRESSION ([pixel] >= 90 AND [pixel] < 100)
      STYLE
        COLORRANGE 243 41 14 215 8 10
        DATARANGE 90.0 100.0
      END
    END
    CLASS
      NAME ">= 100 m^3/s"
      GROUP "RiverDischarge_M"
      EXPRESSION ([pixel] >= 100  AND [pixel] < 10000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 100.0 1000.0
      END
    END
