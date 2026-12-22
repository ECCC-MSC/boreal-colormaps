    CLASSGROUP "RelativeHumidity_0to4.75Pct"
    /* name_en: Relative humidity
    name_fr: Humidité relative
    unit: (%) */
    CLASS
      NAME "< 0"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION ([pixel] < 0.0)
      STYLE
        COLORRANGE 255 255 255 255 255 255
        DATARANGE -0.5 0.0
      END
    END
    
    CLASS
      NAME "0.00 - 0.25"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (0.00 <= [pixel]  AND [pixel] < 0.25)
      STYLE
        COLORRANGE   0 0 121 0 0 171
        DATARANGE  0.00 0.25
      END
    END
    
    CLASS
      NAME "0.25 - 0.50"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (0.25 <= [pixel]  AND [pixel] < 0.50)
      STYLE
        COLORRANGE   0 0 171  0 0 216
        DATARANGE  0.25 0.50
      END
    END
    
    CLASS
      NAME "0.50 - 0.75"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (0.50 <= [pixel]  AND [pixel] < 0.75)
      STYLE
        COLORRANGE   0 0 216 0 9 254
        DATARANGE  0.50 0.75
      END
    END
    
    CLASS
      NAME "0.75 - 1.00"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (0.75 <= [pixel]  AND [pixel] < 1.00)
      STYLE
        COLORRANGE   0 9 254 0 76 254
        DATARANGE  0.75 1.00
      END
    END
    
    CLASS
      NAME "1.00 - 1.25"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (1.00 <= [pixel]  AND [pixel] < 1.25)
      STYLE
        COLORRANGE   0 76 254  0 143 254
        DATARANGE  1.00 1.25
      END
    END
    
    CLASS
      NAME "1.25 - 1.50"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (1.25 <= [pixel]  AND [pixel] < 1.50)
      STYLE
        COLORRANGE   0 143 254 0 209 254
        DATARANGE  1.25 1.50
      END
    END
    
    CLASS
      NAME "1.50 - 1.75"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (1.50 <= [pixel]  AND [pixel] < 1.75)
      STYLE
        COLORRANGE   0 209 254 18 253 236
        DATARANGE  1.50 1.75
      END
    END
    
    CLASS
      NAME "1.75 - 2.00"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (1.75 <= [pixel]  AND [pixel] < 2.00)
      STYLE
        COLORRANGE   18 253 236 72 253 182
        DATARANGE  1.75 2.00
      END
    END
    
    CLASS
      NAME "2.00 - 2.25"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (2.00 <= [pixel]  AND [pixel] < 2.25)
      STYLE
        COLORRANGE   72 253 182 126 253 128
        DATARANGE  2.00 2.25
      END
    END
    
    CLASS
      NAME "2.25 - 2.50"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (2.25 <= [pixel]  AND [pixel] < 2.50)
      STYLE
        COLORRANGE   126 253 128 179 254 75
        DATARANGE  2.25 2.50
      END
    END
    
    CLASS
      NAME "2.50 - 2.75"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (2.50 <= [pixel]  AND [pixel] < 2.75)
      STYLE
        COLORRANGE   179 254 75 233 254 21
        DATARANGE  2.50 2.75
      END
    END
    
    CLASS
      NAME "2.75 - 3.00"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (2.75 <= [pixel]  AND [pixel] < 3.00)
      STYLE
        COLORRANGE   233 254 21 254 222 0
        DATARANGE  2.75 3.00
      END
    END
    
    CLASS
      NAME "3.00 - 3.25"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (3.00 <= [pixel]  AND [pixel] < 3.25)
      STYLE
        COLORRANGE   254 222 0 254 169 0
        DATARANGE  3.00 3.25
      END
    END
    
    CLASS
      NAME "3.25 - 3.50"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (3.25 <= [pixel]  AND [pixel] < 3.50)
      STYLE
        COLORRANGE   254 169 0 254 115 0
        DATARANGE  3.25 3.50
      END
    END
    
    CLASS
      NAME "3.50 - 3.75"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (3.50 <= [pixel]  AND [pixel] < 3.75)
      STYLE
        COLORRANGE   254 115 0 254 61 0
        DATARANGE  3.50 3.75
      END
    END
    
    CLASS
      NAME "3.75 - 4.00"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (3.75 <= [pixel]  AND [pixel] < 4.00)
      STYLE
        COLORRANGE   254 61 0 254 8 0
        DATARANGE  3.75 4.00
      END
    END
    
    CLASS
      NAME "4.00 - 4.25"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (4.00 <= [pixel]  AND [pixel] < 4.25)
      STYLE
        COLORRANGE   254 8 0 216 0 0
        DATARANGE  4.00 4.25
      END
    END
    
    CLASS
      NAME "4.25 - 4.50"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (4.25 <= [pixel]  AND [pixel] < 4.50)
      STYLE
        COLORRANGE   216 0 0  171 0 0
        DATARANGE  4.25 4.50
      END
    END
    
    CLASS
      NAME "4.50 - 4.75"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION (4.50 <= [pixel]  AND [pixel] < 4.75)
      STYLE
        COLORRANGE   171 0 0 127 0 0
        DATARANGE  4.50 4.75
      END
    END
    
    CLASS
      NAME ">= 4.75"
      GROUP "RelativeHumidity_0to4.75Pct"
      EXPRESSION ([pixel] >= 4.75)
      STYLE
        COLORRANGE   127 0 0 61 0 0
        DATARANGE  4.75 5.00
      END
    END
