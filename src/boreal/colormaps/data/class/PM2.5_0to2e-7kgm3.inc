    /* name_en: PM₂.₅ concentration
    name_fr: Concentration de PM₂.₅
    unit: (10⁻⁹ kg/m³) */
    CLASS
      NAME "0 - 0.5"
      GROUP "PM2.5_0to2e-7kgm3"
      EXPRESSION ([pixel] >= 0.0 AND [pixel] < 0.0000000005)
      STYLE
        COLORRANGE 204 204 204 0 0 254
        DATARANGE 0.0 0.0000000005
      END
    END
    CLASS
      NAME "0.5 - 0.7"
      GROUP "PM2.5_0to2e-7kgm3"
      EXPRESSION ([pixel] >= 0.0000000005 AND [pixel] < 0.0000000007)
      STYLE
        COLORRANGE 0 0 254 0 135 225
        DATARANGE 0.0000000005 0.0000000007
      END
    END
    CLASS
      NAME "0.7 - 1"
      GROUP "PM2.5_0to2e-7kgm3"
      EXPRESSION ([pixel] >= 0.0000000007 AND [pixel] < 0.000000001)
      STYLE
        COLORRANGE 0 135 225 0 204 255
        DATARANGE 0.0000000007 0.000000001
      END
    END
    CLASS
      NAME "1 - 3"
      GROUP "PM2.5_0to2e-7kgm3"
      EXPRESSION ([pixel] >= 0.000000001 AND [pixel] < 0.000000003)
      STYLE
        COLORRANGE 0 204 255 123 224 107
        DATARANGE 0.000000001 0.000000003
      END
    END
    CLASS
      NAME "3 - 5"
      GROUP "PM2.5_0to2e-7kgm3"
      EXPRESSION ([pixel] >= 0.000000003 AND [pixel] < 0.000000005)
      STYLE
        COLORRANGE 123 224 107 255 255 0
        DATARANGE 0.000000003 0.000000005
      END
    END
    CLASS
      NAME "5 - 7"
      GROUP "PM2.5_0to2e-7kgm3"
      EXPRESSION ([pixel] >= 0.000000005 AND [pixel] < 0.000000007)
      STYLE
        COLORRANGE 255 255 0 249 202 0
        DATARANGE 0.000000005 0.000000007
      END
    END
    CLASS
      NAME "7 - 10"
      GROUP "PM2.5_0to2e-7kgm3"
      EXPRESSION ([pixel] >= 0.000000007 AND [pixel] < 0.00000001)
      STYLE
        COLORRANGE 249 202 0 254 127 0
        DATARANGE 0.000000007 0.00000001
      END
    END
    CLASS
      NAME "10 - 50"
      GROUP "PM2.5_0to2e-7kgm3"
      EXPRESSION ([pixel] >= 0.00000001 AND [pixel] < 0.00000005)
      STYLE
        COLORRANGE 254 127 0 254 0 0
        DATARANGE 0.00000001 0.00000005
      END
    END
    CLASS
      NAME "50 - 100"
      GROUP "PM2.5_0to2e-7kgm3"
      EXPRESSION ([pixel] >= 0.00000005 AND [pixel] < 0.0000001)
      STYLE
        COLORRANGE 254 0 0 127 0 0
        DATARANGE 0.00000005 0.0000001
      END
    END
    CLASS
      NAME "100 - 200"
      GROUP "PM2.5_0to2e-7kgm3"
      EXPRESSION ([pixel] >= 0.0000001 AND [pixel] < 0.0000002)
      STYLE
        COLORRANGE 127 0 0 0 0 0
        DATARANGE 0.0000001 0.0000002
      END
    END
    CLASS
      NAME ">= 200"
      GROUP "PM2.5_0to2e-7kgm3"
      EXPRESSION ([pixel] >= 0.0000002 AND [pixel] < 0.000005)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 0.0000002 0.000005
      END
    END