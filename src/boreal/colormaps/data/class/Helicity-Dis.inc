    CLASSGROUP "Helicity-Dis"
    /* name_en: Storm relative helicity
    name_fr: Hélicité relative d'orage
    unit: (J/kg) */
    CLASS
      NAME "0 - 150"
      GROUP "Helicity-Dis"
      EXPRESSION ([pixel] < 150)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "150 - 300"
      GROUP "Helicity-Dis"
      EXPRESSION ([pixel] >= 150 AND [pixel] < 300)
      STYLE
        COLOR 218 151 248
      END
    END
    
    CLASS
      NAME "300 - 450"
      GROUP "Helicity-Dis"
      EXPRESSION ([pixel] >= 300 AND [pixel] < 450)
      STYLE
        COLOR 2 253 78
      END
    END
    
    CLASS
      NAME "> 450"
      GROUP "Helicity-Dis"
      EXPRESSION ([pixel] >= 450)
      STYLE
        COLOR 255 40 23
      END
    END
