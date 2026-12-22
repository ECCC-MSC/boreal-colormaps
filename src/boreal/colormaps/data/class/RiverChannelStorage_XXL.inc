    /* name_en: Water stored
    name_fr: Eau stockée
    unit: (m³) */
    CLASS
      NAME "< 1E3"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] < 1000)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 0.0 1000.0
      END
    END
    CLASS
      NAME "1E3 - 5E3"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 5000)
      STYLE
        COLORRANGE 7 0 143 15 38 203
        DATARANGE 1000.0 5000.0
      END
    END
    CLASS
      NAME "5E3 - 1E4"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 5000 AND [pixel] < 10000)
      STYLE
        COLORRANGE 15 38 203 26 84 198
        DATARANGE 5000.0 10000.0
      END
    END
    CLASS
      NAME "1E4 - 5E4"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 10000 AND [pixel] < 50000)
      STYLE
        COLORRANGE 26 84 198 43 142 112
        DATARANGE 10000.0 50000.0
      END
    END
    CLASS
      NAME "5E4 - 1E5"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 50000 AND [pixel] < 100000)
      STYLE
        COLORRANGE 43 142 112 64 164 48
        DATARANGE 50000.0 100000.0
      END
    END
    CLASS
      NAME "1E5 - 5E5"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 100000 AND [pixel] < 500000)
      STYLE
        COLORRANGE 64 164 48 96 182 6
        DATARANGE 100000.0 500000.0
      END
    END
    CLASS
      NAME "5E5 - 1E6"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 500000 AND [pixel] < 1000000)
      STYLE
        COLORRANGE 96 182 6 152 199 3
        DATARANGE 500000.0 1000000.0
      END
    END
    CLASS
      NAME "1E6 - 5E6"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 1000000 AND [pixel] < 5000000)
      STYLE
        COLORRANGE 152 199 3 201 212 3
        DATARANGE 1000000.0 5000000.0
      END
    END
    CLASS
      NAME "5E6 - 1E7"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 5000000 AND [pixel] < 10000000)
      STYLE
        COLORRANGE 201 212 3 240 216 7
        DATARANGE 5000000.0 10000000.0
      END
    END
    CLASS
      NAME "1E7 - 5E7"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 10000000 AND [pixel] < 50000000)
      STYLE
        COLORRANGE 240 216 7 248 187 16
        DATARANGE 10000000.0 50000000.0
      END
    END
    CLASS
      NAME "5E7 - 1E8"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 50000000 AND [pixel] < 100000000)
      STYLE
        COLORRANGE 248 187 16 253 141 17
        DATARANGE 50000000.0 100000000.0
      END
    END
    CLASS
      NAME "1E8 - 5E8"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 100000000 AND [pixel] < 500000000)
      STYLE
        COLORRANGE 253 141 17 254 89 15
        DATARANGE 100000000.0 500000000.0
      END
    END
    CLASS
      NAME "5E8 - 1E9"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 500000000 AND [pixel] < 1000000000)
      STYLE
        COLORRANGE 254 89 15 245 51 14
        DATARANGE 500000000.0 1000000000.0
      END
    END
    CLASS
      NAME "1E9 - 5E9"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 1000000000 AND [pixel] < 5000000000)
      STYLE
        COLORRANGE 245 51 14 232 25 13
        DATARANGE 1000000000.0 5000000000.0
      END
    END
    CLASS
      NAME "5E9 - 1E10"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 5000000000 AND [pixel] < 10000000000)
      STYLE
        COLORRANGE 232 25 13 215 8 10
        DATARANGE 5000000000.0 10000000000.0
      END
    END
    CLASS
      NAME ">= 1E10"
      GROUP "RiverChannelStorage_XXL"
      EXPRESSION ([pixel] >= 10000000000  AND [pixel] < 1000000000000000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 10000000000.0 100000000000.0
      END
    END
