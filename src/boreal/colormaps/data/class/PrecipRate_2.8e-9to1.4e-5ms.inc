    /* name_en: Precipitation rate
    name_fr: Taux de précipitation
    unit: (10⁻⁹ m/s) */
    CLASS
      NAME "2.8 - 14.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms"
      EXPRESSION ([pixel] >= 0.0000000028 AND [pixel] < 0.000000014)
      STYLE
        COLORRANGE 0 0 127 0 0 232
        DATARANGE 0.0000000028 0.000000014
      END
    END

    CLASS
      NAME "14.0 - 28.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms"
      EXPRESSION ([pixel] >=  0.000000014 AND [pixel] < 0.000000028)
      STYLE
        COLORRANGE 0 0 232 0 126 254
        DATARANGE 0.000000014 0.000000028
      END
    END

    CLASS
      NAME "28.0 - 140.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms"
      EXPRESSION ([pixel] >= 0.000000028 AND [pixel] < 0.00000014)
      STYLE
        COLORRANGE 0 126 254 25 253 229
        DATARANGE 0.000000028 0.00000014
      END
    END

    CLASS
      NAME "140.0 - 280.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms"
      EXPRESSION ([pixel] >= 0.00000014 AND [pixel] < 0.00000028)
      STYLE
        COLORRANGE 25 253 229 153 254 101
        DATARANGE 0.00000014 0.00000028
      END
    END

    CLASS
      NAME "280.0 - 1400.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms"
      EXPRESSION ([pixel] >= 0.00000028 AND [pixel] < 0.0000014)
      STYLE
        COLORRANGE 153 254 101 254 229 0
        DATARANGE 0.00000028 0.0000014
      END
    END

    CLASS
      NAME "1400.0 - 2800.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms"
      EXPRESSION ([pixel] >= 0.0000014 AND [pixel] < 0.0000028)
      STYLE
        COLORRANGE 254 229 0 254 101 0
        DATARANGE 0.0000014 0.0000028
      END
    END

    CLASS
      NAME "2800.0 - 5600.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms"
      EXPRESSION ([pixel] >= 0.0000028 AND [pixel] < 0.0000056)
      STYLE
        COLORRANGE 254 101 0 232 0 0
        DATARANGE 0.0000028 0.0000056
      END
    END

    CLASS
      NAME "5600.0 - 14000.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms"
      EXPRESSION ([pixel] >= 0.0000056 AND [pixel] < 0.000014)
      STYLE
        COLORRANGE 232 0 0 127 0 0
        DATARANGE 0.0000056 0.000014
      END
    END

    CLASS
      NAME ">= 14000.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms"
      EXPRESSION ([pixel] >= 0.000014)
      STYLE
        COLORRANGE 127 0 0 127 0 0
        DATARANGE 0.000014 0000.5
      END
    END
