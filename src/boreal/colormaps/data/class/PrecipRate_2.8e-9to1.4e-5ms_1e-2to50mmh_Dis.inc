    CLASSGROUP "PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis"
    /* name_en: Precipitation rate
    name_fr: Taux de précipitation
    unit: (mm/h) */
    CLASS
      NAME "0.01 - 0.05"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis"
      EXPRESSION ([pixel] >= 0.0000000028 AND [pixel] < 0.000000014)
      STYLE
        COLOR 0 0 127
      END
    END

    CLASS
      NAME "0.05 - 0.1"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis"
      EXPRESSION ([pixel] >=  0.000000014 AND [pixel] < 0.000000028)
      STYLE
        COLOR 0 0 232
      END
    END

    CLASS
      NAME "0.1 - 0.5"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis"
      EXPRESSION ([pixel] >= 0.000000028 AND [pixel] < 0.00000014)
      STYLE
        COLOR 0 126 254
      END
    END

    CLASS
      NAME "0.5 - 1.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis"
      EXPRESSION ([pixel] >= 0.00000014 AND [pixel] < 0.00000028)
      STYLE
        COLOR 25 253 229
      END
    END

    CLASS
      NAME "1.0 - 5.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis"
      EXPRESSION ([pixel] >= 0.00000028 AND [pixel] < 0.0000014)
      STYLE
        COLOR 153 254 101
      END
    END

    CLASS
      NAME "5.0 - 10.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis"
      EXPRESSION ([pixel] >= 0.0000014 AND [pixel] < 0.0000028)
      STYLE
        COLOR 254 229 0
      END
    END

    CLASS
      NAME "10.0 - 20.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis"
      EXPRESSION ([pixel] >= 0.0000028 AND [pixel] < 0.0000056)
      STYLE
        COLOR 254 101 0
      END
    END

    CLASS
      NAME "20.0 - 50.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis"
      EXPRESSION ([pixel] >= 0.0000056 AND [pixel] < 0.000014)
      STYLE
        COLOR 232 0 0
      END
    END

    CLASS
      NAME ">= 50.0"
      GROUP "PrecipRate_2.8e-9to1.4e-5ms_1e-2to50mmh_Dis"
      EXPRESSION ([pixel] >= 0.000014)
      STYLE
        COLOR 127 0 0
      END
    END