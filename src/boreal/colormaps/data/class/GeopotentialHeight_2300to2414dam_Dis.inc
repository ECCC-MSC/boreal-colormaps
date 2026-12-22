    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 2300 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION ([pixel] < 23000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "2300 - 2306 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23000.0 <= [pixel]  AND [pixel] < 23060.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "2306 - 2312 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23060.0 <= [pixel]  AND [pixel] < 23120.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "2312 - 2318 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23120.0 <= [pixel]  AND [pixel] < 23180.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "2318 - 2324 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23180.0 <= [pixel]  AND [pixel] < 23240.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "2324 - 2330 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23240.0 <= [pixel]  AND [pixel] < 23300.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "2330 - 2336 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23300.0 <= [pixel]  AND [pixel] < 23360.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "2336 - 2342 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23360.0 <= [pixel]  AND [pixel] < 23420.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "2342 - 2348 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23420.0 <= [pixel]  AND [pixel] < 23480.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "2348 - 2354 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23480.0 <= [pixel]  AND [pixel] < 23540.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "2354 - 2360 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23450.0 <= [pixel]  AND [pixel] < 23600.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "2360 - 2366 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23600.0 <= [pixel]  AND [pixel] < 23660.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "2366 - 2372 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23660.0 <= [pixel]  AND [pixel] < 23720.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "2372 - 2378 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23720.0 <= [pixel]  AND [pixel] < 23780.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "2378 - 2384 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23780.0 <= [pixel]  AND [pixel] < 23840.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "2384 - 2390 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23840.0 <= [pixel]  AND [pixel] < 23900.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "2390 - 2396 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23900.0 <= [pixel]  AND [pixel] < 23960.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "2396 - 2402 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (23960.0 <= [pixel]  AND [pixel] < 24020.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "2402 - 2408 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (24020.0 <= [pixel]  AND [pixel] < 24080.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "2408 - 2414 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (24080.0 <= [pixel]  AND [pixel] < 24140.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME ">= 2414 dam"
      GROUP "GeopotentialHeight_2300to2414dam_Dis"
      EXPRESSION (24140.0 <= [pixel])
      STYLE
        COLOR 127 0 0
      END
    END
