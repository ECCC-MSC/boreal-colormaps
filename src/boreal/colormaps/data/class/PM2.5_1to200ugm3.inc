    CLASSGROUP "PM2.5_1to200ugm3"
    /* name_en: PM₂.₅ concentration
    name_fr: Concentration de PM₂.₅
    unit: (ug/m³) */
    CLASS
      NAME "1 - 5"
      GROUP "PM2.5_1to200ugm3"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 5)
      STYLE
        COLORRANGE 204 204 204 0 0 254
        DATARANGE 1 5
      END
    END
    CLASS
      NAME "5 - 10"
      GROUP "PM2.5_1to200ugm3"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLORRANGE 0 0 254 0 135 225
        DATARANGE 5 10
      END
    END
    CLASS
      NAME "10 - 15"
      GROUP "PM2.5_1to200ugm3"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLORRANGE 0 135 225 0 204 255
        DATARANGE 10 15
      END
    END
    CLASS
      NAME "15 - 20"
      GROUP "PM2.5_1to200ugm3"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLORRANGE 0 204 255 123 224 107
        DATARANGE 15 20
      END
    END
    CLASS
      NAME "20 - 30"
      GROUP "PM2.5_1to200ugm3"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLORRANGE 123 224 107 255 255 0
        DATARANGE 20 30
      END
    END
    CLASS
      NAME "30 - 40"
      GROUP "PM2.5_1to200ugm3"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLORRANGE 255 255 0 249 202 0
        DATARANGE 30 40
      END
    END
    CLASS
      NAME "40 50"
      GROUP "PM2.5_1to200ugm3"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLORRANGE 249 202 0 254 127 0
        DATARANGE 40 50
      END
    END
    CLASS
      NAME "50 - 75"
      GROUP "PM2.5_1to200ugm3"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 75)
      STYLE
        COLORRANGE 254 127 0 254 0 0
        DATARANGE 50 75
      END
    END
    CLASS
      NAME "75 - 100"
      GROUP "PM2.5_1to200ugm3"
      EXPRESSION ([pixel] >= 75 AND [pixel] < 100)
      STYLE
        COLORRANGE 254 0 0 127 0 0
        DATARANGE 75 100
      END
    END
    CLASS
      NAME "100 - 200"
      GROUP "PM2.5_1to200ugm3"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 200)
      STYLE
        COLORRANGE 127 0 0 0 0 0
        DATARANGE 100 200
      END
    END
    CLASS
      NAME ">= 200"
      GROUP "PM2.5_1to200ugm3"
      EXPRESSION ([pixel] >= 200 AND [pixel] < 5000)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 200 5000
      END
    END
    
