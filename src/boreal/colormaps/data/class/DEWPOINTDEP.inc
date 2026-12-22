    CLASSGROUP "DEWPOINTDEP"
    /* name_en: Dew point depression
    name_fr: Dépression du point de rosée
    unit: (°C) */
    CLASS
      NAME "<= 0"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] <= 0)
      STYLE
        COLORRANGE 0 0 127 0 0 127
        DATARANGE -50 0
      END
    END
    
    CLASS
      NAME "0 - 2"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 0 AND [pixel] <= 2)
      STYLE
        COLORRANGE 0 0 127 0 0 169
        DATARANGE 0 2
      END
    END
    
    CLASS
      NAME "2 - 4"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 2 AND [pixel] <= 4)
      STYLE
        COLORRANGE 0 0 169 0 0 211
        DATARANGE 2 4
      END
    END
    
    CLASS
      NAME "4 - 6"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 4 AND [pixel] <= 6)
      STYLE
        COLORRANGE 0 0 211 0 0 254
        DATARANGE 4 6
      END
    END
    
    CLASS
      NAME "6 - 8"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 6 AND [pixel] <= 8)
      STYLE
        COLORRANGE 0 0 254 0 84 254
        DATARANGE 6 8
      END
    END
    
    CLASS
      NAME "8 - 10"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 8 AND [pixel] <= 10)
      STYLE
        COLORRANGE 0 84 254 0 168 254
        DATARANGE 8 10
      END
    END
    
    CLASS
      NAME "10 - 12"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 10 AND [pixel] <= 12)
      STYLE
        COLORRANGE 0 168 254 0 253 255
        DATARANGE 10 12
      END
    END
    
    CLASS
      NAME "12 - 14"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 12 AND [pixel] <= 14)
      STYLE
        COLORRANGE 0 253 255 85 253 170
        DATARANGE 12 14
      END
    END
    
    CLASS
      NAME "14 - 16"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 14 AND [pixel] <= 16)
      STYLE
        COLORRANGE 85 253 170 170 254 85
        DATARANGE 14 16
      END
    END
    
    CLASS
      NAME "16 - 18"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 16 AND [pixel] <= 18)
      STYLE
        COLORRANGE 170 254 85 255 255 0
        DATARANGE 16 18
      END
    END
    
    CLASS
      NAME "18 - 20"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 18 AND [pixel] <= 20)
      STYLE
        COLORRANGE 255 255 0 254 170 0
        DATARANGE 18 20
      END
    END
    
    CLASS
      NAME "20 - 22"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 20 AND [pixel] <= 22)
      STYLE
        COLORRANGE 254 170 0 254 85 0
        DATARANGE 20 22
      END
    END
    
    CLASS
      NAME "22 - 24"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 22 AND [pixel] <= 24)
      STYLE
        COLORRANGE 254 85 0 254 0 0
        DATARANGE 22 24
      END
    END
    
    CLASS
      NAME "24 - 26"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 24 AND [pixel] <= 26)
      STYLE
        COLORRANGE 254 0 0 211 0 0
        DATARANGE 24 26
      END
    END
    
    CLASS
      NAME "26 - 28"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 26 AND [pixel] <= 28)
      STYLE
        COLORRANGE 211 0 0 169 0 0
        DATARANGE 26 28
      END
    END
    
    CLASS
      NAME "28 - 30"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 28 AND [pixel] <= 30)
      STYLE
        COLORRANGE 169 0 0 127 0 0
        DATARANGE 28 30
      END
    END
    
    CLASS
      NAME "30 - 32"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 30 AND [pixel] <= 32)
      STYLE
        COLORRANGE 127 0 0 85 0 0
        DATARANGE 30 32
      END
    END
    
    CLASS
      NAME "> 32"
      GROUP "DEWPOINTDEP"
      EXPRESSION ([pixel] > 32)
      STYLE
        COLORRANGE 85 0 0 85 0 0
        DATARANGE 32 60
      END
    END
