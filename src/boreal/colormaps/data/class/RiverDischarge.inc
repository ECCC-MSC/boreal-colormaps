    CLASSGROUP "RiverDischarge"
    /* name_en: Streamflow discharge
    name_fr: Débit du cours d'eau
    unit: (m³/s) */
    CLASS
      NAME "< 0.01 m^3/s"
      GROUP "RiverDischarge"
      EXPRESSION ([pixel] < 0.01)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 0.0 0.01
      END
    END
    CLASS
      NAME "0.01 - 0.1 m^3/s"
      GROUP "RiverDischarge"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.1)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 0.01 0.1
      END
    END
    CLASS
      NAME "0.1 - 1 m^3/s"
      GROUP "RiverDischarge"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 1)
      STYLE
        COLORRANGE 7 0 143 40 130 130
        DATARANGE 0.1 1.0
      END
    END
    CLASS
      NAME "1 - 10 m^3/s"
      GROUP "RiverDischarge"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 10)
      STYLE
        COLORRANGE 40 130 130 130 192 4
        DATARANGE 1.0 10.0
      END
    END
    CLASS
      NAME "10 - 100 m^3/s"
      GROUP "RiverDischarge"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 100)
      STYLE
        COLORRANGE 130 192 4 243 204 11
        DATARANGE 10.0 100.0
      END
    END
    CLASS
      NAME "100 - 1000 m^3/s"
      GROUP "RiverDischarge"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 1000)
      STYLE
        COLORRANGE 243 204 11 252 81 15
        DATARANGE 100.0 1000.0
      END
    END
    CLASS
      NAME "1000 - 10000 m^3/s"
      GROUP "RiverDischarge"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 10000)
      STYLE
        COLORRANGE 252 81 15 215 8 10
        DATARANGE 1000.0 10000.0
      END
    END
    CLASS
      NAME ">= 10000 m^3/s"
      GROUP "RiverDischarge"
      EXPRESSION ([pixel] >= 10000 AND [pixel] < 10000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 10000.0 100000.0
      END
    END
