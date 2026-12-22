    CLASSGROUP "PrecipRate_2.8e-9to1.4e-5ms_Dis"
    /* name_en: Precipitation rate
    name_fr: Taux de précipitation
    unit: (10⁻⁹ m/s) */
    CLASS
      NAME "2.8 - 14.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_Dis"
      EXPRESSION ([pixel] >= 0.0000000028 AND [pixel] < 0.000000014)
      STYLE
        COLOR 0 0 127
      END
    END

    CLASS
      NAME "14.0 - 28.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_Dis"
      EXPRESSION ([pixel] >=  0.000000014 AND [pixel] < 0.000000028)
      STYLE
        COLOR 0 0 232
      END
    END

    CLASS
      NAME "28.0 - 140.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_Dis"
      EXPRESSION ([pixel] >= 0.000000028 AND [pixel] < 0.00000014)
      STYLE
        COLOR 0 126 254
      END
    END

    CLASS
      NAME "140.0 - 280.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_Dis"
      EXPRESSION ([pixel] >= 0.00000014 AND [pixel] < 0.00000028)
      STYLE
        COLOR 25 253 229
      END
    END

    CLASS
      NAME "280.0 - 1400.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_Dis"
      EXPRESSION ([pixel] >= 0.00000028 AND [pixel] < 0.0000014)
      STYLE
        COLOR 153 254 101
      END
    END

    CLASS
      NAME "1400.0 - 2800.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_Dis"
      EXPRESSION ([pixel] >= 0.0000014 AND [pixel] < 0.0000028)
      STYLE
        COLOR 254 229 0
      END
    END

    CLASS
      NAME "2800.0 - 5600.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_Dis"
      EXPRESSION ([pixel] >= 0.0000028 AND [pixel] < 0.0000056)
      STYLE
        COLOR 254 101 0
      END
    END

    CLASS
      NAME "5600.0 - 14000.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_Dis"
      EXPRESSION ([pixel] >= 0.0000056 AND [pixel] < 0.000014)
      STYLE
        COLOR 232 0 0
      END
    END

    CLASS
      NAME ">= 14000.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_Dis"
      EXPRESSION ([pixel] >= 0.000014)
      STYLE
        COLOR 127 0 0
      END
    END