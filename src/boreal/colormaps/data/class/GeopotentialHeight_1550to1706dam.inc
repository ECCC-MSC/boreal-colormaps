    CLASSGROUP "GeopotentialHeight_1550to1706dam"
    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 1550 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION ([pixel] < 15500.0)
      STYLE
        COLORRANGE 0 0 20 0 0 171
        DATARANGE 13000 15500.0
      END
    END
    
    CLASS
      NAME "1550 dam - 1562 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (15500.0 <= [pixel]  AND [pixel] < 15620.0)
      STYLE
        COLORRANGE 0 0 171 0 9 254
        DATARANGE 15500.0 15620.0
      END
    END
    
    CLASS
      NAME "1562 dam - 1574 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (15620.0 <= [pixel]  AND [pixel] < 15740.0)
      STYLE
        COLORRANGE 0 9 254 0 76 254
        DATARANGE 15620.0 15740.0
      END
    END
    
    CLASS
      NAME "1574 dam - 1586 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (15740.0 <= [pixel]  AND [pixel] < 15860.0)
      STYLE
        COLORRANGE 0 76 254 18 253 236
        DATARANGE 15740.0 15860.0
      END
    END
    
    CLASS
      NAME "1586 dam - 1598 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (15860.0 <= [pixel]  AND [pixel] < 15980.0)
      STYLE
        COLORRANGE 18 253 236 72 253 182
        DATARANGE 15860.0 15980.0
      END
    END
    
    CLASS
      NAME "1598 dam - 1610 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (15980.0 <= [pixel]  AND [pixel] < 16100.0)
      STYLE
        COLORRANGE 72 253 182 126 253 128
        DATARANGE 15980.0 16100.0
      END
    END
    
    CLASS
      NAME "1610 dam - 1622 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (16100.0 <= [pixel]  AND [pixel] < 16220.0)
      STYLE
        COLORRANGE 126 253 128 179 254 75
        DATARANGE 16100.0 16220.0
      END
    END
    
    CLASS
      NAME "1622 dam - 1634 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (16220.0<= [pixel]  AND [pixel] < 16340.0)
      STYLE
        COLORRANGE 179 254 75 233 254 21
        DATARANGE 16220.0 16340.0
      END
    END
    
    CLASS
      NAME "1634 dam - 1646 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (16340.0 <= [pixel]  AND [pixel] < 16460.0)
      STYLE
        COLORRANGE 233 254 21 254 222 0
        DATARANGE 16340.0 16460.0
      END
    END
    
    CLASS
      NAME "1646 dam - 1658 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (16460.0 <= [pixel]  AND [pixel] < 16580.0)
      STYLE
        COLORRANGE 254 222 0 254 169 0
        DATARANGE 16460.0 16580.0
      END
    END
    
    CLASS
      NAME "1658 dam - 1670 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (16580.0 <= [pixel]  AND [pixel] < 16700.0)
      STYLE
        COLORRANGE 254 169 0 254 61 0
        DATARANGE 16580.0 16700.0
      END
    END
    
    CLASS
      NAME "1670 dam - 1682 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (16700.0 <= [pixel]  AND [pixel] < 16820.0)
      STYLE
        COLORRANGE 254 61 0 216 0 0
        DATARANGE 16700.0 16820.0
      END
    END
    
    CLASS
      NAME "1682 dam - 1694 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (16820.0 <= [pixel]  AND [pixel] < 16940.0)
      STYLE
        COLORRANGE 216 0 0 127 0 0
        DATARANGE 16820.0 16940.0
      END
    END
    
    CLASS
      NAME "1694 dam - 1706 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION (16940.0 <= [pixel]  AND [pixel] < 17060.0)
      STYLE
        COLORRANGE 127 0 0 61 0 0
        DATARANGE 16940.0  17060.0
      END
    END
    
    CLASS
      NAME ">= 1706 dam"
      GROUP "GeopotentialHeight_1550to1706dam"
      EXPRESSION ([pixel] >= 17060.0)
      STYLE
        COLORRANGE 61 0 0 20 0 0
        DATARANGE 17060.0 19000.0
      END
    END
