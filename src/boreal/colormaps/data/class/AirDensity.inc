    CLASSGROUP "AirDensity"
    /* name_en: Air density
    name_fr: Densité de l'air
    unit: (kg/m³) */
    CLASS
      NAME "< 0.8"
      GROUP "AirDensity"
      EXPRESSION ( [pixel] < 0.8)
      STYLE
        COLORRANGE 0 0 127 0 0 127
        DATARANGE 0.0 0.8
      END
    END
    
    CLASS
      NAME "0.8 - 0.9"
      GROUP "AirDensity"
      EXPRESSION ([pixel] >= 0.8 AND [pixel] < 0.9)
      STYLE
        COLORRANGE 0 0 127 0 231 254
        DATARANGE 0.8 0.9
      END
    END
    
    CLASS
      NAME "0.9 - 1.0"
      GROUP "AirDensity"
      EXPRESSION ([pixel] >= 0.9 AND [pixel] < 1.0)
      STYLE
        COLORRANGE 0 231 254 187 254 67
        DATARANGE 0.9 1.0
      END
    END
    
    CLASS
      NAME "1.0 - 1.1"
      GROUP "AirDensity"
      EXPRESSION ([pixel] >= 1.0 AND [pixel] < 1.1)
      STYLE
        COLORRANGE 187 254 67 255 255 0
        DATARANGE 1.0 1.1
      END
    END
    
    CLASS
      NAME "1.1 - 1.2"
      GROUP "AirDensity"
      EXPRESSION ([pixel] >= 1.1 AND [pixel] < 1.2)
      STYLE
        COLORRANGE 255 255 0 254 187 0
        DATARANGE 1.1 1.2
      END
    END
    
    CLASS
      NAME "1.2 - 1.3"
      GROUP "AirDensity"
      EXPRESSION ([pixel] >= 1.2 AND [pixel] < 1.3)
      STYLE
        COLORRANGE 254 187 0 254 119 0
        DATARANGE 1.2 1.3
      END
    END
    
    CLASS
      NAME "1.3 - 1.4"
      GROUP "AirDensity"
      EXPRESSION ([pixel] >= 1.3 AND [pixel] < 1.4)
      STYLE
        COLORRANGE 254 119 0 254 50 0
        DATARANGE 1.3 1.4
      END
    END
    
    CLASS
      NAME "1.4 - 1.5"
      GROUP "AirDensity"
      EXPRESSION ([pixel] >= 1.4 AND [pixel] < 1.5)
      STYLE
        COLORRANGE 254 50 0 239 0 0
        DATARANGE 1.4 1.5
      END
    END
    
    CLASS
      NAME "> 1.5"
      GROUP "AirDensity"
      EXPRESSION ([pixel] >= 1.5)
      STYLE
        COLORRANGE 239 0 0 127 0 0
        DATARANGE 1.5 2.0
      END
    END
