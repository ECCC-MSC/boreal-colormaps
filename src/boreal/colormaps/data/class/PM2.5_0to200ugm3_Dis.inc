    /* name_en: PM₂.₅ concentration
    name_fr: Concentration de PM₂.₅
    unit: (ug/m³) */
    CLASS
      NAME "0.0 - 0.5 [ug/m3]"
      GROUP "PM2.5_0to200ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 0.0 AND ([pixel] * (10 ^ 9)) < 0.5)
      STYLE
        COLORRANGE 204 204 204 0 0 254
        DATARANGE 0 0.0000000005
      END
    END
    CLASS
      NAME "0.5 - 0.7 [ug/m3]"
      GROUP "PM2.5_0to200ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 0.5 AND ([pixel] * (10 ^ 9)) < 0.7)
      STYLE
        COLORRANGE 0 0 254 0 135 225
        DATARANGE 0.0000000005 0.0000000007
      END
    END
    CLASS
      NAME "0.7 - 0.1 [ug/m3]"
      GROUP "PM2.5_0to200ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 0.7 AND ([pixel] * (10 ^ 9)) < 1)
      STYLE
        COLORRANGE 0 135 225 0 204 255
        DATARANGE 0.0000000007 0.000000001
      END
    END
    CLASS
      NAME "1 - 3 [ug/m3]"
      GROUP "PM2.5_0to200ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 1 AND ([pixel] * (10 ^ 9)) < 3)
      STYLE
        COLORRANGE 0 204 255 123 224 107
        DATARANGE 0.000000001 0.000000003
      END
    END
    CLASS
      NAME "3 - 5 [ug/m3]"
      GROUP "PM2.5_0to200ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 3 AND ([pixel] * (10 ^ 9)) < 5)
      STYLE
        COLORRANGE 123 224 107 255 255 0
        DATARANGE 0.000000003 0.000000005
      END
    END
    CLASS
      NAME "5 - 7 [ug/m3]"
      GROUP "PM2.5_0to200ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 5 AND ([pixel] * (10 ^ 9)) < 7)
      STYLE
        COLORRANGE 255 255 0 249 202 0
        DATARANGE 0.000000005 0.000000007
      END
    END
    CLASS
      NAME "7 - 10 [ug/m3]"
      GROUP "PM2.5_0to200ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 7 AND ([pixel] * (10 ^ 9)) < 10)
      STYLE
        COLORRANGE 249 202 0 254 127 0
        DATARANGE 0.000000007 0.00000001
      END
    END
    CLASS
      NAME "10 - 50 [ug/m3]"
      GROUP "PM2.5_0to200ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 10 AND ([pixel] * (10 ^ 9)) < 50)
      STYLE
        COLORRANGE 254 127 0 254 0 0
        DATARANGE 0.00000001 0.00000005
      END
    END
    CLASS
      NAME "50 - 100 [ug/m3]"
      GROUP "PM2.5_0to200ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 50 AND ([pixel] * (10 ^ 9)) < 100)
      STYLE
        COLORRANGE 254 0 0 127 0 0
        DATARANGE 0.00000005 0.0000001
      END
    END
    CLASS
      NAME "100 - 200 [ug/m3]"
      GROUP "PM2.5_0to200ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 100 AND ([pixel] * (10 ^ 9)) < 200)
      STYLE
        COLORRANGE 127 0 0 0 0 0
        DATARANGE 0.0000001 0.0000002
      END
    END
    CLASS
      NAME ">= 200 [ug/m3]"
      GROUP "PM2.5_0to200ugm3_Dis"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 200 AND ([pixel] * (10 ^ 9)) < 5000)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 0.0000002 0.000005
      END
    END