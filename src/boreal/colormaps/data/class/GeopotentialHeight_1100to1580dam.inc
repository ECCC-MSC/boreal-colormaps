    CLASSGROUP "GeopotentialHeight_1100to1580dam"
    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 1100 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION ([pixel] < 11000.0)
      STYLE
        COLORRANGE 0 0 20 0 0 121
        DATARANGE 10800.0 11000.0
      END
    END
    
    CLASS
      NAME "1100 - 1124 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (11000.0 <= [pixel]  AND [pixel] < 11240.0)
      STYLE
        COLORRANGE   0 0 121 0 0 171
        DATARANGE  11000.0 11240.0
      END
    END
    
    CLASS
      NAME "1124 - 1148 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (11240.0 <= [pixel]  AND [pixel] < 11480.0)
      STYLE
        COLORRANGE   0 0 171  0 0 216
        DATARANGE  11240.0 11480.0
      END
    END
    
    CLASS
      NAME "1148 - 1172 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (11480.0 <= [pixel]  AND [pixel] < 11720.0)
      STYLE
        COLORRANGE   0 0 216 0 9 254
        DATARANGE  11480.0 11720.0
      END
    END
    
    CLASS
      NAME "1172 - 1196 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (11720.0 <= [pixel]  AND [pixel] < 11960.0)
      STYLE
        COLORRANGE   0 9 254 0 76 254
        DATARANGE  11720.0 11960.0
      END
    END
    
    CLASS
      NAME "1196 - 1220 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (11960.0 <= [pixel]  AND [pixel] < 12200.0)
      STYLE
        COLORRANGE   0 76 254  0 143 254
        DATARANGE  11960.0 12200.0
      END
    END
    
    CLASS
      NAME "1220 - 1244 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (12200.0 <= [pixel]  AND [pixel] < 12440.0)
      STYLE
        COLORRANGE   0 143 254 0 209 254
        DATARANGE  12200.0 12440.0
      END
    END
    
    CLASS
      NAME "1244 - 1268 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (12440.0 <= [pixel]  AND [pixel] < 12680.0)
      STYLE
        COLORRANGE   0 209 254 18 253 236
        DATARANGE  12440.0 12680.0
      END
    END
    
    CLASS
      NAME "1268 - 1292 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (12680.0 <= [pixel]  AND [pixel] < 12920.0)
      STYLE
        COLORRANGE   18 253 236 72 253 182
        DATARANGE  12680.0 12920.0
      END
    END
    
    CLASS
      NAME "1292 - 1316 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (12920.0 <= [pixel]  AND [pixel] < 13160.0)
      STYLE
        COLORRANGE   72 253 182 126 253 128
        DATARANGE  12920.0 13160.0
      END
    END
    
    CLASS
      NAME "1316 - 1340 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (13160.0 <= [pixel]  AND [pixel] < 13400.0)
      STYLE
        COLORRANGE   126 253 128 179 254 75
        DATARANGE  13160.0 13400.0
      END
    END
    
    CLASS
      NAME "1340 - 1364 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (13400.0 <= [pixel]  AND [pixel] < 13640.0)
      STYLE
        COLORRANGE   179 254 75 233 254 21
        DATARANGE  13400.0 13640.0
      END
    END
    
    CLASS
      NAME "1364 - 1388 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (13640.0 <= [pixel]  AND [pixel] < 13880.0)
      STYLE
        COLORRANGE   233 254 21 254 222 0
        DATARANGE  13640.0 13880.0
      END
    END
    
    CLASS
      NAME "1388 - 1412 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (13880.0 <= [pixel]  AND [pixel] < 14120.0)
      STYLE
        COLORRANGE   254 222 0 254 169 0
        DATARANGE  13880.0 14120.0
      END
    END
    
    CLASS
      NAME "1412 - 1436 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (14120.0 <= [pixel]  AND [pixel] < 14360.0)
      STYLE
        COLORRANGE   254 169 0 254 115 0
        DATARANGE  14120.0 14360.0
      END
    END
    
    CLASS
      NAME "1436 - 1460 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (14360.0 <= [pixel]  AND [pixel] < 14600.0)
      STYLE
        COLORRANGE   254 115 0 254 61 0
        DATARANGE  14360.0 14600.0
      END
    END
    
    CLASS
      NAME "1460 - 1484 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (14600.0 <= [pixel]  AND [pixel] < 14840.0)
      STYLE
        COLORRANGE   254 61 0 254 8 0
        DATARANGE  14600.0 14840.0
      END
    END
    
    CLASS
      NAME "1484 - 1508 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (14840.0 <= [pixel]  AND [pixel] < 15080.0)
      STYLE
        COLORRANGE   254 8 0 216 0 0
        DATARANGE  14840.0 15080.0
      END
    END
    
    CLASS
      NAME "1508 - 1532 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (15080.0 <= [pixel]  AND [pixel] < 15320.0)
      STYLE
        COLORRANGE   216 0 0  171 0 0
        DATARANGE  15080.0 15320.0
      END
    END
    
    CLASS
      NAME "1532 - 1556 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (15320.0 <= [pixel]  AND [pixel] < 15560.0)
      STYLE
        COLORRANGE   171 0 0 127 0 0
        DATARANGE  15320.0 15560.0
      END
    END
    
    CLASS
      NAME "1556 - 1580 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (15560.0 <= [pixel]  AND [pixel] < 15800.0)
      STYLE
        COLORRANGE   127 0 0 61 0 0
        DATARANGE  15560.0 15800.0
      END
    END
    
    CLASS
      NAME ">= 1580 dam"
      GROUP "GeopotentialHeight_1100to1580dam"
      EXPRESSION (15800.0 <= [pixel])
      STYLE
        COLORRANGE 61 0 0 20 0 0
        DATARANGE 15800.0 16000.0
      END
    END
