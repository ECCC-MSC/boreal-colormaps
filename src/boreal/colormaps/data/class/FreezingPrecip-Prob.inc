    CLASSGROUP "FreezingPrecip-Prob"
    /* name_en: Probability of freezing precipitation
    name_fr: Probabilité de précipitation verglaçante
    unit: (%) */
    CLASS
      NAME "0 - 5"
      GROUP "FreezingPrecip-Prob"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 5)
      STYLE
        COLORRANGE 255 255 255 123 200 255
        DATARANGE 0.0 5.0
        OPACITY 0
      END
    END
    
    CLASS
      NAME "5 - 10"
      GROUP "FreezingPrecip-Prob"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLORRANGE 123 200 255 1 28 255
        DATARANGE 5.0 10.0
      END
    END
    
    CLASS
      NAME "10 - 20"
      GROUP "FreezingPrecip-Prob"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLORRANGE 1 28 255 0 148 254
        DATARANGE 10.0 20.0
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "FreezingPrecip-Prob"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLORRANGE 0 148 254 47 255 206
        DATARANGE 20.0 30.0
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "FreezingPrecip-Prob"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLORRANGE 47 255 206 146 255 109
        DATARANGE 30.0 40.0
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "FreezingPrecip-Prob"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLORRANGE 146 255 109 250 255 0
        DATARANGE 40.0 50.0
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "FreezingPrecip-Prob"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLORRANGE 250 255 0 255 159 0
        DATARANGE 50.0 60.0
      END
    END
    
    CLASS
      NAME "60 - 70"
      GROUP "FreezingPrecip-Prob"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLORRANGE 255 159 0 255 159 150
        DATARANGE 60.0 70.0
      END
    END
    
    CLASS
      NAME "70 - 80"
      GROUP "FreezingPrecip-Prob"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLORRANGE 255 159 150 255 50 100
        DATARANGE 70.0 80.0
      END
    END
    
    CLASS
      NAME "80 - 90"
      GROUP "FreezingPrecip-Prob"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLORRANGE 255 50 100 170 0 50
        DATARANGE 80.0 90.0
      END
    END
    
    CLASS
      NAME "90 - 100"
      GROUP "FreezingPrecip-Prob"
      EXPRESSION ([pixel] >= 90 AND [pixel] < 100)
      STYLE
        COLORRANGE 170 0 50 96 0 36
        DATARANGE 90.0 100.0
      END
    END
