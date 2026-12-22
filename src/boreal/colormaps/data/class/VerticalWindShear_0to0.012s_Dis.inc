    CLASSGROUP "VerticalWindShear_0to0.012s_Dis"
    /* name_en: Vertical wind shear
    name_fr: Cisaillement vertical du vent
    unit: (1/s) */
    CLASS
      NAME "0.000 - 0.001"
      GROUP "VerticalWindShear_0to0.012s_Dis"
      EXPRESSION ([pixel] >= 0.000 AND [pixel] < 0.001)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "0.001 - 0.002"
      GROUP "VerticalWindShear_0to0.012s_Dis"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.002)
      STYLE
        COLOR 220 220 240
      END
    END
    
    CLASS
      NAME "0.002 - 0.004"
      GROUP "VerticalWindShear_0to0.012s_Dis"
      EXPRESSION ([pixel] >= 0.002 AND [pixel] < 0.004)
      STYLE
        COLOR 0 204 0
      END
    END
    
    CLASS
      NAME "0.004 - 0.006"
      GROUP "VerticalWindShear_0to0.012s_Dis"
      EXPRESSION ([pixel] >= 0.004 AND [pixel] < 0.006)
      STYLE
        COLOR 123 253 114
      END
    END
    
    CLASS
      NAME "0.006 - 0.008"
      GROUP "VerticalWindShear_0to0.012s_Dis"
      EXPRESSION ([pixel] >= 0.006 AND [pixel] < 0.008)
      STYLE
        COLOR 255 253 173
      END
    END
    
    CLASS
      NAME "0.008 - 0.010"
      GROUP "VerticalWindShear_0to0.012s_Dis"
      EXPRESSION ([pixel] >= 0.008 AND [pixel] < 0.010)
      STYLE
        COLOR 254 198 60
      END
    END
    
    CLASS
      NAME "0.010 - 0.012"
      GROUP "VerticalWindShear_0to0.012s_Dis"
      EXPRESSION ([pixel] >= 0.010 AND [pixel] < 0.012)
      STYLE
        COLOR 254 97 1
      END
    END
    
    CLASS
      NAME ">= 0.012"
      GROUP "VerticalWindShear_0to0.012s_Dis"
      EXPRESSION ([pixel] >= 0.012)
      STYLE
        COLOR 180 000 000
      END
    END
