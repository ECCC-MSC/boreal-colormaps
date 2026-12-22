    /* name_en: Convective available potential energy
    name_fr: Énergie potentielle convective disponible
    unit: (J/kg) */
    CLASS
      NAME "50 - 100"
      GROUP "CAPE_50to6000Jkg_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 100)
      STYLE
        COLOR 220 220 220
      END
    END
    
    CLASS
      NAME "100 - 250"
      GROUP "CAPE_50to6000Jkg_Dis"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 250)
      STYLE
        COLOR 210 180 220
      END
    END
    
    CLASS
      NAME "250 - 500"
      GROUP "CAPE_50to6000Jkg_Dis"
      EXPRESSION ([pixel] >= 250 AND [pixel] < 500)
      STYLE
        COLOR 190 140 200
      END
    END
    
    CLASS
      NAME "500 - 750"
      GROUP "CAPE_50to6000Jkg_Dis"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 750)
      STYLE
        COLOR 180 100 180
      END
    END
    
    CLASS
      NAME "750 - 1000"
      GROUP "CAPE_50to6000Jkg_Dis"
      EXPRESSION ([pixel] >= 750 AND [pixel] < 1000)
      STYLE
        COLOR 230 150 180
      END
    END
    
    CLASS
      NAME "1000 - 1500"
      GROUP "CAPE_50to6000Jkg_Dis"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 1500)
      STYLE
        COLOR 210 100 150
      END
    END
    
    CLASS
      NAME "1500 - 2500"
      GROUP "CAPE_50to6000Jkg_Dis"
      EXPRESSION ([pixel] >= 1500 AND [pixel] < 2500)
      STYLE
        COLOR 180 70 120
      END
    END
    
    CLASS
      NAME "2500 - 3500"
      GROUP "CAPE_50to6000Jkg_Dis"
      EXPRESSION ([pixel] >= 2500 AND [pixel] < 3500)
      STYLE
        COLOR 140 90 60
      END
    END
    
    CLASS
      NAME "3500 - 4500"
      GROUP "CAPE_50to6000Jkg_Dis"
      EXPRESSION ([pixel] >= 3500 AND [pixel] < 4500)
      STYLE
        COLOR 100 60 40
      END
    END
    
    CLASS
      NAME "4500 - 6000"
      GROUP "CAPE_50to6000Jkg_Dis"
      EXPRESSION ([pixel] >= 4500 AND [pixel] < 6000)
      STYLE
        COLOR 60 40 30
      END
    END
    
    CLASS
      NAME ">= 6000"
      GROUP "CAPE_50to6000Jkg_Dis"
      EXPRESSION ([pixel] >= 6000)
      STYLE
        COLOR 30 30 30
      END
    END
    
