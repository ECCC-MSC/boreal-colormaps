    CLASSGROUP "O3"
    /* name_en: O₃ concentration
    name_fr: Concentration de O₃
    unit: (ppbv) */
    CLASS
      NAME "< 20"
      GROUP "O3"
      EXPRESSION ([pixel] < 20)
      STYLE
        COLORRANGE 225 225 225 175 175 175
        DATARANGE 0 20
      END
    END
    CLASS
      NAME "20 - 30"
      GROUP "O3"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLORRANGE 175 175 175 0 0 254 
        DATARANGE 20 30
      END
    END
    CLASS
      NAME "30 - 32"
      GROUP "O3"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 32)
      STYLE
        COLORRANGE 0 0 254 0 135 225
        DATARANGE 30 32
      END
    END
    CLASS
      NAME "32 - 34"
      GROUP "O3"
      EXPRESSION ([pixel] >= 32 AND [pixel] < 34)
      STYLE
        COLORRANGE 0 135 225 0 204 255
        DATARANGE 32 34
      END
    END
    CLASS
      NAME "34 - 36"
      GROUP "O3"
      EXPRESSION ([pixel] >= 34 AND [pixel] < 36)
      STYLE
        COLORRANGE 0 204 255 123 224 107
        DATARANGE 34 36
      END
    END
    CLASS
      NAME "36 - 40"
      GROUP "O3"
      EXPRESSION ([pixel] >= 36 AND [pixel] < 40)
      STYLE
        COLORRANGE 123 224 107 255 255 0
        DATARANGE 36 40
      END
    END
    CLASS
      NAME "40 - 45"
      GROUP "O3"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 45)
      STYLE
        COLORRANGE 255 255 0 249 202 0
        DATARANGE 40 45
      END
    END
    CLASS
      NAME "45 - 50"
      GROUP "O3"
      EXPRESSION ([pixel] >= 45 AND [pixel] < 50)
      STYLE
        COLORRANGE 249 202 0 254 127 0
        DATARANGE 45 50
      END
    END
    CLASS
      NAME "50 - 55"
      GROUP "O3"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 55)
      STYLE
        COLORRANGE 254 127 0 254 0 0
        DATARANGE 50 55
      END
    END
    CLASS
      NAME "55 - 60"
      GROUP "O3"
      EXPRESSION ([pixel] >= 55 AND [pixel] < 60)
      STYLE
        COLORRANGE 254 0 0 127 0 0
        DATARANGE 55 60
      END
    END
    CLASS
      NAME "60 - 75"
      GROUP "O3"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 75)
      STYLE
        COLORRANGE 127 0 0 0 0 0
        DATARANGE 100 200
      END
    END
    CLASS
      NAME ">= 75"
      GROUP "O3"
      EXPRESSION ([pixel] >= 75)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 75 1000
      END
    END
    
