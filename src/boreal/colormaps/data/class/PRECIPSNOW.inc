    /* name_en: Snow accumulation
    name_fr: Neige accumulée
    unit: (mm) */
    CLASS
      NAME "0.10 - 0.25"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.25)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "0.25 - 0.5"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 0.25 AND [pixel] < 0.5)
      STYLE
        COLOR 0 0 197 
      END
    END
    
    CLASS
      NAME "0.5 - 1.0"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1)
      STYLE
        COLOR 0 21 254
      END
    END
    
    CLASS
      NAME "1.0 - 2.5"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2.5)
      STYLE
        COLOR 0 126 254
      END
    END
    
    CLASS
      NAME "2.5 - 5"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 5)
      STYLE
        COLOR 0 231 254
      END
    END
    
    CLASS
      NAME "5 - 7.5"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 7.5)
      STYLE
        COLOR 68 253 186
      END
    END
    
    CLASS
      NAME "7.5 - 10.0"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 7.5 AND [pixel] < 10)
      STYLE
        COLOR 153 254 101
      END
    END
    
    CLASS
      NAME "10.0 - 15.0"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLOR 238 254 16
      END
    END
    
    CLASS
      NAME "15.0 - 20.0"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLOR 254 187 0
      END
    END
    
    CLASS
      NAME "20.0 - 25.0"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 25)
      STYLE
        COLOR 254 101 0
      END
    END
    
    CLASS
      NAME "25.0 - 50.0"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 50)
      STYLE
        COLOR 254 16 0
      END
    END
    
    CLASS
      NAME "50.0 - 100.0"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 100)
      STYLE
        COLOR 197 0 0
      END
    END
    
    CLASS
      NAME ">= 100.0"
      GROUP "PRECIPSNOW"
      EXPRESSION ([pixel] >= 100)
      STYLE
        COLOR 127 0 0
      END
    END
