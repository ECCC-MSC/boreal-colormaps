    CLASSGROUP "SFC-NO"
    /* name_en: NO concentration
    name_fr: Concentration de NO
    unit: (10⁻⁹ mol/mol) */
    CLASS
      NAME "0.5 - 1"
      GROUP "SFC-NO"
      EXPRESSION ([pixel] >= 0.0000000005 AND [pixel] < 0.000000001)
      STYLE
        COLORRANGE 30 176 251 68 252 201
        DATARANGE 0 0.000000001
      END
    END
    CLASS
      NAME "1 - 2"
      GROUP "SFC-NO"
      EXPRESSION ([pixel] >= 0.000000001 AND [pixel] < 0.000000002)
      STYLE
        COLORRANGE 68 252 201 159 252 108
        DATARANGE 0.000000001 0.000000002
      END
    END
    CLASS
      NAME "2 - 3"
      GROUP "SFC-NO"
      EXPRESSION ([pixel] >=  0.000000002 AND [pixel] < 0.000000003)
      STYLE
        COLORRANGE 159 252 108 232 252 57
        DATARANGE 0.000000002 0.000000003
      END
    END
    CLASS
      NAME "3 - 4"
      GROUP "SFC-NO"
      EXPRESSION ([pixel] >=  0.000000003 AND [pixel] < 0.000000004)
      STYLE
        COLORRANGE 232 252 57 253 211 48
        DATARANGE 0.000000003 0.000000004
      END
    END
    CLASS
      NAME "4 - 5"
      GROUP "SFC-NO"
      EXPRESSION ([pixel] >= 0.000000004 AND [pixel] < 0.000000005)
      STYLE
        COLORRANGE 253 211 48 252 144 37
        DATARANGE 0.000000004 0.000000005
      END
    END
    CLASS
      NAME "5 - 6"
      GROUP "SFC-NO"
      EXPRESSION ([pixel] >= 0.000000005 AND [pixel] < 0.000000006)
      STYLE
        COLORRANGE 252 144 37 251 87 31
        DATARANGE 0.000000005 0.000000006
      END
    END
    CLASS
      NAME "6 - 7"
      GROUP "SFC-NO"
      EXPRESSION ([pixel] >= 0.000000006 AND [pixel] < 0.000000007)
      STYLE
        COLORRANGE 251 87 31 251 34 28
        DATARANGE 0.000000006 0.000000007
      END
    END
    CLASS
      NAME "7 - 8"
      GROUP "SFC-NO"
      EXPRESSION ([pixel] >= 0.000000007 AND [pixel] < 0.000000008)
      STYLE
        COLORRANGE 251 34 28 238 12 25
        DATARANGE 0.000000007 0.000000008
      END
    END
    CLASS
      NAME "8 - 9"
      GROUP "SFC-NO"
      EXPRESSION ([pixel] >= 0.000000008 AND [pixel] < 0.000000009)
      STYLE
        COLORRANGE 238 12 25 199 8 19
        DATARANGE 0.000000008 0.000000009
      END
    END
    CLASS
      NAME "9 - 10"
      GROUP "SFC-NO"
      EXPRESSION ([pixel] >= 0.000000009 AND [pixel] < 0.00000001)
      STYLE
        COLORRANGE 199 8 19 163 5 13
        DATARANGE 0.000000009 0.00000001
      END
    END
    CLASS
      NAME ">= 10"
      GROUP "SFC-NO"
      EXPRESSION ([pixel] >= 0.00000001)
      STYLE
        COLORRANGE 163 5 13 0 0 0
        DATARANGE  0.00000001  0.0001
      END
    END