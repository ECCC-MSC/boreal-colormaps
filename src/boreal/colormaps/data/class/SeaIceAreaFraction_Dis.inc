    /* name_en: Ice area fraction
    name_fr: Fraction de la glace
    unit: (%) */
    CLASS
      NAME "0 %"
      GROUP "SeaIceAreaFraction_Dis"
      EXPRESSION ([pixel] <= 0.001)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    CLASS
      NAME "0 - 10 %"
      GROUP "SeaIceAreaFraction_Dis"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.1)
      STYLE
        COLOR 255 255 255
      END
    END
    CLASS
      NAME "10 - 30 %"
      GROUP "SeaIceAreaFraction_Dis"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.3)
      STYLE
        COLOR 133 243 60
      END
    END
    CLASS
      NAME "30 - 60 %"
      GROUP "SeaIceAreaFraction_Dis"
      EXPRESSION ([pixel] >= 0.3 AND [pixel] < 0.6)
      STYLE
        COLOR 227 227 27
      END
    END
    CLASS
      NAME "60 - 80 %"
      GROUP "SeaIceAreaFraction_Dis"
      EXPRESSION ([pixel] >= 0.6 AND [pixel] < 0.8)
      STYLE
        COLOR 217 149 47
      END
    END
    CLASS
      NAME "80 - 100 %"
      GROUP "SeaIceAreaFraction_Dis"
      EXPRESSION ([pixel] >= 0.8 AND [pixel] < 1)
      STYLE
        COLOR 220 044 44
      END
    END
    CLASS
      NAME "100 %"
      GROUP "SeaIceAreaFraction_Dis"
      EXPRESSION ([pixel] >= 1)
      STYLE
        COLOR 255 0 0
      END
    END
