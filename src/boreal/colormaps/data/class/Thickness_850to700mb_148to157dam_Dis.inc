    CLASSGROUP "Thickness_850to700mb_148to157dam_Dis"
    /* name_en: Thickness between 850 mb and 700 mb
    name_fr: Épaisseur entre 850 mb et 700 mb
    unit: (dam) */
    CLASS
      NAME "< 148"
      GROUP "Thickness_850to700mb_148to157dam_Dis"
      EXPRESSION ([pixel] < 1480)
      STYLE
        COLOR 0 0 239
      END
    END
    
    CLASS
      NAME "148 - 151"
      GROUP "Thickness_850to700mb_148to157dam_Dis"
      EXPRESSION ([pixel] >= 1480 AND [pixel] < 1510)
      STYLE
        COLOR 0 63 254
      END
    END
    
    CLASS
      NAME "151 - 152"
      GROUP "Thickness_850to700mb_148to157dam_Dis"
      EXPRESSION ([pixel] >= 1510 AND [pixel] < 1520)
      STYLE
        COLOR 0 63 254
      END
    END
    
    CLASS
      NAME "152 - 153"
      GROUP "Thickness_850to700mb_148to157dam_Dis"
      EXPRESSION ([pixel] >= 1520 AND [pixel] < 1530)
      STYLE
        COLOR 0 147 254
      END
    END
    
    CLASS
      NAME "153 - 154"
      GROUP "Thickness_850to700mb_148to157dam_Dis"
      EXPRESSION ([pixel] >= 1530 AND [pixel] < 1540)
      STYLE
        COLOR 0 231 254
      END
    END
    
    CLASS
      NAME "154 - 157"
      GROUP "Thickness_850to700mb_148to157dam_Dis"
      EXPRESSION ([pixel] >= 1540 AND [pixel] < 1570)
      STYLE
        COLOR 255 255 255
      END
    END
    
    
    CLASS
      NAME ">= 157"
      GROUP "Thickness_850to700mb_148to157dam_Dis"
      EXPRESSION ([pixel] >= 1570)
      STYLE
        COLOR 254 187 0
      END
    END
