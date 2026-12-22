    CLASSGROUP "PN_STD-LINEAR"
    /* name_en: Standard deviation of sea level pressure
    name_fr: Écart-type de la pression au niveau de la mer
    unit: (mb) */
    CLASS
      NAME " < 5 mb"
      GROUP "PN_STD-LINEAR"
      EXPRESSION ([pixel] < 500)
      STYLE
        COLORRANGE 0 0 127 0 0 254
        DATARANGE 0 500
      END
    END
    
    CLASS
      NAME "5 - 10 mb"
      GROUP "PN_STD-LINEAR"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 1000)
      STYLE
        COLORRANGE 0 0 254 0 253 255
        DATARANGE 500 1000
      END
    END
    
    CLASS
      NAME "10 - 15 mb"
      GROUP "PN_STD-LINEAR"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 1500)
      STYLE
        COLORRANGE 0 253 255 255 255 0
        DATARANGE 1000 1500
      END
    END
    
    CLASS
      NAME "15 - 20 mb"
      GROUP "PN_STD-LINEAR"
      EXPRESSION ([pixel] >= 1500 AND [pixel] < 2000)
      STYLE
        COLORRANGE 255 255 0 255 0 0
        DATARANGE 1500 2000
      END
    END
    
    CLASS
      NAME "> 20 mb"
      GROUP "PN_STD-LINEAR"
      EXPRESSION ([pixel] >= 2000)
      STYLE
        COLORRANGE 255 0 0 127 0 0
        DATARANGE 2000 2500
      END
    END  
