    CLASSGROUP "VentilationIndex"
    /* name_en: Ventilation index
    name_fr: Indice de ventilation
    */
    CLASS
      NAME "0 - 10"
      GROUP "VentilationIndex"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 10)
      STYLE
        COLORRANGE 255 255 255 255 255 204
        DATARANGE 0.0 10.0
      END
    END
    
    CLASS
      NAME "10 - 20"
      GROUP "VentilationIndex"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLORRANGE 255 255 204 255 239 165
        DATARANGE 10.0 20.0
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "VentilationIndex"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLORRANGE 255 239 165 254 222 128
        DATARANGE 20.0 30.0
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "VentilationIndex"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLORRANGE 254 222 128 254 191 90
        DATARANGE 30.0 40.0
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "VentilationIndex"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLORRANGE 254 191 90 253 158 67
        DATARANGE 40.0 50.0
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "VentilationIndex"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLORRANGE 253 158 67 253 114 52
        DATARANGE 50.0 60.0
      END
    END
    
    CLASS
      NAME "60 - 70"
      GROUP "VentilationIndex"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLORRANGE 253 114 52 244 61 37
        DATARANGE 60.0 70.0
      END
    END
    
    CLASS
      NAME "70 - 80"
      GROUP "VentilationIndex"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLORRANGE 244 61 37 219 20 30
        DATARANGE 70.0 80.0
      END
    END
    
    CLASS
      NAME "80 - 90"
      GROUP "VentilationIndex"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLORRANGE 219 20 30 183 0 38
        DATARANGE 80.0 90.0
      END
    END
    
    CLASS
      NAME "90 - 100"
      GROUP "VentilationIndex"
      EXPRESSION ([pixel] >= 90 AND [pixel] <= 100)
      STYLE
        COLORRANGE 183 0 38 128 0 38
        DATARANGE 90.0 100.0
      END
    END
