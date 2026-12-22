    CLASSGROUP "WaterBodyID"
    /* name_en: ID for bodies of water
    name_fr: ID pour les masses d'eau
    */
    CLASS
      NAME "1 - 6"
      GROUP "WaterBodyID"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 6)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 1.0 6.0
      END
    END
    CLASS
      NAME "6 - 12"
      GROUP "WaterBodyID"
      EXPRESSION ([pixel] >= 6 AND [pixel] < 12)
      STYLE
        COLORRANGE 7 0 143 22 70 219
        DATARANGE 6.0 12.0
      END
    END
    CLASS
      NAME "12 - 18"
      GROUP "WaterBodyID"
      EXPRESSION ([pixel] >= 12 AND [pixel] < 18)
      STYLE
        COLORRANGE 22 70 219 53 155 79
        DATARANGE 12.0 18.0
      END
    END
    CLASS
      NAME "18 - 24"
      GROUP "WaterBodyID"
      EXPRESSION ([pixel] >= 18 AND [pixel] < 24)
      STYLE
        COLORRANGE 53 155 79 110 186 5
        DATARANGE 18.0 24.0
      END
    END
    CLASS
      NAME "24 - 30"
      GROUP "WaterBodyID"
      EXPRESSION ([pixel] >= 24 AND [pixel] < 30)
      STYLE
        COLORRANGE 110 186 5 201 212 3
        DATARANGE 24.0 30.0
      END
    END
    CLASS
      NAME "30 - 36"
      GROUP "WaterBodyID"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 36)
      STYLE
        COLORRANGE 201 212 3 246 194 14
        DATARANGE 30.0 36.0
      END
    END
    CLASS
      NAME "36 - 42"
      GROUP "WaterBodyID"
      EXPRESSION ([pixel] >= 36 AND [pixel] < 42)
      STYLE
        COLORRANGE 246 194 14 254 114 16
        DATARANGE 36.0 42.0
      END
    END
    CLASS
      NAME "42 - 48"
      GROUP "WaterBodyID"
      EXPRESSION ([pixel] >= 42 AND [pixel] < 48)
      STYLE
        COLORRANGE 254 114 16 243 41 14
        DATARANGE 42.0 48.0
      END
    END
    CLASS
      NAME "48 - 54"
      GROUP "WaterBodyID"
      EXPRESSION ([pixel] >= 48 AND [pixel] < 54)
      STYLE
        COLORRANGE 243 41 14 215 8 10
        DATARANGE 48.0 54.0
      END
    END
    CLASS
      NAME "54 - 60"
      GROUP "WaterBodyID"
      EXPRESSION ([pixel] >= 54 AND [pixel] < 60)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 54.0 60.0
      END
    END
