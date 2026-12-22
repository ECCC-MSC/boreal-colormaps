    CLASSGROUP "GeopotentialHeight_950to1106dam"
    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 950 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION ([pixel] < 9500.0)
      STYLE
        COLORRANGE 0 0 20 0 0 171
        DATARANGE 8000.0 9500.0
      END
    END
    
    CLASS
      NAME "950 dam - 962 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (9500.0 <= [pixel]  AND [pixel] < 9620.0)
      STYLE
        COLORRANGE 0 0 171 0 9 254
        DATARANGE 9500.0 9620.0
      END
    END
    
    CLASS
      NAME "962 dam - 974 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (9620.0 <= [pixel]  AND [pixel] < 9740.0)
      STYLE
        COLORRANGE 0 9 254 0 76 254
        DATARANGE 9620.0 9740.0
      END
    END
    
    CLASS
      NAME "974 dam - 986 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (9740.0 <= [pixel]  AND [pixel] < 9860.0)
      STYLE
        COLORRANGE 0 76 254 18 253 236
        DATARANGE 9740.0 9860.0
      END
    END
    
    CLASS
      NAME "986 dam - 998 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (9860.0 <= [pixel]  AND [pixel] < 9980.0)
      STYLE
        COLORRANGE 18 253 236 72 253 182
        DATARANGE 9860.0 9980.0
      END
    END
    
    CLASS
      NAME "998 dam - 1010 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (9980.0 <= [pixel]  AND [pixel] < 10100.0)
      STYLE
        COLORRANGE 72 253 182 126 253 128
        DATARANGE 9980.0 10100.0
      END
    END
    
    CLASS
      NAME "1010 dam - 1022 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (10100.0 <= [pixel]  AND [pixel] < 10220.0)
      STYLE
        COLORRANGE 126 253 128 179 254 75
        DATARANGE 10100.0 10220.0
      END
    END
    
    CLASS
      NAME "1022 dam - 1034 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (10220.0 <= [pixel]  AND [pixel] < 10340.0)
      STYLE
        COLORRANGE 179 254 75 233 254 21
        DATARANGE 10220.0 10340.0
      END
    END
    
    CLASS
      NAME "1034 dam - 1046 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (10340.0 <= [pixel]  AND [pixel] < 10460.0)
      STYLE
        COLORRANGE 233 254 21 254 222 0
        DATARANGE 10340.0 10460.0
      END
    END
    
    CLASS
      NAME "1046 dam - 1058 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (10460.0 <= [pixel]  AND [pixel] < 10580.0)
      STYLE
        COLORRANGE 254 222 0 254 169 0
        DATARANGE 10460.0 10580.0
      END 
    END
    
    CLASS
      NAME "1058 dam - 1070 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (10580.0 <= [pixel]  AND [pixel] < 10700.0)
      STYLE
        COLORRANGE 254 169 0 254 61 0
        DATARANGE 10580.0 10700.0
      END
    END
    
    CLASS
      NAME "1070 dam - 1082 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (10700.0 <= [pixel]  AND [pixel] < 10820.0)
      STYLE
        COLORRANGE 254 61 0 216 0 0
        DATARANGE 10700.0 10820.0
      END
    END
    
    CLASS
      NAME "1082 dam - 1094 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (10820.0 <= [pixel]  AND [pixel] < 10940.0)
      STYLE
        COLORRANGE 216 0 0 127 0 0
        DATARANGE 10820.0 10940.0
      END
    END
    
    CLASS
      NAME "1094 dam - 1106 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION (10940.0 <= [pixel]  AND [pixel] < 11060.0)
      STYLE
        COLORRANGE 127 0 0 61 0 0
        DATARANGE 10940.0 11060.0
      END
    END
    
    CLASS
      NAME ">= 1106 dam"
      GROUP "GeopotentialHeight_950to1106dam"
      EXPRESSION ([pixel] >= 11060.0)
      STYLE
        COLORRANGE 61 0 0 20 0 0
        DATARANGE 11060.0 11250.0
      END
    END
    
