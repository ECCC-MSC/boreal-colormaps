    CLASSGROUP "BlowingSnowPresence_Dis"
    /* name_en: Presence of blowing snow
    name_fr: Présence de poudrerie */
    CLASS
      NAME "None"
      GROUP "BlowingSnowPresence_Dis"
      EXPRESSION ([pixel] < 0.5)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "Blowing Snow"
      GROUP "BlowingSnowPresence_Dis"
      EXPRESSION ([pixel] >= 0.5)
      STYLE
        COLOR 0 153 255
      END
    END
