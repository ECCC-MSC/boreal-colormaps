    CLASSGROUP "RelativeHumidity_0to0.95Pct"
    /* name_en: Relative humidity
    name_fr: Humidité relative
    unit: (%) */
    CLASS
      NAME "< 0.00"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] < 0.00)
      STYLE
        COLORRANGE 255 255 255 255 255 255
        DATARANGE -0.1 0.0
      END
    END
    
    CLASS
      NAME "0.00 - 0.05"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.00 AND [pixel] < 0.05)
      STYLE
        COLORRANGE 0 0 127 0 0 169
        DATARANGE 0.0 0.05
      END
    END
    
    CLASS
      NAME "0.05 - 0.10"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.10)
      STYLE
        COLORRANGE 0 0 169 0 0 211
        DATARANGE 0.05 0.1
      END
    END
    
    CLASS
      NAME "0.10 - 0.15"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.10 AND [pixel] < 0.15)
      STYLE
        COLORRANGE 0 0 211 0 0 254
        DATARANGE 0.1 0.15
      END
    END
    
    CLASS
      NAME "0.15 - 0.20"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.15 AND [pixel] < 0.20)
      STYLE
        COLORRANGE 0 0 254 0 63 254
        DATARANGE 0.15 0.2
      END
    END
    
    CLASS
      NAME "0.20 - 0.25"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.20 AND [pixel] < 0.25)
      STYLE
        COLORRANGE 0 63 254 0 126 254
        DATARANGE 0.2 0.25
      END
    END
    
    CLASS
      NAME "0.25 - 0.30"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.25 AND [pixel] < 0.30)
      STYLE
        COLORRANGE 0 126 254 0 189 254
        DATARANGE 0.25 0.3
      END
    END
    
    CLASS
      NAME "0.30 - 0.35"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.30 AND [pixel] < 0.35)
      STYLE
        COLORRANGE 0 189 254 0 253 255
        DATARANGE 0.3 0.35
      END
    END
    
    CLASS
      NAME "0.35 - 0.40"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.35 AND [pixel] < 0.40)
      STYLE
        COLORRANGE 0 253 255 51 253 203
        DATARANGE 0.35 0.4
      END
    END
    
    CLASS
      NAME "0.40 - 0.45"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.40 AND [pixel] < 0.45)
      STYLE
        COLORRANGE 51 253 203 102 253 152
        DATARANGE 0.4 0.45
      END
    END
    
    CLASS
      NAME "0.45 - 0.50"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.45 AND [pixel] < 0.50)
      STYLE
        COLORRANGE 102 253 152 153 254 101
        DATARANGE 0.45 0.50
      END
    END
    
    CLASS
      NAME "0.50 - 0.55"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.50 AND [pixel] < 0.55)
      STYLE
        COLORRANGE 153 254 101 204 254 50
        DATARANGE 0.5 0.55
      END
    END
    
    CLASS
      NAME "0.55 - 0.60"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.55 AND [pixel] < 0.60)
      STYLE
        COLORRANGE 204 254 50 255 255 0
        DATARANGE 0.55 0.6
      END
    END
    
    CLASS
      NAME "0.60 - 0.65"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.60 AND [pixel] < 0.65)
      STYLE
        COLORRANGE 255 255 0 254 203 0
        DATARANGE 0.6 0.65
      END
    END
    
    CLASS
      NAME "0.65 - 0.70"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.65 AND [pixel] < 0.70)
      STYLE
        COLORRANGE 254 203 0 254 153 0
        DATARANGE 0.65 0.7
      END
    END
    
    CLASS
      NAME "0.70 - 0.75"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.70 AND [pixel] < 0.75)
      STYLE
        COLORRANGE 254 153 0 254 101 0
        DATARANGE 0.7 0.75
      END
    END
    
    CLASS
      NAME "0.75 - 0.80"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.75 AND [pixel] < 0.80)
      STYLE
        COLORRANGE 254 101 0 254 50 0
        DATARANGE 0.75 0.8
      END
    END
    
    CLASS
      NAME "0.80 - 0.85"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.80 AND [pixel] < 0.85)
      STYLE
        COLORRANGE 254 50 0 254 0 0
        DATARANGE 0.8 0.85
      END
    END
    
    CLASS
      NAME "0.85 - 0.90"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.85 AND [pixel] < 0.90)
      STYLE
        COLORRANGE 254 0 0 211 0 0
        DATARANGE 0.85 0.9
      END
    END
    
    CLASS
      NAME "0.90 - 0.95"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.90 AND [pixel] < 0.95)
      STYLE
        COLORRANGE 211 0 0 169 0 0
        DATARANGE 0.9 0.95
      END
    END
    
    CLASS
      NAME ">= 0.95"
      GROUP "RelativeHumidity_0to0.95Pct"
      EXPRESSION ([pixel] >= 0.95)
      STYLE
        COLORRANGE 169 0 0 127 0 0
        DATARANGE 0.95 1.0
      END
    END
