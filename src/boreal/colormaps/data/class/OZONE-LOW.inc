    /* name_en: O₃ concentration
    name_fr: Concentration de O₃
    unit: (ppbv) */
    CLASS
      NAME "< 10"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] < 10)
      STYLE
        COLORRANGE 225 225 225 175 175 175
        DATARANGE 0 10
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLORRANGE 175 175 175 0 0 254 
        DATARANGE 10 15
      END
    END
    CLASS
      NAME "15 - 20"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLORRANGE 0 0 254 0 135 225
        DATARANGE 15 20
      END
    END
    CLASS
      NAME "20 - 25"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 25)
      STYLE
        COLORRANGE 0 135 225 0 204 255
        DATARANGE 20 25
      END
    END
    CLASS
      NAME "25 - 30"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 30)
      STYLE
        COLORRANGE 0 204 255 123 224 107
        DATARANGE 25 30
      END
    END
    CLASS
      NAME "30 - 35"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 35)
      STYLE
        COLORRANGE 123 224 107 255 255 0
        DATARANGE 30 35
      END
    END
    CLASS
      NAME "35 - 40"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] >= 35 AND [pixel] < 40)
      STYLE
        COLORRANGE 255 255 0 249 202 0
        DATARANGE 35 40
      END
    END
    CLASS
      NAME "40 - 45"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 45)
      STYLE
        COLORRANGE 249 202 0 254 127 0
        DATARANGE 40 45
      END
    END
    CLASS
      NAME "45 - 50"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] >= 45 AND [pixel] < 50)
      STYLE
        COLORRANGE 254 127 0 254 0 0
        DATARANGE 45 50
      END
    END
    CLASS
      NAME "50 - 60"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLORRANGE 254 0 0 127 0 0
        DATARANGE 50 60
      END
    END
    CLASS
      NAME "60 - 75"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 75)
      STYLE
        COLORRANGE 127 0 0 0 0 0
        DATARANGE 100 100
      END
    END
    CLASS
      NAME ">= 75"
      GROUP "O3-LOW"
      EXPRESSION ([pixel] >= 75)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 75 1000
      END
    END
    
