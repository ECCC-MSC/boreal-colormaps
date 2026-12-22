    /* name_en: Index
    name_fr: Indice
    unit: (°C) */
    CLASS
      NAME "<= -8"
      GROUP "LiftedIndex_-8to0C_Dis.inc"
      EXPRESSION ([pixel] <= -8)
      STYLE
        COLOR 254 0 0
      END
    END
    
    CLASS
      NAME "-8 -6"
      GROUP "LiftedIndex_-8to0C_Dis.inc"
      EXPRESSION ([pixel] > -8 AND [pixel] <= -6)
      STYLE
        COLOR 174 56 254
      END
    END
    
    CLASS
      NAME "-6 -4"
      GROUP "LiftedIndex_-8to0C_Dis.inc"
      EXPRESSION ([pixel] > -6 AND [pixel] <= -4)
      STYLE
        COLOR 139 187 250
      END
    END
    
    CLASS
      NAME "-4 -2"
      GROUP "LiftedIndex_-8to0C_Dis.inc"
      EXPRESSION ([pixel] > -4 AND [pixel] <= -2)
      STYLE
        COLOR 177 243 160
      END
    END
    
    CLASS
      NAME "-2 0"
      GROUP "LiftedIndex_-8to0C_Dis.inc"
      EXPRESSION ([pixel] > -2 AND [pixel] <= 0)
      STYLE
        COLOR 214 221 204
      END
    END
    
    CLASS
      NAME " > 0"
      GROUP "LiftedIndex_-8to0C_Dis.inc"
      EXPRESSION ([pixel] > 0)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END