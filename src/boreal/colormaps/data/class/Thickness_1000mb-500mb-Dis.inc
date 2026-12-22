    /* name_en: Thickness between 1000mb and 500mb
    name_fr: Épaisseur entre 1000mb et 500mb
    unit: (m) */
    CLASS
      NAME "< 5040"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] < 5040)
      STYLE
        COLOR 0 0 62
      END
    END
    
    CLASS
      NAME "5040 - 5100"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5040 AND [pixel] < 5100)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "5100 - 5160"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5100 AND [pixel] < 5160)
      STYLE
        COLOR 0 0 239
      END
    END
    
    CLASS
      NAME "5160 - 5220"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5160 AND [pixel] < 5220)
      STYLE
        COLOR 0 63 254
      END
    END
    
    CLASS
      NAME "5220 - 5280"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5220 AND [pixel] < 5280)
      STYLE
        COLOR 0 147 254
      END
    END
    
    CLASS
      NAME "5280 - 5340"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5280 AND [pixel] < 5340)
      STYLE
        COLOR 43 165 255
      END
    END
    
    CLASS
      NAME "5340 - 5400"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5340 AND [pixel] < 5400)
      STYLE
        COLOR 0 231 254
      END
    END
    
    CLASS
      NAME "5400 - 5460"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5400 AND [pixel] < 5460)
      STYLE
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "5460 - 5520"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5460 AND [pixel] < 5520)
      STYLE
        COLOR 254 187 0
      END
    END
    
    CLASS
      NAME "5520 - 5580"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5520 AND [pixel] < 5580)
      STYLE
        COLOR 254 119 0
      END
    END
    
    CLASS
      NAME "5580 - 5640"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5580 AND [pixel] < 5640)
      STYLE
        COLOR 254 50 0
      END
    END
    
    CLASS
      NAME "5640 - 5700"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5640 AND [pixel] < 5700)
      STYLE
        COLOR 239 0 0
      END
    END
    
    CLASS
      NAME "5700 - 5760"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5700 AND [pixel] < 5760)
      STYLE
        COLOR 183 0 0
      END
    END
    
    CLASS
      NAME "5760 - 5820"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5760 AND [pixel] < 5820)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 5820"
      GROUP "Thickness_1000mb-500mb-Dis"
      EXPRESSION ([pixel] >= 5820)
      STYLE
        COLOR 62 0 0
      END
    END
