    /* name_en: Convective available potential energy
    name_fr: Énergie potentielle convective disponible
    unit: (J/kg) */
    CLASS
      NAME "50 - 500"
      GROUP "CAPE_50to3500Jkg_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 500)
      STYLE
        COLOR 210 210 210
      END
    END
    
    CLASS
      NAME "500 - 1000 "
      GROUP "CAPE_50to3500Jkg_Dis"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 1000)
      STYLE
        COLOR 150 90 230
      END
    END
    
    CLASS
      NAME "1000 - 2500"
      GROUP "CAPE_50to3500Jkg_Dis"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 2500)
      STYLE
        COLOR 255 120 200
      END
    END
    
    CLASS
      NAME "2500 - 3500"
      GROUP "CAPE_50to3500Jkg_Dis"
      EXPRESSION ([pixel] >= 2500 AND [pixel] < 3500)
      STYLE
        COLOR 200 100 60
      END
    END
    
    CLASS
      NAME ">= 3500"
      GROUP "CAPE_50to3500Jkg_Dis"
      EXPRESSION ([pixel] >= 3500)
      STYLE
        COLOR 80 80 80
      END
    END
