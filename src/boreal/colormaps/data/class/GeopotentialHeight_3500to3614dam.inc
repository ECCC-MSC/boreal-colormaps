    CLASSGROUP "GeopotentialHeight_3500to3614dam"
    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 3500 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION ([pixel] < 35000.0)
      STYLE
        COLORRANGE 0 0 61 0 0 121
        DATARANGE 31000.0 35000.0
      END
    END
    
    CLASS
      NAME "3500 - 3506 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35000.0 <= [pixel]  AND [pixel] < 35060.0)
      STYLE
        COLORRANGE   0 0 121 0 0 171
        DATARANGE  35000.0 35060.0
      END
    END
    
    CLASS
      NAME "3506 - 3512 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35060.0 <= [pixel]  AND [pixel] < 35120.0)
      STYLE
        COLORRANGE   0 0 171  0 0 216
        DATARANGE  35060.0 35120.0
      END
    END
    
    CLASS
      NAME "3512 - 3518 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35120.0 <= [pixel]  AND [pixel] < 35180.0)
      STYLE
        COLORRANGE   0 0 216 0 9 254
        DATARANGE  35120.0 35180.0
      END
    END
    
    CLASS
      NAME "3518 - 3524 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35180.0 <= [pixel]  AND [pixel] < 35240.0)
      STYLE
        COLORRANGE   0 9 254 0 76 254
        DATARANGE  35180.0 35240.0
      END
    END
    
    CLASS
      NAME "3524 - 3530 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35240.0 <= [pixel]  AND [pixel] < 35300.0)
      STYLE
        COLORRANGE   0 76 254  0 143 254
        DATARANGE  35240.0 35300.0
      END
    END
    
    CLASS
      NAME "3530 - 3536 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35300.0 <= [pixel]  AND [pixel] < 35360.0)
      STYLE
        COLORRANGE   0 143 254 0 209 254
        DATARANGE  35300.0 35360.0
      END
    END
    
    CLASS
      NAME "3536 - 3542 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35360.0 <= [pixel]  AND [pixel] < 35420.0)
      STYLE
        COLORRANGE   0 209 254 18 253 236
        DATARANGE  35360.0 35420.0
      END
    END
    
    CLASS
      NAME "3542 - 3548 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35420.0 <= [pixel]  AND [pixel] < 35480.0)
      STYLE
        COLORRANGE   18 253 236 72 253 182
        DATARANGE  35420.0 35480.0
      END
    END
    
    CLASS
      NAME "3548 - 3554 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35480.0 <= [pixel]  AND [pixel] < 35540.0)
      STYLE
        COLORRANGE   72 253 182 126 253 128
        DATARANGE  35480.0 35540.0
      END
    END
    
    CLASS
      NAME "3554 - 3560 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35540.0 <= [pixel]  AND [pixel] < 35600.0)
      STYLE
        COLORRANGE   126 253 128 179 254 75
        DATARANGE  35540.0 35600.0
      END
    END
    
    CLASS
      NAME "3560 - 3566 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35600.0 <= [pixel]  AND [pixel] < 35660.0)
      STYLE
        COLORRANGE   179 254 75 233 254 21
        DATARANGE  35600.0 35660.0
      END
    END
    
    CLASS
      NAME "3566 - 3572 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35660.0 <= [pixel]  AND [pixel] < 35720.0)
      STYLE
        COLORRANGE   233 254 21 254 222 0
        DATARANGE  35660.0 35720.0
      END
    END
    
    CLASS
      NAME "3572 - 3578 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35720.0 <= [pixel]  AND [pixel] < 35780.0)
      STYLE
        COLORRANGE   254 222 0 254 169 0
        DATARANGE  35720.0 35780.0
      END
    END
    
    CLASS
      NAME "3578 - 3584 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35780.0 <= [pixel]  AND [pixel] < 35840.0)
      STYLE
        COLORRANGE   254 169 0 254 115 0
        DATARANGE  35780.0 35840.0
      END
    END
    
    CLASS
      NAME "3584 - 3590 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35840.0 <= [pixel]  AND [pixel] < 35900.0)
      STYLE
        COLORRANGE   254 115 0 254 61 0
        DATARANGE  35840.0 35900.0
      END
    END
    
    CLASS
      NAME "3590 - 3596 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35900.0 <= [pixel]  AND [pixel] < 35960.0)
      STYLE
        COLORRANGE   254 61 0 254 8 0
        DATARANGE  35900.0 35960.0
      END
    END
    
    CLASS
      NAME "3596 - 3602 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (35960.0 <= [pixel]  AND [pixel] < 36020.0)
      STYLE
        COLORRANGE   254 8 0 216 0 0
        DATARANGE  35960.0 36020.0
      END
    END
    
    CLASS
      NAME "3602 - 3608 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (36020.0 <= [pixel]  AND [pixel] < 36080.0)
      STYLE
        COLORRANGE   216 0 0  171 0 0
        DATARANGE  36020.0 36080.0
      END
    END
    
    CLASS
      NAME "3608 - 3614 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (36080.0 <= [pixel]  AND [pixel] < 36140.0)
      STYLE
        COLORRANGE   171 0 0 127 0 0
        DATARANGE  36080.0 36140.0
      END
    END
    
    CLASS
      NAME ">= 3614 dam"
      GROUP "GeopotentialHeight_3500to3614dam"
      EXPRESSION (36140.0 <= [pixel])
      STYLE
        COLORRANGE   127 0 0 20 0 0
        DATARANGE  36140.0 40000.0
      END
    END
    
