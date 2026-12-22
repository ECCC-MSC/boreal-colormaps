    /* name_en: SWEAT Index
    name_fr: Indice SWEAT
    */
    CLASS
      NAME "200 - 300"
      GROUP "SWEATIndex_200to600_Dis"
      EXPRESSION ([pixel] >=200 AND [pixel] < 300)
      STYLE
        COLOR 196 155 240
      END
    END
    
    CLASS
      NAME "300 - 400"
      GROUP "SWEATIndex_200to600_Dis"
      EXPRESSION ([pixel] >= 300 AND [pixel] < 400)
      STYLE
        COLOR 135 230 220
      END
    END
    
    CLASS
      NAME "400 - 500"
      GROUP "SWEATIndex_200to600_Dis"
      EXPRESSION ([pixel] >= 400 AND [pixel] < 500)
      STYLE
        COLOR 136 245 7
      END
    END
    
    CLASS
      NAME "500 - 600"
      GROUP "SWEATIndex_200to600_Dis"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 600)
      STYLE
        COLOR 222 57 52
      END
    END