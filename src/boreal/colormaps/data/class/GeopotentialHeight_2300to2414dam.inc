    CLASSGROUP "GeopotentialHeight_2300to2414dam"
    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 2300 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION ([pixel] < 23000.0)
      STYLE
        COLORRANGE 0 0 61 0 0 121
        DATARANGE 19000.0 23000.0
      END
    END
    
    CLASS
      NAME "2300 - 2306 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23000.0 <= [pixel]  AND [pixel] < 23060.0)
      STYLE
        COLORRANGE   0 0 121 0 0 171
        DATARANGE  23000.0 23060.0
      END
    END
    
    CLASS
      NAME "2306 - 2312 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23060.0 <= [pixel]  AND [pixel] < 23120.0)
      STYLE
        COLORRANGE   0 0 171  0 0 216
        DATARANGE  23060.0 23120.0
      END
    END
    
    CLASS
      NAME "2312 - 2318 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23120.0 <= [pixel]  AND [pixel] < 23180.0)
      STYLE
        COLORRANGE   0 0 216 0 9 254
        DATARANGE  23120.0 23180.0
      END
    END
    
    CLASS
      NAME "2318 - 2324 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23180.0 <= [pixel]  AND [pixel] < 23240.0)
      STYLE
        COLORRANGE   0 9 254 0 76 254
        DATARANGE  23180.0 23240.0
      END
    END
    
    CLASS
      NAME "2324 - 2330 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23240.0 <= [pixel]  AND [pixel] < 23300.0)
      STYLE
        COLORRANGE   0 76 254  0 143 254
        DATARANGE  23240.0 23300.0
      END
    END
    
    CLASS
      NAME "2330 - 2336 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23300.0 <= [pixel]  AND [pixel] < 23360.0)
      STYLE
        COLORRANGE   0 143 254 0 209 254
        DATARANGE  23300.0 23360.0
      END
    END
    
    CLASS
      NAME "2336 - 2342 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23360.0 <= [pixel]  AND [pixel] < 23420.0)
      STYLE
        COLORRANGE   0 209 254 18 253 236
        DATARANGE  23360.0 23420.0
      END
    END
    
    CLASS
      NAME "2342 - 2348 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23420.0 <= [pixel]  AND [pixel] < 23480.0)
      STYLE
        COLORRANGE   18 253 236 72 253 182
        DATARANGE  23420.0 23480.0
      END
    END
    
    CLASS
      NAME "2348 - 2354 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23480.0 <= [pixel]  AND [pixel] < 23540.0)
      STYLE
        COLORRANGE   72 253 182 126 253 128
        DATARANGE  23480.0 23540.0
      END
    END
    
    CLASS
      NAME "2354 - 2360 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23450.0 <= [pixel]  AND [pixel] < 23600.0)
      STYLE
        COLORRANGE   126 253 128 179 254 75
        DATARANGE  23540.0 23600.0
      END
    END
    
    CLASS
      NAME "2360 - 2366 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23600.0 <= [pixel]  AND [pixel] < 23660.0)
      STYLE
        COLORRANGE   179 254 75 233 254 21
        DATARANGE  23600.0 23660.0
      END
    END
    
    CLASS
      NAME "2366 - 2372 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23660.0 <= [pixel]  AND [pixel] < 23720.0)
      STYLE
        COLORRANGE   233 254 21 254 222 0
        DATARANGE  23660.0 23720.0
      END
    END
    
    CLASS
      NAME "2372 - 2378 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23720.0 <= [pixel]  AND [pixel] < 23780.0)
      STYLE
        COLORRANGE   254 222 0 254 169 0
        DATARANGE  23720.0 23780.0
      END
    END
    
    CLASS
      NAME "2378 - 2384 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23780.0 <= [pixel]  AND [pixel] < 23840.0)
      STYLE
        COLORRANGE   254 169 0 254 115 0
        DATARANGE  23780.0 23840.0
      END
    END
    
    CLASS
      NAME "2384 - 2390 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23840.0 <= [pixel]  AND [pixel] < 23900.0)
      STYLE
        COLORRANGE   254 115 0 254 61 0
        DATARANGE  23840.0 23900.0
      END
    END
    
    CLASS
      NAME "2390 - 2396 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23900.0 <= [pixel]  AND [pixel] < 23960.0)
      STYLE
        COLORRANGE   254 61 0 254 8 0
        DATARANGE  23900.0 23960.0
      END
    END
    
    CLASS
      NAME "2396 - 2402 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (23960.0 <= [pixel]  AND [pixel] < 24020.0)
      STYLE
        COLORRANGE   254 8 0 216 0 0
        DATARANGE  23960.0 24020.0
      END
    END
    
    CLASS
      NAME "2402 - 2408 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (24020.0 <= [pixel]  AND [pixel] < 24080.0)
      STYLE
        COLORRANGE   216 0 0  171 0 0
        DATARANGE  24020.0 24080.0
      END
    END
    
    CLASS
      NAME "2408 - 2414 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (24080.0 <= [pixel]  AND [pixel] < 24140.0)
      STYLE
        COLORRANGE   171 0 0 127 0 0
        DATARANGE  24080.0 24140.0
      END
    END
    
    CLASS
      NAME ">= 2414 dam"
      GROUP "GeopotentialHeight_2300to2414dam"
      EXPRESSION (24140.0 <= [pixel])
      STYLE
        COLORRANGE   127 0 0 20 0 0
        DATARANGE  24140.0 26000.0
      END
    END
