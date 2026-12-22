    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 3000 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION ([pixel] < 30000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "3000 - 3006 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30000.0 <= [pixel]  AND [pixel] < 30060.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "3006 - 3012 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30060.0 <= [pixel]  AND [pixel] < 30120.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "3012 - 3018 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30120.0 <= [pixel]  AND [pixel] < 30180.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "3018 - 3024 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30180.0 <= [pixel]  AND [pixel] < 30240.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "3024 - 3030 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30240.0 <= [pixel]  AND [pixel] < 30300.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "3030 - 3036 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30300.0 <= [pixel]  AND [pixel] < 30360.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "3036 - 3042 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30360.0 <= [pixel]  AND [pixel] < 30420.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "3042 - 3048 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30420.0 <= [pixel]  AND [pixel] < 30480.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "3048 - 3054 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30480.0 <= [pixel]  AND [pixel] < 30540.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "3054 - 3060 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30540.0 <= [pixel]  AND [pixel] < 30600.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "3060 - 3066 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30600.0 <= [pixel]  AND [pixel] < 30660.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "3066 - 3072 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30660.0 <= [pixel]  AND [pixel] < 30720.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "3072 - 3078 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30720.0 <= [pixel]  AND [pixel] < 30780.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "3078 - 3084 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30780.0 <= [pixel]  AND [pixel] < 30840.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "3084 - 3090 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30840.0 <= [pixel]  AND [pixel] < 30900.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "3090 - 3096 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30900.0 <= [pixel]  AND [pixel] < 30960.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "3096 - 3102 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (30960.0 <= [pixel]  AND [pixel] < 31020.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "3102 - 3108 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (31020.0 <= [pixel]  AND [pixel] < 31080.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "3108 - 3114 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (31080.0 <= [pixel]  AND [pixel] < 31140.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME ">= 3114 dam"
      GROUP "GeopotentialHeight_3000to3114dam_Dis"
      EXPRESSION (31140.0 <= [pixel])
      STYLE
        COLOR 127 0 0
      END
    END
