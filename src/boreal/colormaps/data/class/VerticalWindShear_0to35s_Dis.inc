    CLASSGROUP "VerticalWindShear_0to35s_Dis"
    /* name_en: Vertical wind shear
    name_fr: Cisaillement vertical du vent
    unit: (1/s) */
    CLASS
      NAME "0 - 5"
      GROUP "VerticalWindShear_0to35s_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 5)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "5 - 10"
      GROUP "VerticalWindShear_0to35s_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLOR 220 220 240
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "VerticalWindShear_0to35s_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLOR 0 204 0
      END
    END
    
    CLASS
      NAME "15 - 20"
      GROUP "VerticalWindShear_0to35s_Dis"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLOR 123 253 114
      END
    END
    
    CLASS
      NAME "20 - 25"
      GROUP "VerticalWindShear_0to35s_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 25)
      STYLE
        COLOR 255 253 173
      END
    END
    
    CLASS
      NAME "25 - 30"
      GROUP "VerticalWindShear_0to35s_Dis"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 30)
      STYLE
        COLOR 254 198 60
      END
    END
    
    CLASS
      NAME "30 - 35"
      GROUP "VerticalWindShear_0to35s_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 35)
      STYLE
        COLOR 254 97 1
      END
    END
    
    CLASS
      NAME ">= 35"
      GROUP "VerticalWindShear_0to35s_Dis"
      EXPRESSION ([pixel] >= 35)
      STYLE
        COLOR 180 000 000
      END
    END
