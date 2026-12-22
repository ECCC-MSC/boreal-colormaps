    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 2600 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION ([pixel] < 26000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "2600 - 2606 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26000.0 <= [pixel]  AND [pixel] < 26060.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "2606 - 2612 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26060.0 <= [pixel]  AND [pixel] < 26120.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "2612 - 2618 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26120.0 <= [pixel]  AND [pixel] < 26180.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "2618 - 2624 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26180.0 <= [pixel]  AND [pixel] < 26240.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "2624 - 2630 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26240.0 <= [pixel]  AND [pixel] < 26300.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "2630 - 2636 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26300.0 <= [pixel]  AND [pixel] < 26360.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "2636 - 2642 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26360.0 <= [pixel]  AND [pixel] < 26420.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "2642 - 2648 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26420.0 <= [pixel]  AND [pixel] < 26480.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "2648 - 2654 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26480.0 <= [pixel]  AND [pixel] < 26540.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "2654 - 2660 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26540.0 <= [pixel]  AND [pixel] < 26600.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "2660 - 2666 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26600.0 <= [pixel]  AND [pixel] < 26660.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "2666 - 2672 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26660.0 <= [pixel]  AND [pixel] < 26720.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "2672 - 2678 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26720.0 <= [pixel]  AND [pixel] < 26780.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "2678 - 2684 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26780.0 <= [pixel]  AND [pixel] < 26840.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "2684 - 2690 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26840.0 <= [pixel]  AND [pixel] < 26900.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "2690 - 2696 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26900.0 <= [pixel]  AND [pixel] < 26960.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "2696 - 2702 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (26960.0 <= [pixel]  AND [pixel] < 27020.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "2702 - 2708 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (27020.0 <= [pixel]  AND [pixel] < 27080.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "2708 - 2714 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (27080.0 <= [pixel]  AND [pixel] < 27140.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "> 2714 dam"
      GROUP "GeopotentialHeight_2600to2714dam_Dis"
      EXPRESSION (27140.0 <= [pixel])
      STYLE
        COLOR 127 0 0
      END
    END
