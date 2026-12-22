    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 2000 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION ([pixel] < 20000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "2000 dam - 2012 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (20000.0 <= [pixel]  AND [pixel] < 20120.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "2012 dam - 2024 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (20120.0 <= [pixel]  AND [pixel] < 20240.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "2024 dam - 2036 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (20240.0 <= [pixel]  AND [pixel] < 20360.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "2036 dam - 2048 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (20360.0 <= [pixel]  AND [pixel] < 20480.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "2048 dam - 2060 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (20480.0 <= [pixel]  AND [pixel] < 20600.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "2060 dam - 2072 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (20600.0 <= [pixel]  AND [pixel] < 20720.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "2072 dam - 2084 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (20720.0<= [pixel]  AND [pixel] < 20840.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "2084 dam - 2096 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (20840.0 <= [pixel]  AND [pixel] < 20960.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "2096 dam - 2108 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (20960.0 <= [pixel]  AND [pixel] < 21080.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "2108 dam - 2120 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (21080.0 <= [pixel]  AND [pixel] < 21200.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "2120 dam - 2132 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (21200.0 <= [pixel]  AND [pixel] < 21320.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "2132 dam - 2144 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (21320.0 <= [pixel]  AND [pixel] < 21440.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "2144 dam - 2156 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION (21440.0 <= [pixel]  AND [pixel] < 21560.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 2156 dam"
      GROUP "GeopotentialHeight_2000to2156dam_Dis"
      EXPRESSION ([pixel] >= 21560.0)
      STYLE
        COLOR 20 0 0
      END
    END