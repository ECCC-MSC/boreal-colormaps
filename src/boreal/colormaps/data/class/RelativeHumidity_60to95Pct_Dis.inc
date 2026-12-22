    /* name_en: Relative humidity
    name_fr: Humidité relative
    unit: (%) */
    CLASS
      NAME "0 - 60"
      GROUP "RelativeHumidity_60to95Pct_Dis"
      EXPRESSION ([pixel] >= 0.00 AND [pixel] < 60.00)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "60 - 70"
      GROUP "RelativeHumidity_60to95Pct_Dis"
      EXPRESSION ([pixel] >= 60.00 AND [pixel] < 70.00)
      STYLE
        COLOR 114 179 241
      END
    END
    
    CLASS
      NAME "70 - 80"
      GROUP "RelativeHumidity_60to95Pct_Dis"
      EXPRESSION ([pixel] >= 70.00 AND [pixel] < 80.00)
      STYLE
        COLOR 145 145 145
      END
    END
    
    CLASS
      NAME "80 - 90"
      GROUP "RelativeHumidity_60to95Pct_Dis"
      EXPRESSION ([pixel] >= 80.00 AND [pixel] < 90.00)
      STYLE
        COLOR 254 187 187
      END
    END
    
    CLASS
      NAME "90 - 95"
      GROUP "RelativeHumidity_60to95Pct_Dis"
      EXPRESSION ([pixel] >= 90.00 AND [pixel] < 95.00)
      STYLE
        COLOR 254 83 83
      END
    END
    
    CLASS
      NAME ">= 95"
      GROUP "RelativeHumidity_60to95Pct_Dis"
      EXPRESSION ([pixel] >= 95.00)
      STYLE
        COLOR 254 0 0
      END
    END
