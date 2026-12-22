    CLASSGROUP "SWEATIndex_0to400_Dis"
    /* name_en: SWEAT index
    name_fr: Indice SWEAT
    */
    CLASS
      NAME "0 - 150"
      GROUP "SWEATIndex_0to400_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 150)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "150 - 200"
      GROUP "SWEATIndex_0to400_Dis"
      EXPRESSION ([pixel] >= 150 AND [pixel] < 200)
      STYLE
        COLOR 173 173 173
      END
    END
    
    CLASS
      NAME "200 - 250"
      GROUP "SWEATIndex_0to400_Dis"
      EXPRESSION ([pixel] >= 200 AND [pixel] < 250)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "250 - 300"
      GROUP "SWEATIndex_0to400_Dis"
      EXPRESSION ([pixel] >= 250 AND [pixel] < 300)
      STYLE
        COLOR 255 165 0
      END
    END
    
    CLASS
      NAME "300 - 350"
      GROUP "SWEATIndex_0to400_Dis"
      EXPRESSION ([pixel] >= 300 AND [pixel] < 350)
      STYLE
        COLOR 255 0 0
      END
    END
    
    CLASS
      NAME "350 - 400"
      GROUP "SWEATIndex_0to400_Dis"
      EXPRESSION ([pixel] >= 350 AND [pixel] < 400)
      STYLE
        COLOR 139 0 0
      END
    END
    
    CLASS
      NAME ">= 400"
      GROUP "SWEATIndex_0to400_Dis"
      EXPRESSION ([pixel] >= 400)
      STYLE
        COLOR 255 000 200
      END
    END
