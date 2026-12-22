    CLASSGROUP "Lightning"
    /* name_en: Lightning flash density
    name_fr: Densité de foudre
    unit: (flash/km²/min) */
    CLASS
      NAME "0.0 – 0.2 (flash/km^2/min)"
      GROUP "Lightning"
      EXPRESSION ([pixel] > 0 AND [pixel] < 0.2)
      STYLE
        COLORRANGE 0 0 127 0 0 203
        DATARANGE 0 0.2
      END
    END
    
    CLASS
      NAME "0.2 – 0.4 (flash/km^2/min)"
      GROUP "Lightning"
      EXPRESSION ([pixel] >= 0.2 AND [pixel] < 0.4)
      STYLE
        COLORRANGE 0 0 203 0 40 254
        DATARANGE 0.2 0.4
      END
    END 
    
    CLASS
      NAME "0.4 – 0.6 (flash/km^2/min)"
      GROUP "Lightning"
      EXPRESSION ([pixel] >= 0.4 AND [pixel] < 0.6)
      STYLE
        COLORRANGE 0 40 254 0 155 254
        DATARANGE 0.4 0.6
      END
    END 
    
    CLASS
      NAME "0.6 – 0.8 (flash/km^2/min)"
      GROUP "Lightning"
      EXPRESSION ([pixel] >= 0.6 AND [pixel] < 0.8)
      STYLE
        COLORRANGE 0 155 254 13 253 241
        DATARANGE 0.6 0.8
      END
    END 
    
    CLASS
      NAME "0.8 – 1.0 (flash/km^2/min)"
      GROUP "Lightning"
      EXPRESSION ([pixel] >= 0.8 AND [pixel] < 1.0)
      STYLE
        COLORRANGE 13 253 241 106 253 148
        DATARANGE 0.8 1.0
      END
    END 
    
    CLASS
      NAME "1.0 – 1.2 (flash/km^2/min)"
      GROUP "Lightning"
      EXPRESSION ([pixel] >= 1.0 AND [pixel] < 1.2)
      STYLE
        COLORRANGE 106 253 148 199 254 55
        DATARANGE 1.0 1.2
      END
    END 
    
    CLASS
      NAME "1.2 – 1.4 (flash/km^2/min)"
      GROUP "Lightning"
      EXPRESSION ([pixel] >= 1.2 AND [pixel] < 1.4)
      STYLE
        COLORRANGE 199 254 55 254 217 0
        DATARANGE 1.2 1.4
      END
    END 
    
    CLASS
      NAME "1.4 – 1.6 (flash/km^2/min)"
      GROUP "Lightning"
      EXPRESSION ([pixel] >= 1.4 AND [pixel] < 1.6)
      STYLE
        COLORRANGE 254 217 0 254 125 0
        DATARANGE 1.4 1.6
      END
    END 
    
    CLASS
      NAME "1.6 – 1.8 (flash/km^2/min)"
      GROUP "Lightning"
      EXPRESSION ([pixel] >= 1.6 AND [pixel] < 1.8)
      STYLE
        COLORRANGE 254 125 0 254 32 0
        DATARANGE 1.6 1.8
      END
    END 
    
    CLASS
      NAME "1.8 – 2.0 (flash/km^2/min)"
      GROUP "Lightning"
      EXPRESSION ([pixel] >= 1.8 AND [pixel] < 2)
      STYLE
        COLORRANGE 254 32 0 203 0 0
        DATARANGE 1.8 2.0
      END
    END 
    
    CLASS
      NAME ">= 2.0 (flash/km^2/min)"
      GROUP "Lightning"
      EXPRESSION ([pixel] >= 2)
      STYLE
        COLORRANGE 203 0 0 127 0 0
        DATARANGE 2.0 10.0
      END
    END
