    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 950 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION ([pixel] < 9500.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "950 dam - 962 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (9500.0 <= [pixel]  AND [pixel] < 9620.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "962 dam - 974 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (9620.0 <= [pixel]  AND [pixel] < 9740.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "974 dam - 986 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (9740.0 <= [pixel]  AND [pixel] < 9860.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "986 dam - 998 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (9860.0 <= [pixel]  AND [pixel] < 9980.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "998 dam - 1010 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (9980.0 <= [pixel]  AND [pixel] < 10100.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "1010 dam - 1022 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (10100.0 <= [pixel]  AND [pixel] < 10220.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "1022 dam - 1034 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (10220.0 <= [pixel]  AND [pixel] < 10340.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "1034 dam - 1046 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (10340.0 <= [pixel]  AND [pixel] < 10460.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "1046 dam - 1058 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (10460.0 <= [pixel]  AND [pixel] < 10580.0)
      STYLE
        COLOR 254 222 0
      END 
    END
    
    CLASS
      NAME "1058 dam - 1070 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (10580.0 <= [pixel]  AND [pixel] < 10700.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "1070 dam - 1082 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (10700.0 <= [pixel]  AND [pixel] < 10820.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "1082 dam - 1094 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (10820.0 <= [pixel]  AND [pixel] < 10940.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "1094 dam - 1106 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION (10940.0 <= [pixel]  AND [pixel] < 11060.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 1106 dam"
      GROUP "GeopotentialHeight_950to1106dam_Dis"
      EXPRESSION ([pixel] >= 11060.0)
      STYLE
        COLOR 20 0 0
      END
    END
