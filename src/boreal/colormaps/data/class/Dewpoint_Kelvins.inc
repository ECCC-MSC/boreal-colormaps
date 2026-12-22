    CLASSGROUP "Dewpoint_Kelvins"
    /* name_en: Dew point
    name_fr: Point de rosée
    unit: (K) */
    CLASS
      NAME "< 253.15"
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] < 253.15 )
      STYLE
        COLORRANGE 0 0 127 0 0 127
        DATARANGE 200.15 253.15
      END
    END
    
    CLASS
      NAME "253.15 257.15"
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] >= 253.15 AND [pixel] < 257.15)
      STYLE
        COLORRANGE 0 0 127 0 0 190
        DATARANGE 253.15 257.15
      END
    END
    
    CLASS
      NAME "257.15 261.15"
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] >= 257.15 AND [pixel] < 261.15)
      STYLE
        COLORRANGE 0 0 190 0 0 254
        DATARANGE 257.15 261.15
      END
    END
    
    CLASS
      NAME "261.15 265.15"
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] >= 261.15 AND [pixel] < 265.15)
      STYLE
        COLORRANGE 0 0 254 0 126 254
        DATARANGE  261.15 265.15
      END
    END
    
    CLASS
      NAME "265.15 269.15"
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] >= 265.15 AND [pixel] < 269.15)
      STYLE
        COLORRANGE 0 126 254 0 253 255
        DATARANGE 265.15 269.15
      END
    END
    
    CLASS
      NAME "269.15 273.15"
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] >= 269.15 AND [pixel] < 273.15)
      STYLE
        COLORRANGE 0 253 255 127 254 127
        DATARANGE 269.15 273.15
      END
    END
    
    CLASS
      NAME "273.15 - 277.15 "
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] >= 273.15 AND [pixel] < 277.15)
      STYLE
        COLORRANGE 127 254 127 255 255 0
        DATARANGE 273.15 277.15
      END
    END
    
    CLASS
      NAME "277.15 - 281.15"
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] >= 277.15 AND [pixel] < 281.15)
      STYLE
        COLORRANGE 255 255 0 254 127 0
        DATARANGE 277.15 281.15
      END
    END
    
    CLASS
      NAME "281.15 - 285.15"
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] >= 281.15 AND [pixel] < 285.15)
      STYLE
        COLORRANGE 254 127 0 254 0 0
        DATARANGE  281.15 285.15
      END
    END
    
    CLASS
      NAME "285.15 - 289.15"
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] >= 285.15 AND [pixel] < 289.15)
      STYLE
        COLORRANGE 254 0 0 190 0 0
        DATARANGE 285.15 289.15
      END
    END
    
    CLASS
      NAME "289.15 - 293.15"
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] >= 289.15 AND [pixel] < 293.15)
      STYLE
        COLORRANGE 190 0 0 127 0 0
        DATARANGE 289.15 293.15
      END
    END
    
    CLASS
      NAME ">= 293.15"
      GROUP "Dewpoint_Kelvins"
      EXPRESSION ([pixel] >= 293.15)
      STYLE
        COLORRANGE 127 0 0 127 0 0
        DATARANGE 293.15 313.15
      END
    END
