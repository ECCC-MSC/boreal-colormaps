    CLASSGROUP "IceFogVisibility_Dis"
    /* name_en: Visibility through ice fog
    name_fr: Visibilité dans le brouillard glacé
    unit: (m) */
    CLASS
      NAME "<= 800"
      GROUP "IceFogVisibility_Dis"
      EXPRESSION (round([pixel], 10) <= 800)
      STYLE
        COLOR 139 77 255
      END
    END
    
    CLASS
      NAME "> 800"
      GROUP "IceFogVisibility_Dis"
      EXPRESSION (round([pixel], 10) > 800)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
