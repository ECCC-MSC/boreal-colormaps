    CLASSGROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
    /* name_en: PM₂.₅ concentration: entire column
    name_fr: Concentration de PM₂.₅ : intégral de la colonne
    unit: (10⁻⁷ kg/m²) */
    CLASS
      NAME "1 - 5"
      GROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
      EXPRESSION ([pixel] >= 0.0000001 AND [pixel] < 0.0000005)
      STYLE
        COLORRANGE 204 204 204 0 0 254
        DATARANGE 0 0.0000005
      END
    END
    CLASS
      NAME "5 - 7"
      GROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
      EXPRESSION ([pixel] >= 0.0000005 AND [pixel] < 0.0000007)
      STYLE
        COLORRANGE 0 0 254 0 135 225
        DATARANGE 0.0000005 0.0000007
      END
    END
    CLASS
      NAME "7 - 10"
      GROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
      EXPRESSION ([pixel] >=  0.0000007 AND [pixel] < 0.000001)
      STYLE
        COLORRANGE 0 135 225 0 204 255
        DATARANGE 0.0000007 0.000001
      END
    END
    CLASS
      NAME "10 - 30"
      GROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
      EXPRESSION ([pixel] >= 0.000001 AND [pixel] < 0.000003)
      STYLE
        COLORRANGE 0 204 255 123 224 107
        DATARANGE 0.000001 0.000003
      END
    END
    CLASS
      NAME "30 - 50"
      GROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
      EXPRESSION ([pixel] >= 0.000003 AND [pixel] < 0.000005)
      STYLE
        COLORRANGE 123 224 107 255 255 0
        DATARANGE 0.000003 0.000005
      END
    END
    CLASS
      NAME "50 - 70"
      GROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
      EXPRESSION ([pixel] >= 0.000005 AND [pixel] < 0.000007)
      STYLE
        COLORRANGE 255 255 0 249 202 0
        DATARANGE 0.000005 0.000007
      END
    END
    CLASS
      NAME "70 - 100"
      GROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
      EXPRESSION ([pixel] >= 0.000007 AND [pixel] < 0.00001)
      STYLE
        COLORRANGE 249 202 0 254 127 0
        DATARANGE  0.000007  0.00001
      END
    END
    CLASS
      NAME "100 - 500"
      GROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
      EXPRESSION ([pixel] >= 0.00001 AND [pixel] < 0.00005)
      STYLE
        COLORRANGE 254 127 0 254 0 0
        DATARANGE  0.00001 0.00005
      END
    END
    CLASS
      NAME "500 - 1000"
      GROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
      EXPRESSION ([pixel] >= 0.00005 AND [pixel] < 0.0001)
      STYLE
        COLORRANGE 254 0 0 127 0 0
        DATARANGE 0.00005 0.0001
      END
    END
    CLASS
      NAME "1000 - 2000"
      GROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.0002)
      STYLE
        COLORRANGE 127 0 0 0 0 0
        DATARANGE 0.0001 0.0002
      END
    END
    CLASS
      NAME ">= 2000"
      GROUP "PM2.5_EAtm_1e-7to2e-4kgm2"
      EXPRESSION ([pixel] >= 0.0002 AND [pixel] < 0.001)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 0.0002 0.001
      END
    END