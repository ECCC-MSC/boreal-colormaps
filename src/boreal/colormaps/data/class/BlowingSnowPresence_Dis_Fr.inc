    /* name_en: Presence of blowing snow
    name_fr: Présence de poudrerie */
    CLASS
      NAME "Aucune"
      GROUP "BlowingSnowPresence_Dis_Fr"
      EXPRESSION ([pixel] < 0.5)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "Poudrerie"
      GROUP "BlowingSnowPresence_Dis_Fr"
      EXPRESSION ([pixel] >= 0.5)
      STYLE
        COLOR 0 153 255
      END
    END
