    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 3500 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION ([pixel] < 35000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "3500 - 3506 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35000.0 <= [pixel]  AND [pixel] < 35060.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "3506 - 3512 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35060.0 <= [pixel]  AND [pixel] < 35120.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "3512 - 3518 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35120.0 <= [pixel]  AND [pixel] < 35180.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "3518 - 3524 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35180.0 <= [pixel]  AND [pixel] < 35240.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "3524 - 3530 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35240.0 <= [pixel]  AND [pixel] < 35300.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "3530 - 3536 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35300.0 <= [pixel]  AND [pixel] < 35360.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "3536 - 3542 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35360.0 <= [pixel]  AND [pixel] < 35420.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "3542 - 3548 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35420.0 <= [pixel]  AND [pixel] < 35480.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "3548 - 3554 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35480.0 <= [pixel]  AND [pixel] < 35540.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "3554 - 3560 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35540.0 <= [pixel]  AND [pixel] < 35600.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "3560 - 3566 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35600.0 <= [pixel]  AND [pixel] < 35660.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "3566 - 3572 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35660.0 <= [pixel]  AND [pixel] < 35720.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "3572 - 3578 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35720.0 <= [pixel]  AND [pixel] < 35780.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "3578 - 3584 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35780.0 <= [pixel]  AND [pixel] < 35840.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "3584 - 3590 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35840.0 <= [pixel]  AND [pixel] < 35900.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "3590 - 3596 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35900.0 <= [pixel]  AND [pixel] < 35960.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "3596 - 3602 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (35960.0 <= [pixel]  AND [pixel] < 36020.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "3602 - 3608 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (36020.0 <= [pixel]  AND [pixel] < 36080.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "3608 - 3614 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (36080.0 <= [pixel]  AND [pixel] < 36140.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME ">= 3614 dam"
      GROUP "GeopotentialHeight_3500to3614dam_Dis"
      EXPRESSION (36140.0 <= [pixel])
      STYLE
        COLOR 127 0 0
      END
    END
    
