    /* name_en: Wind chill factor
    name_fr: Indice de refroidissement éolien
    */
    CLASS
      NAME "<= -50"
      GROUP "WindChill_Dis"
      EXPRESSION ([pixel] <= -50)
      STYLE
        COLOR 254 213 38
      END
    END
    
    CLASS
      NAME "-50 -45"
      GROUP "WindChill_Dis"
      EXPRESSION ([pixel] >= -50 AND [pixel] < -45)
      STYLE
        COLOR 254 83 83
      END
    END
    
    CLASS
      NAME "-45 -40"
      GROUP "WindChill_Dis"
      EXPRESSION ([pixel] >= -45 AND [pixel] < -40)
      STYLE
        COLOR 27 204 27
      END
    END
    
    CLASS
      NAME "-40 -35"
      GROUP "WindChill_Dis"
      EXPRESSION ([pixel] >= -40 AND [pixel] < -35)
      STYLE
        COLOR 136 221 136
      END
    END
    
    CLASS  NAME "-35 -30"
      GROUP "WindChill_Dis"
      EXPRESSION ([pixel] >= -35 AND [pixel] < -30)
      STYLE
        COLOR 204 254 204
      END
    END
    
    CLASS
      NAME "-30 -25"
      GROUP "WindChill_Dis"
      EXPRESSION ([pixel] >= -30 AND [pixel] < -25)
      STYLE
        COLOR 254 209 246
      END
    END
    
    CLASS
      NAME "-25 -20"
      GROUP "WindChill_Dis"
      EXPRESSION ([pixel] >= -25 AND [pixel] < -20)
      STYLE
        COLOR 157 183 254
      END
    END
    
    CLASS
      NAME "-20 -10 "
      GROUP "WindChill_Dis"
      EXPRESSION ([pixel] >= -20 AND [pixel] < -10)
      STYLE
        COLOR 138 254 237
      END
    END
    
