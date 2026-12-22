    /* name_en: Universal Thermal Climate Index
    name_fr: Indice Climatique Thermique Universel
    */
    CLASS
      NAME "< 9"
      GROUP "UTCI-SUMMER"
      EXPRESSION ([pixel] < 9)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "9 - 18"
      GROUP "UTCI-SUMMER"
      EXPRESSION ([pixel] >= 9 AND [pixel] < 18)
      STYLE
        COLOR 0 0 211
      END
    END
    
    CLASS
      NAME "18 - 26"
      GROUP "UTCI-SUMMER"
      EXPRESSION ([pixel] >= 18 AND [pixel] < 26)
      STYLE
        COLOR 0 63 254
      END
    END
    
    CLASS
      NAME "26 - 29"
      GROUP "UTCI-SUMMER"
      EXPRESSION ([pixel] >= 26 AND [pixel] < 29)
      STYLE
        COLOR 0 189 254
      END
    END
    
    CLASS
      NAME "29 - 32"
      GROUP "UTCI-SUMMER"
      EXPRESSION ([pixel] >= 29 AND [pixel] < 32)
      STYLE
        COLOR 51 253 203
      END
    END
    
    CLASS
      NAME "32 - 35"
      GROUP "UTCI-SUMMER"
      EXPRESSION ([pixel] >= 32 AND [pixel] < 35)
      STYLE
        COLOR 153 254 101
      END
    END
    
    CLASS
      NAME "35 - 38"
      GROUP "UTCI-SUMMER"
      EXPRESSION ([pixel] >= 35 AND [pixel] < 38)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "38 - 42"
      GROUP "UTCI-SUMMER"
      EXPRESSION ([pixel] >= 38 AND [pixel] < 42)
      STYLE
        COLOR 254 153 0
      END
    END
    
    CLASS
      NAME "42 - 46"
      GROUP "UTCI-SUMMER"
      EXPRESSION ([pixel] >= 42 AND [pixel] < 46)
      STYLE
        COLOR 254 50 0
      END
    END
    
    CLASS
      NAME "46 - 50"
      GROUP "UTCI-SUMMER"
      EXPRESSION ([pixel] >= 46 AND [pixel] < 50)
      STYLE
        COLOR 211 0 0
      END
    END
    
    CLASS
      NAME ">= 50"
      GROUP "UTCI-SUMMER"
      EXPRESSION ([pixel] >= 50)
      STYLE
        COLOR 127 0 0
      END
    END
