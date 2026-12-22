    CLASSGROUP "SFC-NO2"
    /* name_en: NO₂ concentration
    name_fr: Concentration de NO₂
    unit: (10⁻⁹ mol/mol) */
    CLASS
      NAME "0.5 - 3"
      GROUP "SFC-NO2"
      EXPRESSION ([pixel] >= 0.0000000005 AND [pixel] < 0.000000003)
      STYLE
        COLORRANGE 36 210 252 106 251 160
        DATARANGE 0 0.000000003
      END
    END
    CLASS
      NAME "3 - 6"
      GROUP "SFC-NO2"
      EXPRESSION ([pixel] >= 0.000000003 AND [pixel] < 0.000000006)
      STYLE
        COLORRANGE 106 251 160 201 252 73
        DATARANGE 0.000000003 0.000000009
      END
    END
    CLASS
      NAME "6 - 9"
      GROUP "SFC-NO2"
      EXPRESSION ([pixel] >=  0.000000006 AND [pixel] < 0.000000009)
      STYLE
        COLORRANGE 201 252 73 253 222 50
        DATARANGE 0.000000006 0.000000009
      END
    END
    CLASS
      NAME "9 - 12"
      GROUP "SFC-NO2"
      EXPRESSION ([pixel] >=  0.000000009 AND [pixel] < 0.000000012)
      STYLE
        COLORRANGE 253 222 50 252 144 37
        DATARANGE 0.000000009 0.000000012
      END
    END
    CLASS
      NAME "12 - 15"
      GROUP "SFC-NO2"
      EXPRESSION ([pixel] >= 0.000000012 AND [pixel] < 0.000000015)
      STYLE
        COLORRANGE 252 144 37 251 79 30
        DATARANGE 0.000000012 0.000000015
      END
    END
    CLASS
      NAME "15 - 18"
      GROUP "SFC-NO2"
      EXPRESSION ([pixel] >= 0.000000015 AND [pixel] < 0.000000018)
      STYLE
        COLORRANGE 251 79 30 251 16 27
        DATARANGE 0.000000015 0.000000018
      END
    END
    CLASS
      NAME "18 - 21"
      GROUP "SFC-NO2"
      EXPRESSION ([pixel] >= 0.000000018 AND [pixel] < 0.000000021)
      STYLE
        COLORRANGE 251 16 27 216 9 22
        DATARANGE 0.000000018 0.000000021
      END
    END
    CLASS
      NAME "21 - 24"
      GROUP "SFC-NO2"
      EXPRESSION ([pixel] >= 0.000000021 AND [pixel] < 0.000000024)
      STYLE
        COLORRANGE 216 9 22 107 6 14
        DATARANGE 0.000000021 0.000000024
      END
    END
    CLASS
      NAME ">= 24"
      GROUP "SFC-NO2"
      EXPRESSION ([pixel] >= 0.000000024)
      STYLE
        COLORRANGE 107 6 14 0 0 0
        DATARANGE  0.000000024  0.0001
      END
    END