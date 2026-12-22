    /* name_en: Specific humidity
    name_fr: Humidité spécifique
    unit: (kg/kg) */
    CLASS
      NAME "0.000000 0.000001"
      GROUP "HUMIDITYSPEC_5_30"
      EXPRESSION ([pixel] > 0.000000 AND [pixel] < 0.000001)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "0.000001 - 0.0000015"
      GROUP "HUMIDITYSPEC_5_30"
      EXPRESSION ([pixel] >= 0.000001 AND [pixel] < 0.0000015)
      STYLE
        COLOR 0 63 254
      END
    END
    
    CLASS
      NAME "0.0000015 - 0.000002"
      GROUP "HUMIDITYSPEC_5_30"
      EXPRESSION ([pixel] >= 0.0000015 AND [pixel] < 0.000002)
      STYLE
        COLOR 51 253 203
      END
    END
    
    CLASS
      NAME "0.000002 - 0.0000025"
      GROUP "HUMIDITYSPEC_5_30"
      EXPRESSION ([pixel] >= 0.000002 AND [pixel] < 0.0000025)
      STYLE
        COLOR 102 253 150
      END
    END
    
    CLASS
      NAME "0.0000025 - 0.000003"
      GROUP "HUMIDITYSPEC_5_30"
      EXPRESSION ([pixel] >= 0.0000025 AND [pixel] < 0.000003)
      STYLE
        COLOR 153 254 101
      END
    END
    
    CLASS
      NAME "0.000003 - 0.0000035"
      GROUP "HUMIDITYSPEC_5_30"
      EXPRESSION ([pixel] >= 0.000003 AND [pixel] < 0.0000035)
      STYLE
        COLOR 204 254 50
      END
    END
    
    CLASS
      NAME "0.0000035 - 0.000004"
      GROUP "HUMIDITYSPEC_5_30"
      EXPRESSION ([pixel] >= 0.0000035 AND [pixel] < 0.000004)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "0.000004 - 0.0000045"
      GROUP "HUMIDITYSPEC_5_30"
      EXPRESSION ([pixel] >= 0.000004 AND [pixel] < 0.0000045)
      STYLE
        COLOR 254 140 0
      END
    END
    
    CLASS
      NAME "0.0000045 - 0.000005"
      GROUP "HUMIDITYSPEC_5_30"
      EXPRESSION ([pixel] >= 0.0000045 AND [pixel] < 0.000005)
      STYLE
        COLOR 254 95 0
      END
    END
    
    CLASS
      NAME "0.000005 - 0.0000055"
      GROUP "HUMIDITYSPEC_5_30"
      EXPRESSION ([pixel] >= 0.000005 AND [pixel] < 0.0000055)
      STYLE
        COLOR 190 50 0
      END
    END
    
    CLASS
      NAME ">= 0.0000055"
      GROUP "HUMIDITYSPEC_5_30"
      EXPRESSION ([pixel] >= 0.0000055)
      STYLE
        COLOR 127 0 0
      END
    END
