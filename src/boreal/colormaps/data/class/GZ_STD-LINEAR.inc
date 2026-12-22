    CLASSGROUP "GZ_STD-LINEAR"
    /* name_en: Standard deviation of geopotential height
    name_fr: Écart-type de la hauteur géopotentielle
    unit: (gpm) */
    CLASS
      NAME " < 10 gpm"
      GROUP "GZ_STD-LINEAR"
      EXPRESSION ([pixel] < 10)
      STYLE
        COLORRANGE 0 0 127 0 0 254
        DATARANGE 0 10
      END
    END
    
    CLASS
      NAME "10 - 50 gpm"
      GROUP "GZ_STD-LINEAR"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 50)
      STYLE
        COLORRANGE 0 0 254 0 253 255
        DATARANGE 10 50
      END
    END
    
    CLASS
      NAME "50 - 100 gpm"
      GROUP "GZ_STD-LINEAR"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 100)
      STYLE
        COLORRANGE 0 253 255 255 255 0
        DATARANGE 50 100
      END
    END
    
    CLASS
      NAME "100 - 200 gpm"
      GROUP "GZ_STD-LINEAR"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 200)
      STYLE
        COLORRANGE 255 255 0 255 0 0
        DATARANGE 100 200
      END
    END
    
    CLASS
      NAME "> 200 gpm"
      GROUP "GZ_STD-LINEAR"
      EXPRESSION ([pixel] >= 200)
      STYLE
        COLORRANGE 255 0 0 127 0 0
        DATARANGE 200 500
      END
    END  
