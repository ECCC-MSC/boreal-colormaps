    CLASSGROUP "O3MixingRatio_0to1e-7kgkg"
    /* name_en: O₃ mixing ratio
    name_fr: Rapport de mélange d'O₃
    unit: (10⁻⁷ kg/kg) */
    CLASS
      NAME "0.0 - 0.1"
      GROUP "O3MixingRatio_0to1e-7kgkg"
      EXPRESSION ([pixel] >= 0.00000000 AND [pixel] < 0.00000001)
      STYLE
        COLORRANGE 6 25 195 11 39 250
        DATARANGE 0.00000000 0.00000001
      END
    END
    CLASS
      NAME "0.1 - 0.2"
      GROUP "O3MixingRatio_0to1e-7kgkg"
      EXPRESSION ([pixel] >= 0.00000001 AND [pixel] < 0.00000002)
      STYLE
        COLORRANGE 11 39 250 22 132 250
        DATARANGE 0.00000001 0.00000002
      END
    END
    CLASS
      NAME "0.2 - 0.3"
      GROUP "O3MixingRatio_0to1e-7kgkg"
      EXPRESSION ([pixel] >=  0.00000002 AND [pixel] < 0.00000003)
      STYLE
        COLORRANGE 22 132 250 40 234 252
        DATARANGE 0.00000002 0.00000003
      END
    END
    CLASS
      NAME "0.3 - 0.4"
      GROUP "O3MixingRatio_0to1e-7kgkg"
      EXPRESSION ([pixel] >=  0.00000003 AND [pixel] < 0.00000004)
      STYLE
        COLORRANGE 40 234 252 78 252 190
        DATARANGE 0.00000003 0.00000004
      END
    END
    CLASS
      NAME "0.4 - 0.5"
      GROUP "O3MixingRatio_0to1e-7kgkg"
      EXPRESSION ([pixel] >=  0.00000004 AND [pixel] < 0.00000005)
      STYLE
        COLORRANGE 78 252 190 159 252 108
        DATARANGE 0.00000004 0.00000005
      END
    END
    CLASS
      NAME "0.5 - 0.6"
      GROUP "O3MixingRatio_0to1e-7kgkg"
      EXPRESSION ([pixel] >=  0.00000005 AND [pixel] < 0.00000006)
      STYLE
        COLORRANGE 159 252 108 239 252 56
        DATARANGE 0.00000005 0.00000006
      END
    END
    CLASS
      NAME "0.6 - 0.7"
      GROUP "O3MixingRatio_0to1e-7kgkg"
      EXPRESSION ([pixel] >=  0.00000006 AND [pixel] < 0.00000007)
      STYLE
        COLORRANGE 239 252 56 252 187 44
        DATARANGE 0.00000006 0.00000007
      END
    END
    CLASS
      NAME "0.7 - 0.8"
      GROUP "O3MixingRatio_0to1e-7kgkg"
      EXPRESSION ([pixel] >=  0.00000007 AND [pixel] < 0.00000008)
      STYLE
        COLORRANGE 252 187 44 251 100 32
        DATARANGE 0.00000007 0.00000008
      END
    END
    CLASS
      NAME "0.8 - 0.9"
      GROUP "O3MixingRatio_0to1e-7kgkg"
      EXPRESSION ([pixel] >=  0.00000008 AND [pixel] < 0.00000009)
      STYLE
        COLORRANGE 251 100 32 251 18 27
        DATARANGE 0.00000008 0.00000009
      END
    END
    CLASS
      NAME "0.9 - 1.0"
      GROUP "O3MixingRatio_0to1e-7kgkg"
      EXPRESSION ([pixel] >=  0.00000009 AND [pixel] < 0.0000001)
      STYLE
        COLORRANGE 251 18 27 196 8 19
        DATARANGE 0.00000009 0.0000001
      END
    END
    CLASS
      NAME ">= 1.0"
      GROUP "O3MixingRatio_0to1e-7kgkg"
      EXPRESSION ([pixel] >=  0.0000001)
      STYLE
        COLORRANGE 196 8 19 0 0 0
        DATARANGE 0.0000001 0.0001
      END
    END