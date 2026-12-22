    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 1100 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION ([pixel] < 11000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "1100 - 1124 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (11000.0 <= [pixel]  AND [pixel] < 11240.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "1124 - 1148 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (11240.0 <= [pixel]  AND [pixel] < 11480.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "1148 - 1172 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (11480.0 <= [pixel]  AND [pixel] < 11720.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "1172 - 1196 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (11720.0 <= [pixel]  AND [pixel] < 11960.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "1196 - 1220 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (11960.0 <= [pixel]  AND [pixel] < 12200.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "1220 - 1244 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (12200.0 <= [pixel]  AND [pixel] < 12440.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "1244 - 1268 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (12440.0 <= [pixel]  AND [pixel] < 12680.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "1268 - 1292 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (12680.0 <= [pixel]  AND [pixel] < 12920.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "1292 - 1316 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (12920.0 <= [pixel]  AND [pixel] < 13160.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "1316 - 1340 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (13160.0 <= [pixel]  AND [pixel] < 13400.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "1340 - 1364 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (13400.0 <= [pixel]  AND [pixel] < 13640.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "1364 - 1388 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (13640.0 <= [pixel]  AND [pixel] < 13880.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "1388 - 1412 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (13880.0 <= [pixel]  AND [pixel] < 14120.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "1412 - 1436 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (14120.0 <= [pixel]  AND [pixel] < 14360.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "1436 - 1460 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (14360.0 <= [pixel]  AND [pixel] < 14600.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "1460 - 1484 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (14600.0 <= [pixel]  AND [pixel] < 14840.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "1484 - 1508 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (14840.0 <= [pixel]  AND [pixel] < 15080.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "1508 - 1532 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (15080.0 <= [pixel]  AND [pixel] < 15320.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "1532 - 1556 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (15320.0 <= [pixel]  AND [pixel] < 15560.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "1556 - 1580 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (15560.0 <= [pixel]  AND [pixel] < 15800.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 1580 dam"
      GROUP "GeopotentialHeight_1100to1580dam_Dis"
      EXPRESSION (15800.0 <= [pixel])
      STYLE
        COLOR 20 0 0
      END
    END
