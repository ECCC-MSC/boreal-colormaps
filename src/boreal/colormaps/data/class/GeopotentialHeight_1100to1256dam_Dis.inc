    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 1100 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION ([pixel] < 11000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "1100 dam - 1112 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (11000.0 <= [pixel]  AND [pixel] < 11120.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "1112 dam - 1124 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (11120.0 <= [pixel]  AND [pixel] < 11240.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "1124 dam - 1136 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (11240.0 <= [pixel]  AND [pixel] < 11360.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "1136 dam - 1148 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (11360.0 <= [pixel]  AND [pixel] < 11480.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "1148 dam - 1160 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (11480.0 <= [pixel]  AND [pixel] < 11600.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "1160 dam - 1172 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (11600.0 <= [pixel]  AND [pixel] < 11720.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "1172 dam - 1184 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (11720.0 <= [pixel]  AND [pixel] < 11840.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "1184 dam - 1196 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (11840.0 <= [pixel]  AND [pixel] < 11960.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "1196 dam - 1208 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (11960.0 <= [pixel]  AND [pixel] < 12080.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "1208 dam - 1220 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (12080.0 <= [pixel]  AND [pixel] < 12200.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "1220 dam - 1232 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (12200.0 <= [pixel]  AND [pixel] < 12320.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "1232 dam - 1244 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (12320.0 <= [pixel]  AND [pixel] < 12440.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "1244 dam - 1256 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION (12440.0 <= [pixel]  AND [pixel] < 12560.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 1256 dam"
      GROUP "GeopotentialHeight_1100to1256dam_Dis"
      EXPRESSION ([pixel] >= 12560.0)
      STYLE
        COLOR 20 0 0
      END
    END