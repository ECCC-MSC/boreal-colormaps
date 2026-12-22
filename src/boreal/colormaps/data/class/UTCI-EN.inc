    CLASSGROUP "UTCI-EN"
    /* name_en: Universal Thermal Climate Index
    name_fr: Indice Climatique Thermique Universel
    */
    CLASS
      NAME "Very extreme cold stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] < -50)
      STYLE
        COLOR 89 30 100
      END
    END
    
    CLASS
      NAME "Extreme cold stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] >= -50 AND [pixel] < -40)
      STYLE
        COLOR 141 48 159
      END
    END
    
    CLASS
      NAME "Very strong cold stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] >= -40 AND [pixel] < -27)
      STYLE
        COLOR 0 112 193
      END
    END
    
    CLASS
      NAME "Strong cold stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] >= -27 AND [pixel] < -13)
      STYLE
        COLOR 0 177 241
      END
    END
    
    CLASS
      NAME "Moderate cold stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] >= -13 AND [pixel] < 0)
      STYLE
        COLOR 102 204 255
      END
    END
    
    CLASS
      NAME "Slight cold stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 9)
      STYLE
        COLOR 102 255 255
      END
    END
    
    CLASS
      NAME "No thermal stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] >= 9 AND [pixel] < 26)
      STYLE
        COLOR 147 209 80
      END
    END
    
    CLASS
      NAME "Moderate heat stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] >= 26 AND [pixel] < 32)
      STYLE
        COLOR 255 193 0
      END
    END
    
    CLASS
      NAME "Strong heat stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] >= 32 AND [pixel] < 38)
      STYLE
        COLOR 255 153 50
      END
    END
    
    CLASS
      NAME "Very strong heat stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] >= 38 AND [pixel] < 46)
      STYLE
        COLOR 255 50 0
      END
    END
    
    CLASS
      NAME "Extreme heat stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] >= 46 AND [pixel] < 50)
      STYLE
        COLOR 191 0 0
      END
    END
    
    CLASS
      NAME "Very extreme heat stress"
      GROUP "UTCI-EN"
      EXPRESSION ([pixel] >= 50)
      STYLE
        COLOR 94 0 0
      END
    END
