    CLASSGROUP "GeopotentialHeight_2600to2714dam"
    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 2600 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION ([pixel] < 26000.0)
      STYLE
        COLORRANGE 0 0 61 0 0 121
        DATARANGE 23000.0 26000.0
      END
    END
    
    CLASS
      NAME "2600 - 2606 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26000.0 <= [pixel]  AND [pixel] < 26060.0)
      STYLE
        COLORRANGE   0 0 121 0 0 171
        DATARANGE  26000.0 26060.0
      END
    END
    
    CLASS
      NAME "2606 - 2612 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26060.0 <= [pixel]  AND [pixel] < 26120.0)
      STYLE
        COLORRANGE   0 0 171  0 0 216
        DATARANGE  26060.0 26120.0
      END
    END
    
    CLASS
      NAME "2612 - 2618 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26120.0 <= [pixel]  AND [pixel] < 26180.0)
      STYLE
        COLORRANGE   0 0 216 0 9 254
        DATARANGE  26120.0 26180.0
      END
    END
    
    CLASS
      NAME "2618 - 2624 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26180.0 <= [pixel]  AND [pixel] < 26240.0)
      STYLE
        COLORRANGE   0 9 254 0 76 254
        DATARANGE  26180.0 26240.0
      END
    END
    
    CLASS
      NAME "2624 - 2630 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26240.0 <= [pixel]  AND [pixel] < 26300.0)
      STYLE
        COLORRANGE   0 76 254  0 143 254
        DATARANGE  26240.0 26300.0
      END
    END
    
    CLASS
      NAME "2630 - 2636 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26300.0 <= [pixel]  AND [pixel] < 26360.0)
      STYLE
        COLORRANGE   0 143 254 0 209 254
        DATARANGE  26300.0 26360.0
      END
    END
    
    CLASS
      NAME "2636 - 2642 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26360.0 <= [pixel]  AND [pixel] < 26420.0)
      STYLE
        COLORRANGE   0 209 254 18 253 236
        DATARANGE  26360.0 26420.0
      END
    END
    
    CLASS
      NAME "2642 - 2648 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26420.0 <= [pixel]  AND [pixel] < 26480.0)
      STYLE
        COLORRANGE   18 253 236 72 253 182
        DATARANGE  26420.0 26480.0
      END
    END
    
    CLASS
      NAME "2648 - 2654 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26480.0 <= [pixel]  AND [pixel] < 26540.0)
      STYLE
        COLORRANGE   72 253 182 126 253 128
        DATARANGE  26480.0 26540.0
      END
    END
    
    CLASS
      NAME "2654 - 2660 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26540.0 <= [pixel]  AND [pixel] < 26600.0)
      STYLE
        COLORRANGE   126 253 128 179 254 75
        DATARANGE  26540.0 26600.0
      END
    END
    
    CLASS
      NAME "2660 - 2666 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26600.0 <= [pixel]  AND [pixel] < 26660.0)
      STYLE
        COLORRANGE   179 254 75 233 254 21
        DATARANGE  26600.0 26660.0
      END
    END
    
    CLASS
      NAME "2666 - 2672 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26660.0 <= [pixel]  AND [pixel] < 26720.0)
      STYLE
        COLORRANGE   233 254 21 254 222 0
        DATARANGE  26660.0 26720.0
      END
    END
    
    CLASS
      NAME "2672 - 2678 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26720.0 <= [pixel]  AND [pixel] < 26780.0)
      STYLE
        COLORRANGE   254 222 0 254 169 0
        DATARANGE  26720.0 26780.0
      END
    END
    
    CLASS
      NAME "2678 - 2684 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26780.0 <= [pixel]  AND [pixel] < 26840.0)
      STYLE
        COLORRANGE   254 169 0 254 115 0
        DATARANGE  26780.0 26840.0
      END
    END
    
    CLASS
      NAME "2684 - 2690 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26840.0 <= [pixel]  AND [pixel] < 26900.0)
      STYLE
        COLORRANGE   254 115 0 254 61 0
        DATARANGE  26840.0 26900.0
      END
    END
    
    CLASS
      NAME "2690 - 2696 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26900.0 <= [pixel]  AND [pixel] < 26960.0)
      STYLE
        COLORRANGE   254 61 0 254 8 0
        DATARANGE  26900.0 26960.0
      END
    END
    
    CLASS
      NAME "2696 - 2702 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (26960.0 <= [pixel]  AND [pixel] < 27020.0)
      STYLE
        COLORRANGE   254 8 0 216 0 0
        DATARANGE  26960.0 27020.0
      END
    END
    
    CLASS
      NAME "2702 - 2708 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (27020.0 <= [pixel]  AND [pixel] < 27080.0)
      STYLE
        COLORRANGE   216 0 0  171 0 0
        DATARANGE  27020.0 27080.0
      END
    END
    
    CLASS
      NAME "2708 - 2714 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (27080.0 <= [pixel]  AND [pixel] < 27140.0)
      STYLE
        COLORRANGE   171 0 0 127 0 0
        DATARANGE  27080.0 27140.0
      END
    END
    
    CLASS
      NAME "> 2714 dam"
      GROUP "GeopotentialHeight_2600to2714dam"
      EXPRESSION (27140.0 <= [pixel])
      STYLE
        COLORRANGE   127 0 0 20 0 0
        DATARANGE  27140.0 29000.0
      END
    END
