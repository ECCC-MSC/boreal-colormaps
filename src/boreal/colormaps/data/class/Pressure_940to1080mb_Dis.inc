    /* name_en: Pressure
    name_fr: Pression
    unit: (mb) */
    CLASS
      NAME "< 940 mb"
      GROUP "Pressure_940to1080mb_Dis"
      EXPRESSION ([pixel] < 94000.00)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "940 - 960 mb"
      GROUP "Pressure_940to1080mb_Dis"
      EXPRESSION ([pixel] >= 94000.00 AND [pixel] < 96000.00)
      STYLE
        COLOR 0 0 217
        DATARANGE 94000.0 96000.00
      END
    END
    
    CLASS
      NAME "960 - 980 mb"
      GROUP "Pressure_940to1080mb_Dis"
      EXPRESSION ([pixel] >= 96000.00 AND [pixel] < 98000.0)
      STYLE
        COLOR 0 108 254
        DATARANGE 96000.00 98000.0
      END
    END
    
    CLASS
      NAME "980 - 1000 mb"
      GROUP "Pressure_940to1080mb_Dis"
      EXPRESSION ([pixel] >= 98000.0 AND [pixel] < 100000.0)
      STYLE
        COLOR 36 253 218
        DATARANGE 98000.0 100000.0
      END
    END
    
    CLASS
      NAME "1000 - 1020 mb"
      GROUP "Pressure_940to1080mb_Dis"
      EXPRESSION ([pixel] >= 100000.0 AND [pixel] < 102000.0)
      STYLE
        COLOR 218 254 36
        DATARANGE 100000.0 102000.0
      END
    END
    
    CLASS
      NAME "1020 - 1040 mb"
      GROUP "Pressure_940to1080mb_Dis"
      EXPRESSION ([pixel] >= 102000.0 AND [pixel] < 104000.0)
      STYLE
        COLOR 254 109 0
        DATARANGE 102000.0 104000.0
      END
    END
    
    CLASS
      NAME "1040 - 1060 mb"
      GROUP "Pressure_940to1080mb_Dis"
      EXPRESSION ([pixel] >= 104000.0 AND [pixel] < 106000.0)
      STYLE
        COLOR 217 0 0
        DATARANGE 104000.0 106000.0
      END
    END
    
    CLASS
      NAME "1060 - 1080 mb"
      GROUP "Pressure_940to1080mb_Dis"
      EXPRESSION ([pixel] >= 106000.0 AND [pixel] < 108000.0)
      STYLE
        COLOR 127 0 0
        DATARANGE 106000.0 108000.0
      END
    END
    
    CLASS
      NAME ">= 1080 mb"
      GROUP "Pressure_940to1080mb_Dis"
      EXPRESSION ([pixel] >= 108000.0)
      STYLE
        COLOR 100 0 0
        DATARANGE 108000.0 110000.0
      END
    END
