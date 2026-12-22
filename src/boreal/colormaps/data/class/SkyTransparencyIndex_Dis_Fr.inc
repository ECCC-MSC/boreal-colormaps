    /* name_en: Sky transparency index
    name_fr: Indice de transparence
    */
    CLASS
      NAME "Transparence nulle (ciel nuageux)"
      GROUP "SkyTransparencyIndex_Dis_Fr"
      EXPRESSION ([pixel] < 1 and [pixel] >= 0)
      STYLE
        COLOR 255 255 255
      END
    END
    CLASS
      NAME "Transparence très mauvaise"
      GROUP "SkyTransparencyIndex_Dis_Fr"
      EXPRESSION ([pixel] = 1)
      STYLE
        COLOR 220 220 220
      END
    END
    CLASS
      NAME "Transparence mauvaise"
      GROUP "SkyTransparencyIndex_Dis_Fr"
      EXPRESSION ([pixel] = 2)
      STYLE
        COLOR 126 200 206
      END
    END
    CLASS
      NAME "Transparence moyenne"
      GROUP "SkyTransparencyIndex_Dis_Fr"
      EXPRESSION ([pixel] = 3)
      STYLE
        COLOR 105 197 245
      END
    END
    CLASS
      NAME "Transparence bonne"
      GROUP "SkyTransparencyIndex_Dis_Fr"
      EXPRESSION ([pixel] = 4)
      STYLE
        COLOR 20 143 204
      END
    END
    CLASS
      NAME "Transparence excellente"
      GROUP "SkyTransparencyIndex_Dis_Fr"
      EXPRESSION ([pixel] = 5)
      STYLE
        COLOR 5 106 156
      END
    END
