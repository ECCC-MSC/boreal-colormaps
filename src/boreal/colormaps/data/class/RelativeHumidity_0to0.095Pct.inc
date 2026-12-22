    CLASSGROUP "RelativeHumidity_0to0.095Pct"
    /* name_en: Relative humidity
    name_fr: Humidité relative
    unit: (%) */
    CLASS
      NAME "< 0.000"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] < 0.000)
      STYLE
        COLORRANGE 255 255 255 255 255 255
        DATARANGE -0.005 0.000
      END
    END
    
    CLASS
      NAME "0.000 - 0.005"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.000 AND [pixel] < 0.005)
      STYLE
        COLORRANGE 0 0 127 0 0 169
        DATARANGE 0.000 0.005
      END
    END
    
    CLASS
      NAME "0.005 - 0.010"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.010)
      STYLE
        COLORRANGE 0 0 169 0 0 211
        DATARANGE 0.005 0.010
      END
    END
    
    CLASS
      NAME "0.010 - 0.015"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.010 AND [pixel] < 0.015)
      STYLE
        COLORRANGE 0 0 211 0 0 254
        DATARANGE 0.010 0.015
      END
    END
    
    CLASS
      NAME "0.015 - 0.020"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.020)
      STYLE
        COLORRANGE 0 0 254 0 63 254
        DATARANGE 0.015 0.020
      END
    END
    
    CLASS
      NAME "0.020 - 0.025"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.020 AND [pixel] < 0.025)
      STYLE
        COLORRANGE 0 63 254 0 126 254
        DATARANGE 0.020 0.025
      END
    END
    
    CLASS
      NAME "0.025 - 0.030"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.025 AND [pixel] < 0.030)
      STYLE
        COLORRANGE 0 126 254 0 189 254
        DATARANGE 0.025 0.030
      END
    END
    
    CLASS
      NAME "0.030 - 0.035"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.030 AND [pixel] < 0.035)
      STYLE
        COLORRANGE 0 189 254 0 253 255
        DATARANGE 0.030 0.035
      END
    END
    
    CLASS
      NAME "0.035 - 0.040"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.035 AND [pixel] < 0.040)
      STYLE
        COLORRANGE 0 253 255 51 253 203
        DATARANGE 0.035 0.040
      END
    END
    
    CLASS
      NAME "0.040 - 0.045"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.040 AND [pixel] < 0.045)
      STYLE
        COLORRANGE 51 253 203 102 253 152
        DATARANGE 0.040 0.045
      END
    END
    
    CLASS
      NAME "0.045 - 0.050"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.045 AND [pixel] < 0.050)
      STYLE
        COLORRANGE 102 253 152 153 254 101
        DATARANGE 0.045 0.050
      END
    END
    
    CLASS
      NAME "0.050 - 0.055"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.050 AND [pixel] < 0.055)
      STYLE
        COLORRANGE 153 254 101 204 254 50
        DATARANGE 0.050 0.055
      END
    END
    
    CLASS
      NAME "0.055 - 0.060"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.055 AND [pixel] < 0.060)
      STYLE
        COLORRANGE 204 254 50 255 255 0
        DATARANGE 0.055 0.060
      END
    END
    
    CLASS
      NAME "0.060 - 0.065"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.060 AND [pixel] < 0.065)
      STYLE
        COLORRANGE 255 255 0 254 203 0
        DATARANGE 0.060 0.065
      END
    END
    
    CLASS
      NAME "0.065 - 0.070"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.065 AND [pixel] < 0.070)
      STYLE
        COLORRANGE 254 203 0 254 153 0
        DATARANGE 0.065 0.070
      END
    END
    
    CLASS
      NAME "0.070 - 0.075"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.070 AND [pixel] < 0.075)
      STYLE
        COLORRANGE 254 153 0 254 101 0
        DATARANGE 0.070 0.075
      END
    END
    
    CLASS
      NAME "0.075 - 0.080"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.080)
      STYLE
        COLORRANGE 254 101 0 254 50 0
        DATARANGE 0.075 0.080
      END
    END
    
    CLASS
      NAME "0.080 - 0.085"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.080 AND [pixel] < 0.085)
      STYLE
        COLORRANGE 254 50 0 254 0 0
        DATARANGE 0.080 0.085
      END
    END
    
    CLASS
      NAME "0.085 - 0.090"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.085 AND [pixel] < 0.090)
      STYLE
        COLORRANGE 254 0 0 211 0 0
        DATARANGE 0.085 0.090
      END
    END
    
    CLASS
      NAME "0.090 - 0.095"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.090 AND [pixel] < 0.095)
      STYLE
        COLORRANGE 211 0 0 169 0 0
        DATARANGE 0.090 0.095
      END
    END
    
    CLASS
      NAME ">= 0.095"
      GROUP "RelativeHumidity_0to0.095Pct"
      EXPRESSION ([pixel] >= 0.095)
      STYLE
        COLORRANGE 169 0 0 127 0 0
        DATARANGE 0.095 0.100
      END
    END
