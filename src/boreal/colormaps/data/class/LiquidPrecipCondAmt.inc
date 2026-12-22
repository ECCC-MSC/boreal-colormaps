    CLASSGROUP "LiquidPrecipCondAmt"
    /* name_en: Liquid precipitation amount
    name_fr: Quantité de précipitation liquide
    unit: (mm) */
    CLASS
      NAME "< 0.1 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] < 0.0001)
      STYLE
        OPACITY 0
        COLORRANGE 255 255 255 204 242 255
        DATARANGE 0.0 0.0001
      END
    END
    
    CLASS
      NAME "0.1 - 0.5 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.0005)
      STYLE
        COLORRANGE 204 242 255 179 218 255
        DATARANGE 0.0001 0.0005
      END
    END
    
    CLASS
      NAME "0.5 - 1 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001)
      STYLE
        COLORRANGE 179 218 255 123 200 255
        DATARANGE 0.0005 0.001
      END
    END
    
    CLASS
      NAME "1 - 2 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.002)
      STYLE
        COLORRANGE 123 200 255 0 153 255
        DATARANGE 0.001 0.002
      END
    END
    
    CLASS
      NAME "2 - 4 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.002 AND [pixel] < 0.004)
      STYLE
        COLORRANGE 0 153 255 159 255 128
        DATARANGE 0.002 0.004
      END
    END
    
    CLASS
      NAME "4 - 5 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.004 AND [pixel] < 0.005)
      STYLE
        COLORRANGE 159 255 128 64 255 0
        DATARANGE 0.004 0.005
      END
    END
    
    CLASS
      NAME "5 - 7.5 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075)
      STYLE
        COLORRANGE 64 255 0 38 153 0
        DATARANGE 0.005 0.0075
      END
    END
    
    CLASS
      NAME "7.5 - 10 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01)
      STYLE
        COLORRANGE 38 153 0 26 102 0
        DATARANGE 0.0075 0.01
      END
    END
    
    CLASS
      NAME "10 - 15 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
      STYLE
        COLORRANGE 26 102 0 255 255 77
        DATARANGE 0.01 0.015
      END
    END
    
    CLASS
      NAME "15 - 20 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
      STYLE
        COLORRANGE 255 255 77 255 204 0
        DATARANGE 0.015 0.02
      END
    END
    
    CLASS
      NAME "20 - 30 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.03)
      STYLE
        COLORRANGE 255 204 0 255 163 26
        DATARANGE 0.02 0.03
      END
    END
    
    CLASS
      NAME "30 - 40 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
      STYLE
        COLORRANGE 255 163 26 255 133 51
        DATARANGE 0.03 0.04
      END
    END
    
    CLASS
      NAME "40 - 50 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
      STYLE
        COLORRANGE 255 133 51 255 0 0
        DATARANGE 0.04 0.05
      END
    END
    
    CLASS
      NAME "50 - 75 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.075)
      STYLE
        COLORRANGE 255 0 0 255 51 153
        DATARANGE 0.05 0.075
      END
    END
    
    CLASS
      NAME "75 - 100 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.1)
      STYLE
        COLORRANGE 255 51 153 155 102 255
        DATARANGE 0.075 0.1
      END
    END
    
    CLASS
      NAME "100 - 200 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.2)
      STYLE
        COLORRANGE 155 102 255 102 0 204
        DATARANGE 0.1 0.2
      END
    END
    
    CLASS
      NAME "> 200 mm"
      GROUP "LiquidPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.2)
      STYLE
        COLORRANGE 102 0 204 50 0 102
        DATARANGE 0.2 0.5
      END
    END
