    /* name_en: Température
    name_fr: Temperature
    unit: (°C) */
    CLASS
      NAME "-2.5 0"
      GROUP "Temperature_-2.5to2.5C_Dis"
      EXPRESSION ([pixel] >= -2.5 AND [pixel] < 0)
      STYLE
        COLOR 153 204 254
      END
    END
    
    CLASS
      NAME "0 2.5"
      GROUP "Temperature_-2.5to2.5C_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 2.5)
      STYLE
        COLOR 254 123 130
      END
    END
    
