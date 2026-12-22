    CLASSGROUP "SkyTransparencyIndex_Dis"
    /* name_en: Sky transparency index
    name_fr: Indice de transparence
    */
    CLASS
      NAME "Zero transparency (cloudy sky)"
      GROUP "SkyTransparencyIndex_Dis"
      EXPRESSION ([pixel] < 1 and [pixel] >= 0)
      STYLE
        COLOR 255 255 255
      END
    END
    CLASS
      NAME "Very bad transparency"
      GROUP "SkyTransparencyIndex_Dis"
      EXPRESSION ([pixel] = 1)
      STYLE
        COLOR 220 220 220
      END
    END
    CLASS
      NAME "Poor transparency"
      GROUP "SkyTransparencyIndex_Dis"
      EXPRESSION ([pixel] = 2)
      STYLE
        COLOR 126 200 206
      END
    END
    CLASS
      NAME "Medium transparency"
      GROUP "SkyTransparencyIndex_Dis"
      EXPRESSION ([pixel] = 3)
      STYLE
        COLOR 105 197 245
      END
    END
    CLASS
      NAME "Good transparency"
      GROUP "SkyTransparencyIndex_Dis"
      EXPRESSION ([pixel] = 4)
      STYLE
        COLOR 20 143 204
      END
    END
    CLASS
      NAME "Excellent transparency"
      GROUP "SkyTransparencyIndex_Dis"
      EXPRESSION ([pixel] = 5)
      STYLE
        COLOR 5 106 156
      END
    END
