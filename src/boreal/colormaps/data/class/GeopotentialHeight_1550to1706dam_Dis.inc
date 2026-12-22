    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 1550 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION ([pixel] < 15500.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "1550 dam - 1562 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (15500.0 <= [pixel]  AND [pixel] < 15620.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "1562 dam - 1574 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (15620.0 <= [pixel]  AND [pixel] < 15740.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "1574 dam - 1586 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (15740.0 <= [pixel]  AND [pixel] < 15860.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "1586 dam - 1598 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (15860.0 <= [pixel]  AND [pixel] < 15980.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "1598 dam - 1610 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (15980.0 <= [pixel]  AND [pixel] < 16100.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "1610 dam - 1622 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (16100.0 <= [pixel]  AND [pixel] < 16220.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "1622 dam - 1634 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (16220.0<= [pixel]  AND [pixel] < 16340.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "1634 dam - 1646 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (16340.0 <= [pixel]  AND [pixel] < 16460.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "1646 dam - 1658 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (16460.0 <= [pixel]  AND [pixel] < 16580.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "1658 dam - 1670 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (16580.0 <= [pixel]  AND [pixel] < 16700.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "1670 dam - 1682 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (16700.0 <= [pixel]  AND [pixel] < 16820.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "1682 dam - 1694 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (16820.0 <= [pixel]  AND [pixel] < 16940.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "1694 dam - 1706 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION (16940.0 <= [pixel]  AND [pixel] < 17060.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 1706 dam"
      GROUP "GeopotentialHeight_1550to1706dam_Dis"
      EXPRESSION ([pixel] >= 17060.0)
      STYLE
        COLOR 20 0 0
      END
    END