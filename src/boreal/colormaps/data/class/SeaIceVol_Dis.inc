    /* name_en: Volume per unit grid cell area
    name_fr: Volume par unité de surface de cellule de grille
    unit: (m) */
    CLASS
      NAME "0.05 - 0.10"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.10)
      STYLE
        COLOR 255 255 255
      END
    END
    CLASS
      NAME "0.10 - 0.15"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 0.10 AND [pixel] < 0.15)
      STYLE
        COLOR 133 243 60
      END
    END
    CLASS
      NAME "0.15 - 0.3"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 0.15 AND [pixel] < 0.3)
      STYLE
        COLOR 227 227 27
      END
    END
    CLASS
      NAME "0.3 - 0.7"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 0.3 AND [pixel] < 0.7)
      STYLE
        COLOR 217 149 47
      END
    END
    CLASS
      NAME "0.7 - 1.2"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 0.7 AND [pixel] < 1.2)
      STYLE
        COLOR 220 044 44
      END
    END
    CLASS
      NAME "1.2 - 2.0"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 1.2 AND [pixel] < 2.0)
      STYLE
        COLOR 220 044 44
      END
    END
    CLASS
      NAME "2.0 - 3.0"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 2.0 AND [pixel] < 3.0)
      STYLE
        COLOR 220 044 44
      END
    END
    CLASS
      NAME "3.0 - 4.0"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 3.0 AND [pixel] < 4.0)
      STYLE
        COLOR 220 044 44
      END
    END
    CLASS
      NAME "4.0 - 6.0"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 4.0 AND [pixel] < 6.0)
      STYLE
        COLOR 220 044 44
      END
    END
    CLASS
      NAME "6.0 - 8.0"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 6.0 AND [pixel] < 8.0)
      STYLE
        COLOR 220 044 44
      END
    END
    CLASS
      NAME "8.0 - 30"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 8.0 AND [pixel] < 30)
      STYLE
        COLOR 220 044 44
      END
    END
    CLASS
      NAME ">= 30"
      GROUP "SeaIceVol_Dis"
      EXPRESSION ([pixel] >= 30)
      STYLE
        COLOR 255 0 0
      END
    END
