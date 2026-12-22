    /* name_en: Air density
    name_fr: Densité de l'air
    unit: (kg/m³) */
    CLASS
      NAME "< 0.8"
      GROUP "AirDensity-Dis"
      EXPRESSION ( [pixel] < 0.8)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "0.8 - 0.9"
      GROUP "AirDensity-Dis"
      EXPRESSION ([pixel] >= 0.8 AND [pixel] < 0.9)
      STYLE
        COLOR 0 231 254
      END
    END
    
    CLASS
      NAME "0.9 - 1.0"
      GROUP "AirDensity-Dis"
      EXPRESSION ([pixel] >= 0.9 AND [pixel] < 1.0)
      STYLE
        COLOR 187 254 67
      END
    END
    
    CLASS
      NAME "1.0 - 1.1"
      GROUP "AirDensity-Dis"
      EXPRESSION ([pixel] >= 1.0 AND [pixel] < 1.1)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "1.1 - 1.2"
      GROUP "AirDensity-Dis"
      EXPRESSION ([pixel] >= 1.1 AND [pixel] < 1.2)
      STYLE
        COLOR 254 187 0
      END
    END
    
    CLASS
      NAME "1.2 - 1.3"
      GROUP "AirDensity-Dis"
      EXPRESSION ([pixel] >= 1.2 AND [pixel] < 1.3)
      STYLE
        COLOR 254 119 0
      END
    END
    
    CLASS
      NAME "1.3 - 1.4"
      GROUP "AirDensity-Dis"
      EXPRESSION ([pixel] >= 1.3 AND [pixel] < 1.4)
      STYLE
        COLOR 254 50 0
      END
    END
    
    CLASS
      NAME "1.4 - 1.5"
      GROUP "AirDensity-Dis"
      EXPRESSION ([pixel] >= 1.4 AND [pixel] < 1.5)
      STYLE
        COLOR 239 0 0
      END
    END
    
    CLASS
      NAME "> 1.5"
      GROUP "AirDensity-Dis"
      EXPRESSION ([pixel] >= 1.5)
      STYLE
        COLOR 127 0 0
      END
    END
