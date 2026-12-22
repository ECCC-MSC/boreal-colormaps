    /* name_en: Thickness between 1000mb and 500mb
    name_fr: Épaisseur entre 1000mb et 500mb
    unit: (dam) */
    CLASS
      NAME "510 - 516"
      GROUP "Thickness_1000-500mb_510to570dam_Dis"
      EXPRESSION ([pixel] >= 5100 AND[pixel] < 5160)
      STYLE
        COLOR 153 204 254
      END
    END
    
    CLASS
      NAME "516 - 534"
      GROUP "Thickness_1000-500mb_510to570dam_Dis"
      EXPRESSION ([pixel] >= 5160 AND [pixel] < 5340)
      STYLE
        COLOR 254 254 254
      END
    END
    
    CLASS
      NAME "534 - 540"
      GROUP "Thickness_1000-500mb_510to570dam_Dis"
      EXPRESSION ([pixel] >= 5340 AND [pixel] < 5400)
      STYLE
        COLOR 204 204 204
      END
    END
    
    CLASS
      NAME "540 - 570"
      GROUP "Thickness_1000-500mb_510to570dam_Dis"
      EXPRESSION ([pixel] >= 5400 AND [pixel] < 5700)
      STYLE
        COLOR 254 254 254
      END
    END
    
    CLASS
      NAME ">= 570"
      GROUP "Thickness_1000-500mb_510to570dam_Dis"
      EXPRESSION ([pixel] >= 5700)
      STYLE
        COLOR 254 123 130
      END
    END
