    /* name_en: Vertical velocity
    name_fr: Vitesse verticale
    unit: (Pa/s) */
    CLASS
      NAME "< -8.00"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] < -8.000)
      STYLE
        COLOR 19 6 6
      END
    END
    
    CLASS
      NAME "-8.00 -4.00"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= -8.000 AND [pixel] < -4.000)
      STYLE
        COLOR 78 24 24
      END
    END
    
    CLASS
      NAME "-4.00 -2.00"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= -4.000 AND [pixel] < -2.000)
      STYLE
        COLOR 137 42 42
      END
    END
    
    CLASS
      NAME "-2.00 -1.00"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= -2.000 AND [pixel] < -1.000)
      STYLE
        COLOR 195 60 60
      END
    END
    
    CLASS
      NAME "-1.00 -0.50"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= -1.000 AND [pixel] < -0.500)
      STYLE
        COLOR 213 118 118
      END
    END
    
    CLASS
      NAME "-0.50 -0.25"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= -0.500 AND [pixel] < -0.250)
      STYLE
        COLOR 231 177 177
      END
    END
    
    CLASS
      NAME "-0.25 -0.10"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= -0.250 AND [pixel] < -0.100)
      STYLE
        COLOR 249 236 236
      END
    END
    
    CLASS
      NAME "-0.10 0.10"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= -0.100 AND [pixel] < 0.100)
      STYLE
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "0.10 0.25"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= 0.100 AND [pixel] < 0.250)
      STYLE
        COLOR 236 242 249
      END
    END
    
    CLASS
      NAME "0.25 0.50"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= 0.250 AND [pixel] < 0.500)
      STYLE
        COLOR 177 202 231
      END
    END
    
    CLASS
      NAME "0.50 1.00"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= 0.500 AND [pixel] < 1.000)
      STYLE
        COLOR 118 163 213
      END
    END
    
    CLASS
      NAME "1.00 2.00"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= 1.000 AND [pixel] < 2.000)
      STYLE
        COLOR 60 123 195
      END
    END
    
    CLASS
      NAME "2.00 4.00"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= 2.000 AND [pixel] < 4.000)
      STYLE
        COLOR 42 86 137
      END
    END
    
    CLASS
      NAME "4.00 8.00"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= 4.000 AND [pixel] < 8.000)
      STYLE
        COLOR 24 49 78
      END
    END
    
    CLASS
      NAME ">= 8.00"
      GROUP "VERTICALVELOCITY"
      EXPRESSION ([pixel] >= 8.000)
      STYLE
        COLOR 5 10 21
      END
    END
