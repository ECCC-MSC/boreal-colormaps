    /* name_en: Vertical velocity
    name_fr: Vitesse verticale
    unit: (Pa/s) */
    CLASS
      NAME "< -4.0"
      GROUP "VerticalVelocity_-4to4Pas_Dis"
      EXPRESSION ([pixel] < -4.000)
      STYLE
        COLOR 146 0 32
      END
    END
    
    CLASS
      NAME "-4.0 -2.0"
      GROUP "VerticalVelocity_-4to4Pas_Dis"
      EXPRESSION ([pixel] >= -4.000 AND [pixel] < -2.000)
      STYLE
        COLOR 254 0 0
      END
    END
    
    CLASS
      NAME "-2.0 -1.0"
      GROUP "VerticalVelocity_-4to4Pas_Dis"
      EXPRESSION ([pixel] >= -2.000 AND [pixel] < -1.000)
      STYLE
        COLOR 254 129 10
      END
    END
    
    CLASS
      NAME "-1.0 -0.5"
      GROUP "VerticalVelocity_-4to4Pas_Dis"
      EXPRESSION ([pixel] >= -1.000 AND [pixel] < -0.500)
      STYLE
        COLOR 254 129 10
      END
    END
    
    CLASS
      NAME "-0.5 -0.25"
      GROUP "VerticalVelocity_-4to4Pas_Dis"
      EXPRESSION ([pixel] >= -0.500 AND [pixel] < -0.250)
      STYLE
        COLOR 254 233 61
      END
    END
    
    CLASS
      NAME "-0.25 0.25"
      GROUP "VerticalVelocity_-4to4Pas_Dis"
      EXPRESSION ([pixel] >= -0.250 AND [pixel] < 0.250)
      STYLE
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "0.25 0.5"
      GROUP "VerticalVelocity_-4to4Pas_Dis"
      EXPRESSION ([pixel] >= 0.250 AND [pixel] < 0.500)
      STYLE
        COLOR 16 252 241
      END
    END
    
    CLASS
      NAME "0.5 1.0"
      GROUP "VerticalVelocity_-4to4Pas_Dis"
      EXPRESSION ([pixel] >= -0.500 AND [pixel] < 1.000)
      STYLE
        COLOR 7 173 165
      END
    END
    
    CLASS
      NAME "1.0 2.0"
      GROUP "VerticalVelocity_-4to4Pas_Dis"
      EXPRESSION ([pixel] >= 1.000 AND [pixel] < 2.000)
      STYLE
        COLOR 36 113 254
      END
    END
    
    CLASS
      NAME "2.0 4.0"
      GROUP "VerticalVelocity_-4to4Pas_Dis"
      EXPRESSION ([pixel] >= 2.000 AND [pixel] < 4.000)
      STYLE
        COLOR 0 0 254
      END
    END
    
    CLASS
      NAME ">= 4.0"
      GROUP "VerticalVelocity_-4to4Pas_Dis"
      EXPRESSION ([pixel] >= 4.000)
      STYLE
        COLOR 57 108 53
      END
    END
