    CLASSGROUP "GeopotentialHeight_1100to1256dam"
    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 1100 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION ([pixel] < 11000.0)
      STYLE
        COLORRANGE 0 0 20 0 0 171
        DATARANGE 9500.0 11000.0
      END
    END
    
    CLASS
      NAME "1100 dam - 1112 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (11000.0 <= [pixel]  AND [pixel] < 11120.0)
      STYLE
        COLORRANGE 0 0 171 0 9 254
        DATARANGE 11000.0 11120.0
      END
    END
    
    CLASS
      NAME "1112 dam - 1124 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (11120.0 <= [pixel]  AND [pixel] < 11240.0)
      STYLE
        COLORRANGE 0 9 254 0 76 254
        DATARANGE 11120.0 11240.0
      END
    END
    
    CLASS
      NAME "1124 dam - 1136 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (11240.0 <= [pixel]  AND [pixel] < 11360.0)
      STYLE
        COLORRANGE 0 76 254 18 253 236
        DATARANGE 11240.0 11360.0
      END
    END
    
    CLASS
      NAME "1136 dam - 1148 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (11360.0 <= [pixel]  AND [pixel] < 11480.0)
      STYLE
        COLORRANGE 18 253 236 72 253 182
        DATARANGE 11360.0 11480.0
      END
    END
    
    CLASS
      NAME "1148 dam - 1160 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (11480.0 <= [pixel]  AND [pixel] < 11600.0)
      STYLE
        COLORRANGE 72 253 182 126 253 128
        DATARANGE 11480.0 11600.0
      END
    END
    
    CLASS
      NAME "1160 dam - 1172 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (11600.0 <= [pixel]  AND [pixel] < 11720.0)
      STYLE
        COLORRANGE 126 253 128 179 254 75
        DATARANGE 11600.0 11720.0
      END
    END
    
    CLASS
      NAME "1172 dam - 1184 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (11720.0 <= [pixel]  AND [pixel] < 11840.0)
      STYLE
        COLORRANGE 179 254 75 233 254 21
        DATARANGE 11720.0 11840.0
      END
    END
    
    CLASS
      NAME "1184 dam - 1196 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (11840.0 <= [pixel]  AND [pixel] < 11960.0)
      STYLE
        COLORRANGE 233 254 21 254 222 0
        DATARANGE 11840.0 11960.0
      END
    END
    
    CLASS
      NAME "1196 dam - 1208 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (11960.0 <= [pixel]  AND [pixel] < 12080.0)
      STYLE
        COLORRANGE 254 222 0 254 169 0
        DATARANGE 11960.0 12080.0
      END
    END
    
    CLASS
      NAME "1208 dam - 1220 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (12080.0 <= [pixel]  AND [pixel] < 12200.0)
      STYLE
        COLORRANGE 254 169 0 254 61 0
        DATARANGE 12080.0 12200.0
      END
    END
    
    CLASS
      NAME "1220 dam - 1232 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (12200.0 <= [pixel]  AND [pixel] < 12320.0)
      STYLE
        COLORRANGE 254 61 0 216 0 0
        DATARANGE 12200.0 12320.0
      END
    END
    
    CLASS
      NAME "1232 dam - 1244 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (12320.0 <= [pixel]  AND [pixel] < 12440.0)
      STYLE
        COLORRANGE 216 0 0 127 0 0
        DATARANGE 12320.0 12440.0
      END
    END
    
    CLASS
      NAME "1244 dam - 1256 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION (12440.0 <= [pixel]  AND [pixel] < 12560.0)
      STYLE
        COLORRANGE 127 0 0 61 0 0
        DATARANGE 12440.0 12560.0
      END
    END
    
    CLASS
      NAME ">= 1256 dam"
      GROUP "GeopotentialHeight_1100to1256dam"
      EXPRESSION ([pixel] >= 12560.0)
      STYLE
        COLORRANGE 61 0 0 20 0 0
        DATARANGE 12560.0 14000.0
      END
    END