    /* name_en: Relative humidity
    name_fr: Humidité relative
    unit: (%) */
    CLASS
      NAME "< 0.00"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] < 0.00)
      STYLE
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "0.00 - 0.05"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.00 AND [pixel] < 0.05)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "0.05 - 0.10"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.10)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "0.10 - 0.15"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.10 AND [pixel] < 0.15)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "0.15 - 0.20"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.15 AND [pixel] < 0.20)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "0.20 - 0.25"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.20 AND [pixel] < 0.25)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "0.25 - 0.30"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.25 AND [pixel] < 0.30)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "0.30 - 0.35"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.30 AND [pixel] < 0.35)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "0.35 - 0.40"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.35 AND [pixel] < 0.40)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "0.40 - 0.45"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.40 AND [pixel] < 0.45)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "0.45 - 0.50"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.45 AND [pixel] < 0.50)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "0.50 - 0.55"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.50 AND [pixel] < 0.55)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "0.55 - 0.60"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.55 AND [pixel] < 0.60)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "0.60 - 0.65"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.60 AND [pixel] < 0.65)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "0.65 - 0.70"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.65 AND [pixel] < 0.70)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "0.70 - 0.75"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.70 AND [pixel] < 0.75)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "0.75 - 0.80"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.75 AND [pixel] < 0.80)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "0.80 - 0.85"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.80 AND [pixel] < 0.85)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "0.85 - 0.90"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.85 AND [pixel] < 0.90)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "0.90 - 0.95"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.90 AND [pixel] < 0.95)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME ">= 0.95"
      GROUP "RelativeHumidity_0to0.95Pct_Dis"
      EXPRESSION ([pixel] >= 0.95)
      STYLE
        COLOR 127 0 0
      END
    END
