    CLASSGROUP "FreezingPrecipCondAmt"
    /* name_en: Freezing precipitation amount
    name_fr: Quantité de précipitations verglaçantes
    unit: (mm) */
    CLASS
      NAME "< 0.1"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] < 0.1)
      STYLE
        OPACITY 0
        COLORRANGE 255 255 255 204 242 255
        DATARANGE 0.0 0.1
      END
    END
    
    CLASS
      NAME "0.1 - 0.5"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.5)
      STYLE
        COLORRANGE 204 242 255 179 218 255
        DATARANGE 0.1 0.5
      END
    END
    
    CLASS
      NAME "0.5 - 1"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1)
      STYLE
        COLORRANGE 179 218 255 123 200 255
        DATARANGE 0.5 1.0
      END
    END
    
    CLASS
      NAME "1 - 2"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLORRANGE 123 200 255 0 153 255
        DATARANGE 1.0 2.0
      END
    END
    
    CLASS
      NAME "2 - 4"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 4)
      STYLE
        COLORRANGE 0 153 255 159 255 128
        DATARANGE 2.0 4.0
      END
    END
    
    CLASS
      NAME "4 - 5"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 5)
      STYLE
        COLORRANGE 159 255 128 64 255 0
        DATARANGE 4.0 5.0
      END
    END
    
    CLASS
      NAME "5 - 7.5"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 7.5)
      STYLE
        COLORRANGE 64 255 0 38 153 0
        DATARANGE 5.0 7.5
      END
    END
    
    CLASS
      NAME "7.5 - 10"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 7.5 AND [pixel] < 10)
      STYLE
        COLORRANGE 38 153 0 26 102 0
        DATARANGE 7.5 10.0
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLORRANGE 26 102 0 255 255 77
        DATARANGE 10.0 15.0
      END
    END
    
    CLASS
      NAME "15 - 20"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLORRANGE 255 255 77 255 204 0
        DATARANGE 15.0 20.0
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLORRANGE 255 204 0 255 163 26
        DATARANGE 20.0 30.0
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLORRANGE 255 163 26 255 133 51
        DATARANGE 30.0 40.0
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLORRANGE 255 133 51 255 0 0
        DATARANGE 40.0 50.0
      END
    END
    
    CLASS
      NAME "50 - 75"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 75)
      STYLE
        COLORRANGE 255 0 0 255 51 153
        DATARANGE 50.0 75.0
      END
    END
    
    CLASS
      NAME "75 - 100"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 75 AND [pixel] < 100)
      STYLE
        COLORRANGE 255 51 153 155 102 255
        DATARANGE 75.0 100.0
      END
    END
    
    CLASS
      NAME "100 - 200"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 200)
      STYLE
        COLORRANGE 155 102 255 102 0 204
        DATARANGE 100.0 200.0
      END
    END
    
    CLASS
      NAME "> 200"
      GROUP "FreezingPrecipCondAmt"
      EXPRESSION ([pixel] >= 200)
      STYLE
        COLORRANGE 102 0 204 50 0 102
        DATARANGE 200.0 500.0
      END
    END
