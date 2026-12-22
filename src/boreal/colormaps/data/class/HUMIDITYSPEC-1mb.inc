    /* name_en: Specific humidity
    name_fr: Humidité spécifique
    unit: (kg/kg) */
    CLASS
      NAME "0.0000000 - 0.0000034"
      GROUP "HUMIDITYSPEC_1mb"
      EXPRESSION ([pixel] > 0.0000000 AND [pixel] < 0.0000034)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "0.0000034 - 0.0000036"
      GROUP "HUMIDITYSPEC_1mb"
      EXPRESSION ([pixel] >= 0.0000034 AND [pixel] < 0.0000036)
      STYLE
        COLOR 0 63 254
      END
    END
    
    CLASS
      NAME "0.0000036 - 0.0000038"
      GROUP "HUMIDITYSPEC_1mb"
      EXPRESSION ([pixel] >= 0.0000036 AND [pixel] < 0.0000038)
      STYLE
        COLOR 51 253 203
      END
    END
    
    CLASS
      NAME "0.0000038 - 0.000004"
      GROUP "HUMIDITYSPEC_1mb"
      EXPRESSION ([pixel] >= 0.0000038 AND [pixel] < 0.000004)
      STYLE
        COLOR 102 253 150
      END
    END
    
    CLASS
      NAME "0.000004 - 0.0000042"
      GROUP "HUMIDITYSPEC_1mb"
      EXPRESSION ([pixel] >= 0.000004 AND [pixel] < 0.0000042)
      STYLE
        COLOR 153 254 101
      END
    END
    
    CLASS
      NAME "0.0000042 - 0.0000044"
      GROUP "HUMIDITYSPEC_1mb"
      EXPRESSION ([pixel] >= 0.0000042 AND [pixel] < 0.0000044)
      STYLE
        COLOR 204 254 50
      END
    END
    
    CLASS
      NAME "0.0000044 - 0.0000046"
      GROUP "HUMIDITYSPEC_1mb"
      EXPRESSION ([pixel] >= 0.0000044 AND [pixel] < 0.0000046)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "0.0000046 - 0.0000048"
      GROUP "HUMIDITYSPEC_1mb"
      EXPRESSION ([pixel] >= 0.0000046 AND [pixel] < 0.0000048)
      STYLE
        COLOR 254 140 0
      END
    END
    
    CLASS
      NAME "0.0000048 - 0.000005"
      GROUP "HUMIDITYSPEC_1mb"
      EXPRESSION ([pixel] >= 0.0000048 AND [pixel] < 0.000005)
      STYLE
        COLOR 254 95 0
      END
    END
    
    CLASS
      NAME "0.000005 - 0.0000052"
      GROUP "HUMIDITYSPEC_1mb"
      EXPRESSION ([pixel] >= 0.000005 AND [pixel] < 0.0000052)
      STYLE
        COLOR 190 50 0
      END
    END
    
    CLASS
      NAME ">= 0.0000052"
      GROUP "HUMIDITYSPEC_1mb"
      EXPRESSION ([pixel] >= 0.0000052)
      STYLE
        COLOR 127 0 0
      END
    END
