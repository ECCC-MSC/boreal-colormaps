    /* name_en: Convective available potential energy
    name_fr: Énergie potentielle convective disponible
    unit: (J/kg) */
    CLASS
      NAME "0 - 500"
      GROUP "CAPE_0to3000Jkg_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 500)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "500 - 1000"
      GROUP "CAPE_0to3000Jkg_Dis"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 1000)
      STYLE
        COLOR 215 151 254
      END
    END
    
    CLASS
      NAME "1000 - 2000"
      GROUP "CAPE_0to3000Jkg_Dis"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 2000)
      STYLE
        COLOR 104 247 254
      END
    END
    
    CLASS
      NAME "2000 - 3000"
      GROUP "CAPE_0to3000Jkg_Dis"
      EXPRESSION ([pixel] >= 2000 AND [pixel] < 3000)
      STYLE
        COLOR 128 254 16
      END
    END
    
    CLASS
      NAME ">= 3000"
      GROUP "CAPE_0to3000Jkg_Dis"
      EXPRESSION ([pixel] >= 3000)
      STYLE
        COLOR 254 31 0
      END
    END
