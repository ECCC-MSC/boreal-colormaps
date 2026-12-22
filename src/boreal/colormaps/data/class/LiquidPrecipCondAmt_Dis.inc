    /* name_en: Liquid precipitation amount
    name_fr: Quantité de précipitation liquide
    unit: (mm) */
    CLASS
      NAME "< 0.1 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] < 0.0001)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "0.1 - 0.5 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.0005)
      STYLE
        COLOR 204 242 255
      END
    END
    
    CLASS
      NAME "0.5 - 1 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.0005 AND [pixel] < 0.001)
      STYLE
        COLOR 179 218 255
      END
    END
    
    CLASS
      NAME "1 - 2 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.002)
      STYLE
        COLOR 123 200 255
      END
    END
    
    CLASS
      NAME "2 - 4 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.002 AND [pixel] < 0.004)
      STYLE
        COLOR 0 153 255
      END
    END
    
    CLASS
      NAME "4 - 5 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.004 AND [pixel] < 0.005)
      STYLE
        COLOR 159 255 128
      END
    END
    
    CLASS
      NAME "5 - 7.5 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.0075)
      STYLE
        COLOR 64 255 0
      END
    END
    
    CLASS
      NAME "7.5 - 10 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.0075 AND [pixel] < 0.01)
      STYLE
        COLOR 38 153 0
      END
    END
    
    CLASS
      NAME "10 - 15 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.015)
      STYLE
        COLOR 26 102 0
      END
    END
    
    CLASS
      NAME "15 - 20 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.015 AND [pixel] < 0.02)
      STYLE
        COLOR 255 255 77
      END
    END
    
    CLASS
      NAME "20 - 30 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.03)
      STYLE
        COLOR 255 204 0
      END
    END
    
    CLASS
      NAME "30 - 40 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.03 AND [pixel] < 0.04)
      STYLE
        COLOR 255 163 26
      END
    END
    
    CLASS
      NAME "40 - 50 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
      STYLE
        COLOR 255 133 51
      END
    END
    
    CLASS
      NAME "50 - 75 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.075)
      STYLE
        COLOR 255 0 0
      END
    END
    
    CLASS
      NAME "75 - 100 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.1)
      STYLE
        COLOR 255 51 153
      END
    END
    
    CLASS
      NAME "100 - 200 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.2)
      STYLE
        COLOR 155 102 255
      END
    END
    
    CLASS
      NAME "> 200 mm"
      GROUP "LiquidPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.2)
      STYLE
        COLOR 102 0 204
      END
    END
