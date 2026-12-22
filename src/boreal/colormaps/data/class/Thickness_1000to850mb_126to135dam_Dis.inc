    CLASSGROUP "Thickness_1000to850mb_126to135dam_Dis"
    /* name_en: Thickness between 1000 mb and 850 mb
    name_fr: Épaisseur entre 1000 mb et 850 mb
    unit: (dam) */
    CLASS
      NAME "< 126"
      GROUP "Thickness_1000to850mb_126to135dam_Dis"
      EXPRESSION ([pixel] < 1260)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "126 - 129"
      GROUP "Thickness_1000to850mb_126to135dam_Dis"
      EXPRESSION ([pixel] >= 1260 AND [pixel] < 1290)
      STYLE
        COLOR 0 63 254
      END
    END
    
    CLASS
      NAME "129 - 130"
      GROUP "Thickness_1000to850mb_126to135dam_Dis"
      EXPRESSION ([pixel] >= 1290 AND [pixel] < 1300)
      STYLE
        COLOR 0 231 254
      END
    END
    
    CLASS
      NAME "130 - 131"
      GROUP "Thickness_1000to850mb_126to135dam_Dis"
      EXPRESSION ([pixel] >= 1300 AND [pixel] < 1310)
      STYLE
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "131 - 132"
      GROUP "Thickness_1000to850mb_126to135dam_Dis"
      EXPRESSION ([pixel] >= 1310 AND [pixel] < 1320)
      STYLE
        COLOR 254 187 0
      END
    END
    
    CLASS
      NAME "132 - 135"
      GROUP "Thickness_1000to850mb_126to135dam_Dis"
      EXPRESSION ([pixel] >= 1310 AND [pixel] < 1350)
      STYLE
        COLOR 239 0 0
      END
    END
    
    
    CLASS
      NAME ">= 135"
      GROUP "Thickness_1000to850mb_126to135dam_Dis"
      EXPRESSION ([pixel] >= 1350)
      STYLE
        COLOR 127 0 0
      END
    END
