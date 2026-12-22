    CLASSGROUP "SFC-O3"
    /* name_en: O₃ concentration
    name_fr: Concentration de O₃
    unit: (10⁻⁹ mol/mol) */
    CLASS
      NAME "0 - 10"
      GROUP "SFC-O3"
      EXPRESSION ([pixel] < 0.00000001)
      STYLE
        COLORRANGE 6 25 195 11 39 250
        DATARANGE 0 0.00000001
      END
    END
    CLASS
      NAME "10 - 20"
      GROUP "SFC-O3"
      EXPRESSION ([pixel] >= 0.00000001 AND [pixel] < 0.00000002)
      STYLE
        COLORRANGE 11 39 250 22 132 250
        DATARANGE 0.00000001 0.00000002
      END
    END
    CLASS
      NAME "20 - 30"
      GROUP "SFC-O3"
      EXPRESSION ([pixel] >=  0.00000002 AND [pixel] < 0.00000003)
      STYLE
        COLORRANGE 22 132 250 40 234 252
        DATARANGE 0.00000002 0.00000003
      END
    END
    CLASS
      NAME "30 - 40"
      GROUP "SFC-O3"
      EXPRESSION ([pixel] >=  0.00000003 AND [pixel] < 0.00000004)
      STYLE
        COLORRANGE 40 234 252 78 252 190
        DATARANGE 0.00000003 0.00000004
      END
    END
    CLASS
      NAME "40 - 50"
      GROUP "SFC-O3"
      EXPRESSION ([pixel] >=  0.00000004 AND [pixel] < 0.00000005)
      STYLE
        COLORRANGE 78 252 190 159 252 108
        DATARANGE 0.00000004 0.00000005
      END
    END
    CLASS
      NAME "50 - 60"
      GROUP "SFC-O3"
      EXPRESSION ([pixel] >=  0.00000005 AND [pixel] < 0.00000006)
      STYLE
        COLORRANGE 159 252 108 239 252 56
        DATARANGE 0.00000005 0.00000006
      END
    END
    CLASS
      NAME "60 - 70"
      GROUP "SFC-O3"
      EXPRESSION ([pixel] >=  0.00000006 AND [pixel] < 0.00000007)
      STYLE
        COLORRANGE 239 252 56 252 187 44
        DATARANGE 0.00000006 0.00000007
      END
    END
    CLASS
      NAME "70 - 80"
      GROUP "SFC-O3"
      EXPRESSION ([pixel] >=  0.00000007 AND [pixel] < 0.00000008)
      STYLE
        COLORRANGE 252 187 44 251 100 32
        DATARANGE 0.00000007 0.00000008
      END
    END
    CLASS
      NAME "80 - 90"
      GROUP "SFC-O3"
      EXPRESSION ([pixel] >=  0.00000008 AND [pixel] < 0.00000009)
      STYLE
        COLORRANGE 251 100 32 251 18 27
        DATARANGE 0.00000008 0.00000009
      END
    END
    CLASS
      NAME "90 - 100"
      GROUP "SFC-O3"
      EXPRESSION ([pixel] >=  0.00000009 AND [pixel] < 0.0000001)
      STYLE
        COLORRANGE 251 18 27 196 8 19
        DATARANGE 0.00000009 0.0000001
      END
    END
    CLASS
      NAME ">= 100"
      GROUP "SFC-O3"
      EXPRESSION ([pixel] >=  0.0000001)
      STYLE
        COLORRANGE 196 8 19 0 0 0
        DATARANGE 0.0000001 0.0001
      END
    END