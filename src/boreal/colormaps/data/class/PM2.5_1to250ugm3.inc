    /* name_en: PM₂.₅ concentration
    name_fr: Concentration de PM₂.₅
    unit: (ug/m³) */
    CLASS
      NAME "1 - 5 [ug/m^3]"
      GROUP "PM2.5_1to250ugm3"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 1 AND ([pixel] * (10 ^ 9)) < 5)
      STYLE
        COLORRANGE 204 204 204 0 0 254
        DATARANGE 0.000000001 0.000000005
      END
    END
    CLASS
      NAME "5 - 10 [ug/m^3]"
      GROUP "PM2.5_1to250ugm3"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 5 AND ([pixel] * (10 ^ 9)) < 10)
      STYLE
        COLORRANGE 0 0 254 0 135 225
        DATARANGE 0.000000005 0.00000001
      END
    END
    CLASS
      NAME "10 - 20 [ug/m^3]"
      GROUP "PM2.5_1to250ugm3"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 10 AND ([pixel] * (10 ^ 9)) < 20)
      STYLE
        COLORRANGE 0 135 225 0 204 255
        DATARANGE 0.00000001 0.00000002
      END
    END
    CLASS
      NAME "20 - 40 [ug/m^3]"
      GROUP "PM2.5_1to250ugm3"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 20 AND ([pixel] * (10 ^ 9)) < 40)
      STYLE
        COLORRANGE 0 204 255 123 224 107
        DATARANGE 0.00000002 0.00000004
      END
    END
    CLASS
      NAME "40 - 60 [ug/m^3]"
      GROUP "PM2.5_1to250ugm3"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 40 AND ([pixel] * (10 ^ 9)) < 60)
      STYLE
        COLORRANGE 123 224 107 255 255 0
        DATARANGE 0.00000004 0.00000006
      END
    END
    CLASS
      NAME "60 - 80 [ug/m^3]"
      GROUP "PM2.5_1to250ugm3"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 60 AND ([pixel] * (10 ^ 9)) < 80)
      STYLE
        COLORRANGE 255 255 0 249 202 0
        DATARANGE 0.00000006 0.00000008
      END
    END
    CLASS
      NAME "80 100 [ug/m^3]"
      GROUP "PM2.5_1to250ugm3"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 80 AND ([pixel] * (10 ^ 9)) < 100)
      STYLE
        COLORRANGE 249 202 0 254 127 0
        DATARANGE  0.00000008  0.0000001
      END
    END
    CLASS
      NAME "100 - 150 [ug/m^3]"
      GROUP "PM2.5_1to250ugm3"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 100 AND ([pixel] * (10 ^ 9)) < 150)
      STYLE
        COLORRANGE 254 127 0 254 0 0
        DATARANGE  0.0000001 0.00000015
      END
    END
    CLASS
      NAME "150 - 200 [ug/m^3]"
      GROUP "PM2.5_1to250ugm3"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 150 AND ([pixel] * (10 ^ 9)) < 200)
      STYLE
        COLORRANGE 254 0 0 127 0 0
        DATARANGE 0.00000015 0.0000002
      END
    END
    CLASS
      NAME "200 - 250 [ug/m^3]"
      GROUP "PM2.5_1to250ugm3"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 200 AND ([pixel] * (10 ^ 9)) < 250)
      STYLE
        COLORRANGE 127 0 0 0 0 0
        DATARANGE 0.0000002 0.00000025
      END
    END
    CLASS
      NAME ">= 250 [ug/m^3]"
      GROUP "PM2.5_1to250ugm3"
      EXPRESSION (([pixel] * (10 ^ 9)) >= 250 AND ([pixel] * (10 ^ 9)) <= 5000)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 0.00000025 0.000005
      END
    END