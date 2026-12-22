    /* name_en: SWEAT index
    name_fr: Indice SWEAT
    */
    CLASS
      NAME "0 - 150"
      GROUP "SWEATIndex_0to400"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 150)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "150 - 200"
      GROUP "SWEATIndex_0to400"
      EXPRESSION ([pixel] >= 150 AND [pixel] < 200)
      STYLE
        COLORRANGE 254 254 254 173 173 173
        DATARANGE 150.0 200.0
      END
    END
    
    CLASS
      NAME "200 - 250"
      GROUP "SWEATIndex_0to400"
      EXPRESSION ([pixel] >= 200 AND [pixel] < 250)
      STYLE
        COLORRANGE 173 173 173 255 255 0
        DATARANGE 200.0 250.0
      END
    END
    
    CLASS
      NAME "250 - 300"
      GROUP "SWEATIndex_0to400"
      EXPRESSION ([pixel] >= 250 AND [pixel] < 300)
      STYLE
        COLORRANGE 255 255 0 255 165 0
        DATARANGE 250.0 300.0
      END
    END
    
    CLASS
      NAME "300 - 350"
      GROUP "SWEATIndex_0to400"
      EXPRESSION ([pixel] >= 300 AND [pixel] < 350)
      STYLE
        COLORRANGE 255 165 0 255 0 0
        DATARANGE 300.0 350.0
      END
    END
    
    CLASS
      NAME "350 - 400"
      GROUP "SWEATIndex_0to400"
      EXPRESSION ([pixel] >= 350 AND [pixel] < 400)
      STYLE
        COLORRANGE 255 0 0 139 0 0
        DATARANGE 350.0 400.0
      END
    END
    
    CLASS
      NAME ">= 400"
      GROUP "SWEATIndex_0to400"
      EXPRESSION ([pixel] >= 400)
      STYLE
        COLORRANGE 255 000 200 255 000 200
        DATARANGE 400.0 4000.0
      END
    END