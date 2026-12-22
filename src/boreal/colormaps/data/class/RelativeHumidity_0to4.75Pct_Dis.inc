    /* name_en: Relative humidity
    name_fr: Humidité relative
    unit: (%) */
    CLASS
      NAME "< 0.00"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION ([pixel] < 0.0)
      STYLE
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "0.00 - 0.25"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (0.00 <= [pixel]  AND [pixel] < 0.25)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "0.25 - 0.50"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (0.25 <= [pixel]  AND [pixel] < 0.50)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "0.50 - 0.75"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (0.50 <= [pixel]  AND [pixel] < 0.75)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "0.75 - 1.00"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (0.75 <= [pixel]  AND [pixel] < 1.00)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "1.00 - 1.25"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (1.00 <= [pixel]  AND [pixel] < 1.25)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "1.25 - 1.50"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (1.25 <= [pixel]  AND [pixel] < 1.50)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "1.50 - 1.75"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (1.50 <= [pixel]  AND [pixel] < 1.75)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "1.75 - 2.00"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (1.75 <= [pixel]  AND [pixel] < 2.00)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "2.00 - 2.25"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (2.00 <= [pixel]  AND [pixel] < 2.25)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "2.25 - 2.50"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (2.25 <= [pixel]  AND [pixel] < 2.50)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "2.50 - 2.75"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (2.50 <= [pixel]  AND [pixel] < 2.75)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "2.75 - 3.00"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (2.75 <= [pixel]  AND [pixel] < 3.00)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "3.00 - 3.25"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (3.00 <= [pixel]  AND [pixel] < 3.25)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "3.25 - 3.50"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (3.25 <= [pixel]  AND [pixel] < 3.50)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "3.50 - 3.75"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (3.50 <= [pixel]  AND [pixel] < 3.75)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "3.75 - 4.00"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (3.75 <= [pixel]  AND [pixel] < 4.00)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "4.00 - 4.25"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (4.00 <= [pixel]  AND [pixel] < 4.25)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "4.25 - 4.50"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (4.25 <= [pixel]  AND [pixel] < 4.50)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "4.50 - 4.75"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION (4.50 <= [pixel]  AND [pixel] < 4.75)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME ">= 4.75"
      GROUP "RelativeHumidity_0to4.75Pct_Dis"
      EXPRESSION ([pixel] >= 4.75)
      STYLE
        COLOR 127 0 0
      END
    END
