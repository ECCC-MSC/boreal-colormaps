    /* name_en: Universal Thermal Climate Index
    name_fr: Indice Climatique Thermique Universel
    */
    CLASS
      NAME "< -50"
      GROUP "UTCI-WINTER"
      EXPRESSION ([pixel] < -50)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "-50 -40"
      GROUP "UTCI-WINTER"
      EXPRESSION ([pixel] >= -50 AND [pixel] < -40)
      STYLE
        COLOR 0 0 211
      END
    END
    
    CLASS
      NAME "-40 -33"
      GROUP "UTCI-WINTER"
      EXPRESSION ([pixel] >= -40 AND [pixel] < -33)
      STYLE
        COLOR 0 63 254
      END
    END
    
    CLASS
      NAME "-33 -27"
      GROUP "UTCI-WINTER"
      EXPRESSION ([pixel] >= -33 AND [pixel] < -27)
      STYLE
        COLOR 0 189 254
      END
    END
    
    CLASS
      NAME "-27 -20"
      GROUP "UTCI-WINTER"
      EXPRESSION ([pixel] >= -27 AND [pixel] < -20)
      STYLE
        COLOR 51 253 203
      END
    END
    
    CLASS
      NAME "-20 -13"
      GROUP "UTCI-WINTER"
      EXPRESSION ([pixel] >= -20 AND [pixel] < -13)
      STYLE
        COLOR 153 254 101
      END
    END
    
    CLASS
      NAME "-13 -6"
      GROUP "UTCI-WINTER"
      EXPRESSION ([pixel] >= -13 AND [pixel] < -6)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "-6 0"
      GROUP "UTCI-WINTER"
      EXPRESSION ([pixel] >= -6 AND [pixel] < 0)
      STYLE
        COLOR 254 153 0
      END
    END
    
    CLASS
      NAME "0 4"
      GROUP "UTCI-WINTER"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 4)
      STYLE
        COLOR 254 50 0
      END
    END
    
    CLASS
      NAME "4 9"
      GROUP "UTCI-WINTER"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 9)
      STYLE
        COLOR 211 0 0
      END
    END
    
    CLASS
      NAME "> 9"
      GROUP "UTCI-WINTER"
      EXPRESSION ([pixel] >= 9)
      STYLE
        COLOR 127 0 0
      END
    END
