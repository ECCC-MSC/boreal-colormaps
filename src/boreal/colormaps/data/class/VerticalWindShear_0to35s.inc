    /* name_en: Vertical wind shear
    name_fr: Cisaillement vertical du vent
    unit: (1/s) */
    CLASS
      NAME "0 - 5"
      GROUP "VerticalWindShear_0to35s"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 5)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "5 - 10"
      GROUP "VerticalWindShear_0to35s"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLORRANGE 254 254 254 220 220 240
        DATARANGE 5.0 10.0
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "VerticalWindShear_0to35s"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLORRANGE 220 220 240 0 204 0
        DATARANGE 10.0 15.0
      END
    END
    
    CLASS
      NAME "15 - 20"
      GROUP "VerticalWindShear_0to35s"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLORRANGE 0 204 0 123 253 114
        DATARANGE 15.0 20.0
      END
    END
    
    CLASS
      NAME "20 - 25"
      GROUP "VerticalWindShear_0to35s"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 25)
      STYLE
        COLORRANGE 123 253 114 255 253 173
        DATARANGE 20.0 25.0
      END
    END
    
    CLASS
      NAME "25 - 30"
      GROUP "VerticalWindShear_0to35s"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 30)
      STYLE
        COLORRANGE 255 253 173 254 198 60
        DATARANGE 25.0 30.0
      END
    END
    
    CLASS
      NAME "30 - 35"
      GROUP "VerticalWindShear_0to35s"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 35)
      STYLE
        COLORRANGE 254 198 60 254 97 1
        DATARANGE 30.0 35.0
      END
    END
    
    CLASS
      NAME ">= 35"
      GROUP "VerticalWindShear_0to35s"
      EXPRESSION ([pixel] >= 35)
      STYLE
        COLORRANGE 180 000 000 180 000 000
        DATARANGE 35.0 350.0
      END
    END