    CLASSGROUP "PrecipCondAmt"
    /* name_en: Precipitation amount
    name_fr: Quantité de précipitation
    unit: (mm) */
    CLASS
      NAME "< 0.1 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] < 0.0001)
      STYLE
        OPACITY 0
        COLORRANGE 255 255 255 205 242 255
        DATARANGE 0.0 0.0001
      END
    END
    
    CLASS
      NAME "0.1 - 0.5 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.0005)
      STYLE
        COLORRANGE 205 242 255 180 219 255
        DATARANGE 0.0001 0.0005
      END
    END
    
    CLASS
      NAME "0.5 - 1 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001)
      STYLE
        COLORRANGE 180 219 255 124 201 255
        DATARANGE 0.0005 0.001
      END
    END
    
    CLASS
      NAME "1 - 2 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.002)
      STYLE
        COLORRANGE 124 201 255 0 154 255
        DATARANGE 0.001 0.002
      END
    END
    
    CLASS
      NAME "2 - 4 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.002 AND [pixel] < 0.004)
      STYLE
        COLORRANGE 0 154 255 160 255 129
        DATARANGE 0.002 0.004
      END
    END
    
    CLASS
      NAME "4 - 5 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.004 AND [pixel] < 0.005)
      STYLE
        COLORRANGE 160 255 129 62 255 0
        DATARANGE 0.004 0.005
      END
    END
    
    CLASS
      NAME "5 - 7.5 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075)
      STYLE
        COLORRANGE 62 255 0 33 154 0
        DATARANGE 0.005 0.0075
      END
    END
    
    CLASS
      NAME "7.5 - 10 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01)
      STYLE
        COLORRANGE 33 154 0 19 102 0
        DATARANGE 0.0075 0.01
      END
    END
    
    CLASS
      NAME "10 - 15 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
      STYLE
        COLORRANGE 19 102 0 255 255 76
        DATARANGE 0.01 0.015
      END
    END
    
    CLASS
      NAME "15 - 20 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
      STYLE
        COLORRANGE 255 255 76 255 205 0
        DATARANGE 0.015 0.02
      END
    END
    
    CLASS
      NAME "20 - 30 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.03)
      STYLE
        COLORRANGE 255 205 0 255 165 19
        DATARANGE 0.02 0.03
      END
    END
    
    CLASS
      NAME "30 - 40 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
      STYLE
        COLORRANGE 255 165 19 255 134 48
        DATARANGE 0.03 0.04
      END
    END
    
    CLASS
      NAME "40 - 50 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
      STYLE
        COLORRANGE 255 134 48 255 0 0
        DATARANGE 0.04 0.05
      END
    END
    
    CLASS
      NAME "50 - 75 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.075)
      STYLE
        COLORRANGE 255 0 0 255 48 154
        DATARANGE 0.05 0.075
      END
    END
    
    CLASS
      NAME "75 - 100 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.1)
      STYLE
        COLORRANGE 255 48 154 156 102 255
        DATARANGE 0.075 0.1
      END
    END
    
    CLASS
      NAME "100 - 200 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.2)
      STYLE
        COLORRANGE 156 102 255 102 0 205
        DATARANGE 0.1 0.2
      END
    END
    
    CLASS
      NAME "> 200 mm"
      GROUP "PrecipCondAmt"
      EXPRESSION ([pixel] >= 0.2)
      STYLE
        COLORRANGE 102 0 205 50 0 102
        DATARANGE 0.2 0.5
      END
    END
