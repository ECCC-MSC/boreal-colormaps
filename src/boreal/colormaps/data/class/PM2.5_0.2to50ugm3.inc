    /* name_en: PM₂.₅ concentration
    name_fr: Concentration de PM₂.₅
    unit: (ug/m³) */
    CLASS
      NAME "< 0.2"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 0.0 AND [pixel] < 0.2)
      STYLE
        COLORRANGE 225 225 225 175 175 175
        DATARANGE 0.0 0.2
      END
    END
    CLASS
      NAME "0.2 - 0.5"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 0.2 AND [pixel] < 0.5)
      STYLE
        COLORRANGE 175 175 175 0 0 254
        DATARANGE 0.2 0.5
      END
    END
    CLASS
      NAME "0.5 - 1"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1)
      STYLE
        COLORRANGE 0 0 254 0 135 225
        DATARANGE 0.5 1
      END
    END
    CLASS
      NAME "1 - 1.5"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 1.5)
      STYLE
        COLORRANGE 0 135 225 0 204 255
        DATARANGE 1 1.5
      END
    END
    CLASS
      NAME "1.5 - 2"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 1.5 AND [pixel] < 2)
      STYLE
        COLORRANGE 0 204 255 123 224 107
        DATARANGE 1.5 2
      END
    END
    CLASS
      NAME "2 - 2.5"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 2.5)
      STYLE
        COLORRANGE 123 224 107 255 255 0
        DATARANGE 2 2.5
      END
    END
    CLASS
      NAME "2.5 - 5"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 5)
      STYLE
        COLORRANGE 255 255 0 249 202 0
        DATARANGE 2.5 5
      END
    END
    CLASS
      NAME "5 - 7.5"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 7.5)
      STYLE
        COLORRANGE 249 202 0 254 127 0
        DATARANGE 5 7.5
      END
    END
    CLASS
      NAME "7.5 - 10"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 7.5 AND [pixel] < 10)
      STYLE
        COLORRANGE 254 127 0 254 0 0
        DATARANGE 7.5 10
      END
    END
    CLASS
      NAME "10 - 20"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLORRANGE 254 0 0 127 0 0
        DATARANGE 10 20
      END
    END
    CLASS
      NAME "20 - 50"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 50)
      STYLE
        COLORRANGE 127 0 0 0 0 0
        DATARANGE 20 50
      END
    END
    CLASS
      NAME ">= 50"
      GROUP "PM2.5_0.2to50ugm3"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 5000)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 50 5000
      END
    END
    
