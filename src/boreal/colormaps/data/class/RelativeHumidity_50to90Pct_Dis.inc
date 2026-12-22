    /* name_en: Relative humidity
    name_fr: Humidité relative
    unit: (%) */
    CLASS
      NAME "0 - 50"
      GROUP "RelativeHumidity_50to90Pct_Dis"
      EXPRESSION ([pixel] >= 0.00 AND [pixel] < 50.00)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    
    CLASS
      NAME "50 - 70"
      GROUP "RelativeHumidity_50to90Pct_Dis"
      EXPRESSION ([pixel] >= 50.00 AND [pixel] < 70.00)
      STYLE
        COLOR 191 254 254
      END
    END
    
    CLASS
      NAME "70 - 90"
      GROUP "RelativeHumidity_50to90Pct_Dis"
      EXPRESSION ([pixel] >= 70.00 AND [pixel] < 90.00)
      STYLE
        COLOR 130 195 254
      END
    END
    
    CLASS
      NAME ">= 90"
      GROUP "RelativeHumidity_50to90Pct_Dis"
      EXPRESSION ([pixel] >= 90.00)
      STYLE
        COLOR 56 118 181
      END
    END