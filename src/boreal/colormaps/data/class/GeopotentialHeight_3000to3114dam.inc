    CLASSGROUP "GeopotentialHeight_3000to3114dam"
    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 3000 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION ([pixel] < 30000.0)
      STYLE
        COLORRANGE 0 0 61 0 0 121
        DATARANGE 26000.0 30000.0
      END
    END
    
    CLASS
      NAME "3000 - 3006 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30000.0 <= [pixel]  AND [pixel] < 30060.0)
      STYLE
        COLORRANGE   0 0 121 0 0 171
        DATARANGE  30000.0 30060.0
      END
    END
    
    CLASS
      NAME "3006 - 3012 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30060.0 <= [pixel]  AND [pixel] < 30120.0)
      STYLE
        COLORRANGE   0 0 171  0 0 216
        DATARANGE  30060.0 30120.0
      END
    END
    
    CLASS
      NAME "3012 - 3018 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30120.0 <= [pixel]  AND [pixel] < 30180.0)
      STYLE
        COLORRANGE   0 0 216 0 9 254
        DATARANGE  30120.0 30180.0
      END
    END
    
    CLASS
      NAME "3018 - 3024 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30180.0 <= [pixel]  AND [pixel] < 30240.0)
      STYLE
        COLORRANGE   0 9 254 0 76 254
        DATARANGE  30180.0 30240.0
      END
    END
    
    CLASS
      NAME "3024 - 3030 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30240.0 <= [pixel]  AND [pixel] < 30300.0)
      STYLE
        COLORRANGE   0 76 254  0 143 254
        DATARANGE  30240.0 30300.0
      END
    END
    
    CLASS
      NAME "3030 - 3036 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30300.0 <= [pixel]  AND [pixel] < 30360.0)
      STYLE
        COLORRANGE   0 143 254 0 209 254
        DATARANGE  30300.0 30360.0
      END
    END
    
    CLASS
      NAME "3036 - 3042 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30360.0 <= [pixel]  AND [pixel] < 30420.0)
      STYLE
        COLORRANGE   0 209 254 18 253 236
        DATARANGE  30360.0 30420.0
      END
    END
    
    CLASS
      NAME "3042 - 3048 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30420.0 <= [pixel]  AND [pixel] < 30480.0)
      STYLE
        COLORRANGE   18 253 236 72 253 182
        DATARANGE  30420.0 30480.0
      END
    END
    
    CLASS
      NAME "3048 - 3054 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30480.0 <= [pixel]  AND [pixel] < 30540.0)
      STYLE
        COLORRANGE   72 253 182 126 253 128
        DATARANGE  30480.0 30540.0
      END
    END
    
    CLASS
      NAME "3054 - 3060 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30540.0 <= [pixel]  AND [pixel] < 30600.0)
      STYLE
        COLORRANGE   126 253 128 179 254 75
        DATARANGE  30540.0 30600.0
      END
    END
    
    CLASS
      NAME "3060 - 3066 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30600.0 <= [pixel]  AND [pixel] < 30660.0)
      STYLE
        COLORRANGE   179 254 75 233 254 21
        DATARANGE  30600.0 30660.0
      END
    END
    
    CLASS
      NAME "3066 - 3072 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30660.0 <= [pixel]  AND [pixel] < 30720.0)
      STYLE
        COLORRANGE   233 254 21 254 222 0
        DATARANGE  30660.0 30720.0
      END
    END
    
    CLASS
      NAME "3072 - 3078 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30720.0 <= [pixel]  AND [pixel] < 30780.0)
      STYLE
        COLORRANGE   254 222 0 254 169 0
        DATARANGE  30720.0 30780.0
      END
    END
    
    CLASS
      NAME "3078 - 3084 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30780.0 <= [pixel]  AND [pixel] < 30840.0)
      STYLE
        COLORRANGE   254 169 0 254 115 0
        DATARANGE  30780.0 30840.0
      END
    END
    
    CLASS
      NAME "3084 - 3090 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30840.0 <= [pixel]  AND [pixel] < 30900.0)
      STYLE
        COLORRANGE   254 115 0 254 61 0
        DATARANGE  30840.0 30900.0
      END
    END
    
    CLASS
      NAME "3090 - 3096 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30900.0 <= [pixel]  AND [pixel] < 30960.0)
      STYLE
        COLORRANGE   254 61 0 254 8 0
        DATARANGE  30900.0 30960.0
      END
    END
    
    CLASS
      NAME "3096 - 3102 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (30960.0 <= [pixel]  AND [pixel] < 31020.0)
      STYLE
        COLORRANGE   254 8 0 216 0 0
        DATARANGE  30960.0 31020.0
      END
    END
    
    CLASS
      NAME "3102 - 3108 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (31020.0 <= [pixel]  AND [pixel] < 31080.0)
      STYLE
        COLORRANGE   216 0 0  171 0 0
        DATARANGE  31020.0 31080.0
      END
    END
    
    CLASS
      NAME "3108 - 3114 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (31080.0 <= [pixel]  AND [pixel] < 31140.0)
      STYLE
        COLORRANGE   171 0 0 127 0 0
        DATARANGE  31080.0 31140.0
      END
    END
    
    CLASS
      NAME ">= 3114 dam"
      GROUP "GeopotentialHeight_3000to3114dam"
      EXPRESSION (31140.0 <= [pixel])
      STYLE
        COLORRANGE   127 0 0 20 0 0
        DATARANGE  31140.0 33000.0
      END
    END
