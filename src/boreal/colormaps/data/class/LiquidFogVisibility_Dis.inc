    CLASSGROUP "LiquidFogVisibility_Dis"
    /* name_en: Visibility through liquid fog
    name_fr: Visibilité à travers le brouillard liquide
    unit: (m) */
    CLASS
      NAME "<= 800"
      GROUP "LiquidFogVisibility_Dis"
      EXPRESSION (round([pixel], 10) <= 800)
      STYLE
        COLOR 139 77 255
      END
    END
    
    CLASS
      NAME "> 800"
      GROUP "LiquidFogVisibility_Dis"
      EXPRESSION (round([pixel], 10) > 800)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
