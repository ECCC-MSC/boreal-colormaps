    /* name_en: Seeing index
    name_fr: Indice de scintillation
    */
    CLASS
      NAME "Scintillation nulle (ciel nuageux)"
      GROUP "SeeingIndex_Dis_Fr"
      EXPRESSION ([pixel] < 1 and [pixel] >= 0)
      STYLE
        COLOR 255 255 255
      END
    END
    CLASS
      NAME "Scintillation très mauvaise"
      GROUP "SeeingIndex_Dis_Fr"
      EXPRESSION ([pixel] = 1)
      STYLE
        COLOR 220 220 220
      END
    END
    CLASS
      NAME "Scintillation mauvaise"
      GROUP "SeeingIndex_Dis_Fr"
      EXPRESSION ([pixel] = 2)
      STYLE
        COLOR 126 200 206
      END
    END
    CLASS
      NAME "Scintillation moyenne"
      GROUP "SeeingIndex_Dis_Fr"
      EXPRESSION ([pixel] = 3)
      STYLE
        COLOR 105 197 245
      END
    END
    CLASS
      NAME "Scintillation bonne"
      GROUP "SeeingIndex_Dis_Fr"
      EXPRESSION ([pixel] = 4)
      STYLE
        COLOR 20 143 204
      END
    END
    CLASS
      NAME "Scintillation excellente"
      GROUP "SeeingIndex_Dis_Fr"
      EXPRESSION ([pixel] = 5)
      STYLE
        COLOR 5 106 156
      END
    END
