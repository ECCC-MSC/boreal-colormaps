    /* name_en: Freezing precipitation amount
    name_fr: Quantité de précipitations verglaçantes
    unit: (mm) */
    CLASS
      NAME "< 0.1"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] < 0.1)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "0.1 - 0.5"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.5)
      STYLE
        COLOR 204 242 255
      END
    END
    
    CLASS
      NAME "0.5 - 1"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1)
      STYLE
        COLOR 179 218 255
      END
    END
    
    CLASS
      NAME "1 - 2"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLOR 123 200 255
      END
    END
    
    CLASS
      NAME "2 - 4"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 4)
      STYLE
        COLOR 0 153 255
      END
    END
    
    CLASS
      NAME "4 - 5"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 5)
      STYLE
        COLOR 159 255 128
      END
    END
    
    CLASS
      NAME "5 - 7.5"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 7.5)
      STYLE
        COLOR 64 255 0
      END
    END
    
    CLASS
      NAME "7.5 - 10"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 7.5 AND [pixel] < 10)
      STYLE
        COLOR 38 153 0
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLOR 26 102 0
      END
    END
    
    CLASS
      NAME "15 - 20"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLOR 255 255 77
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 255 204 0
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 255 163 26
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 255 133 51
      END
    END
    
    CLASS
      NAME "50 - 75"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 75)
      STYLE
        COLOR 255 0 0
      END
    END
    
    CLASS
      NAME "75 - 100"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 75 AND [pixel] < 100)
      STYLE
        COLOR 255 51 153
      END
    END
    
    CLASS
      NAME "100 - 200"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 200)
      STYLE
        COLOR 155 102 255
      END
    END
    
    CLASS
      NAME "> 200"
      GROUP "FreezingPrecipCondAmt_Dis"
      EXPRESSION ([pixel] >= 200)
      STYLE
        COLOR 102 0 204
      END
    END
