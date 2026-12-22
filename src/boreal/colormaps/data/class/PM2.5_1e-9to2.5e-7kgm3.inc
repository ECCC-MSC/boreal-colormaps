    /* name_en: PM₂.₅ concentration
    name_fr: Concentration de PM₂.₅
    unit: (10⁻⁹ kg/m³) */
    CLASS
      NAME "1 - 5"
      GROUP "PM2.5_1e-9to2.5e-7kgm3"
      EXPRESSION ([pixel] >= 0.000000001 AND [pixel] < 0.000000005)
      STYLE
        COLORRANGE 204 204 204 0 0 254
        DATARANGE 0.000000001 0.000000005
      END
    END
    CLASS
      NAME "5 - 10"
      GROUP "PM2.5_1e-9to2.5e-7kgm3"
      EXPRESSION ([pixel] >= 0.000000005 AND [pixel] < 0.00000001)
      STYLE
        COLORRANGE 0 0 254 0 135 225
        DATARANGE 0.000000005 0.00000001
      END
    END
    CLASS
      NAME "10 - 20"
      GROUP "PM2.5_1e-9to2.5e-7kgm3"
      EXPRESSION ([pixel] >= 0.00000001 AND [pixel] < 0.00000002)
      STYLE
        COLORRANGE 0 135 225 0 204 255
        DATARANGE 0.00000001  0.00000002
      END
    END
    CLASS
      NAME "20 - 40"
      GROUP "PM2.5_1e-9to2.5e-7kgm3"
      EXPRESSION ([pixel] >=  0.00000002 AND [pixel] < 0.00000004)
      STYLE
        COLORRANGE 0 204 255 123 224 107
        DATARANGE  0.00000002 0.00000004
      END
    END
    CLASS
      NAME "40 - 60"
      GROUP "PM2.5_1e-9to2.5e-7kgm3"
      EXPRESSION ([pixel] >= 0.00000004 AND [pixel] < 0.00000006)
      STYLE
        COLORRANGE 123 224 107 255 255 0
        DATARANGE 0.00000004 0.00000006
      END
    END
    CLASS
      NAME "60 - 80"
      GROUP "PM2.5_1e-9to2.5e-7kgm3"
      EXPRESSION ([pixel] >= 0.00000006 AND [pixel] < 0.00000008)
      STYLE
        COLORRANGE 255 255 0 249 202 0
        DATARANGE 0.00000006 0.00000008
      END
    END
    CLASS
      NAME "80 - 100"
      GROUP "PM2.5_1e-9to2.5e-7kgm3"
      EXPRESSION ([pixel] >= 0.00000008 AND [pixel] < 0.0000001)
      STYLE
        COLORRANGE 249 202 0 254 127 0
        DATARANGE  0.00000008  0.0000001
      END
    END
    CLASS
      NAME "100 - 150"
      GROUP "PM2.5_1e-9to2.5e-7kgm3"
      EXPRESSION ([pixel] >= 0.0000001 AND [pixel] < 0.00000015)
      STYLE
        COLORRANGE 254 127 0 254 0 0
        DATARANGE  0.0000001 0.00000015
      END
    END
    CLASS
      NAME "150 - 200"
      GROUP "PM2.5_1e-9to2.5e-7kgm3"
      EXPRESSION ([pixel] >= 0.00000015 AND [pixel] < 0.0000002)
      STYLE
        COLORRANGE 254 0 0 127 0 0
        DATARANGE 0.00000015 0.0000002
      END
    END
    CLASS
      NAME "200 - 250"
      GROUP "PM2.5_1e-9to2.5e-7kgm3"
      EXPRESSION ([pixel] >= 0.0000002 AND [pixel] < 0.00000025)
      STYLE
        COLORRANGE 127 0 0 0 0 0
        DATARANGE 0.0000002 0.00000025
      END
    END
    CLASS
      NAME ">= 250"
      GROUP "PM2.5_1e-9to2.5e-7kgm3"
      EXPRESSION ([pixel] >= 0.00000025 AND [pixel] <= 0.000005)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 0.00000025 0.000005
      END
    END
