    /* name_en: Relative humidity
    name_fr: Humidité relative
    unit: (%) */
    CLASS
      NAME "< 0.000"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION ([pixel] < 0.000)
      STYLE
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "0.000 - 0.005"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.000 <= [pixel]  AND [pixel] < 0.005)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "0.005 - 0.010"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.005 <= [pixel]  AND [pixel] < 0.010)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "0.010 - 0.015"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.010 <= [pixel]  AND [pixel] < 0.015)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "0.015 - 0.020"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.015 <= [pixel]  AND [pixel] < 0.020)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "0.020 - 0.025"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.020 <= [pixel]  AND [pixel] < 0.025)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "0.025 - 0.030"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.025 <= [pixel]  AND [pixel] < 0.030)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "0.030 - 0.035"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.030 <= [pixel]  AND [pixel] < 0.035)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "0.035 - 0.040"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.035 <= [pixel]  AND [pixel] < 0.040)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "0.040 - 0.045"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.040 <= [pixel]  AND [pixel] < 0.045)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "0.045 - 0.050"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.045 <= [pixel]  AND [pixel] < 0.050)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "0.050 - 0.055"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.050 <= [pixel]  AND [pixel] < 0.055)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "0.055 - 0.060"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.055 <= [pixel]  AND [pixel] < 0.060)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "0.060 - 0.065"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.060 <= [pixel]  AND [pixel] < 0.065)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "0.065 - 0.070"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.065 <= [pixel]  AND [pixel] < 0.070)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "0.070 - 0.075"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.070 <= [pixel]  AND [pixel] < 0.075)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "0.075 - 0.080"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.075 <= [pixel]  AND [pixel] < 0.080)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "0.080 - 0.085"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.080 <= [pixel]  AND [pixel] < 0.085)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "0.085 - 0.090"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.085 <= [pixel]  AND [pixel] < 0.090)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "0.090 - 0.095"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION (0.090 <= [pixel]  AND [pixel] < 0.095)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME ">= 0.095"
      GROUP "RelativeHumidity_0to0.095Pct_Dis"
      EXPRESSION ([pixel] >= 0.095)
      STYLE
        COLOR 127 0 0
      END
    END
