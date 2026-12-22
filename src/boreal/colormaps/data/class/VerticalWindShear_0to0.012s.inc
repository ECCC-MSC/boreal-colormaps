    /* name_en: Vertical wind shear
    name_fr: Cisaillement vertical du vent
    unit: (1/s) */
    CLASS
      NAME "0.000 - 0.001"
      GROUP "VerticalWindShear_0to0.012s"
      EXPRESSION ([pixel] >= 0.000 AND [pixel] < 0.001)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "0.001 - 0.002"
      GROUP "VerticalWindShear_0to0.012s"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.002)
      STYLE
        COLORRANGE 254 254 254 220 220 240
        DATARANGE 0.001 0.002
      END
    END
    
    CLASS
      NAME "0.002 - 0.004"
      GROUP "VerticalWindShear_0to0.012s"
      EXPRESSION ([pixel] >= 0.002 AND [pixel] < 0.004)
      STYLE
        COLORRANGE 220 220 240 0 204 0
        DATARANGE 0.002 0.004
      END
    END
    
    CLASS
      NAME "0.004 - 0.006"
      GROUP "VerticalWindShear_0to0.012s"
      EXPRESSION ([pixel] >= 0.004 AND [pixel] < 0.006)
      STYLE
        COLORRANGE 0 204 0 123 253 114
        DATARANGE 0.004 0.006
      END
    END
    
    CLASS
      NAME "0.006 - 0.008"
      GROUP "VerticalWindShear_0to0.012s"
      EXPRESSION ([pixel] >= 0.006 AND [pixel] < 0.008)
      STYLE
        COLORRANGE 123 253 114 255 253 173
        DATARANGE 0.006 0.008
      END
    END
    
    CLASS
      NAME "0.008 - 0.010"
      GROUP "VerticalWindShear_0to0.012s"
      EXPRESSION ([pixel] >= 0.008 AND [pixel] < 0.010)
      STYLE
        COLORRANGE 255 253 173 254 198 60
        DATARANGE 0.008 0.010
      END
    END
    
    CLASS
      NAME "0.010 - 0.012"
      GROUP "VerticalWindShear_0to0.012s"
      EXPRESSION ([pixel] >= 0.010 AND [pixel] < 0.012)
      STYLE
        COLORRANGE 254 198 60 254 97 1
        DATARANGE 0.010 0.012
      END
    END
    
    CLASS
      NAME ">= 0.012"
      GROUP "VerticalWindShear_0to0.012s"
      EXPRESSION ([pixel] >= 0.012)
      STYLE
        COLORRANGE 180 000 000 180 000 000
        DATARANGE 0.012 250.0
      END
    END