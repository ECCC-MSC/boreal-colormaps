    CLASSGROUP "GeopotentialHeight_2000to2156dam"
    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 2000 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION ([pixel] < 20000.0)
      STYLE
        COLORRANGE 0 0 20 0 0 171
        DATARANGE 17000.0 20000.0
      END
    END
    
    CLASS
      NAME "2000 dam - 2012 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (20000.0 <= [pixel]  AND [pixel] < 20120.0)
      STYLE
        COLORRANGE 0 0 171 0 9 254
        DATARANGE 20000.0 20120.0
      END
    END
    
    CLASS
      NAME "2012 dam - 2024 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (20120.0 <= [pixel]  AND [pixel] < 20240.0)
      STYLE
        COLORRANGE 0 9 254 0 76 254
        DATARANGE 20120.0 20240.0
      END
    END
    
    CLASS
      NAME "2024 dam - 2036 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (20240.0 <= [pixel]  AND [pixel] < 20360.0)
      STYLE
        COLORRANGE 0 76 254 18 253 236
        DATARANGE 20240.0 20360.0
      END
    END
    
    CLASS
      NAME "2036 dam - 2048 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (20360.0 <= [pixel]  AND [pixel] < 20480.0)
      STYLE
        COLORRANGE 18 253 236 72 253 182
        DATARANGE 20360.0 20480.0
      END
    END
    
    CLASS
      NAME "2048 dam - 2060 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (20480.0 <= [pixel]  AND [pixel] < 20600.0)
      STYLE
        COLORRANGE 72 253 182 126 253 128
        DATARANGE 20480.0 20600.0
      END
    END
    
    CLASS
      NAME "2060 dam - 2072 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (20600.0 <= [pixel]  AND [pixel] < 20720.0)
      STYLE
        COLORRANGE 126 253 128 179 254 75
        DATARANGE 20600.0 20720.0
      END
    END
    
    CLASS
      NAME "2072 dam - 2084 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (20720.0<= [pixel]  AND [pixel] < 20840.0)
      STYLE
        COLORRANGE 179 254 75 233 254 21
        DATARANGE 20720.0 20840.0
      END
    END
    
    CLASS
      NAME "2084 dam - 2096 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (20840.0 <= [pixel]  AND [pixel] < 20960.0)
      STYLE
        COLORRANGE 233 254 21 254 222 0
        DATARANGE 20840.0 20960.0
      END
    END
    
    CLASS
      NAME "2096 dam - 2108 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (20960.0 <= [pixel]  AND [pixel] < 21080.0)
      STYLE
        COLORRANGE 254 222 0 254 169 0
        DATARANGE 20960.0 21080.0
      END
    END
    
    CLASS
      NAME "2108 dam - 2120 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (21080.0 <= [pixel]  AND [pixel] < 21200.0)
      STYLE
        COLORRANGE 254 169 0 254 61 0
        DATARANGE 21080.0 21200.0
      END
    END
    
    CLASS
      NAME "2120 dam - 2132 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (21200.0 <= [pixel]  AND [pixel] < 21320.0)
      STYLE
        COLORRANGE 254 61 0 216 0 0
        DATARANGE 21200.0 21320.0
      END
    END
    
    CLASS
      NAME "2132 dam - 2144 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (21320.0 <= [pixel]  AND [pixel] < 21440.0)
      STYLE
        COLORRANGE 216 0 0 127 0 0
        DATARANGE 21320.0 21440.0
      END
    END
    
    CLASS
      NAME "2144 dam - 2156 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION (21440.0 <= [pixel]  AND [pixel] < 21560.0)
      STYLE
        COLORRANGE 127 0 0 61 0 0
        DATARANGE 21440.0 21560.0
      END
    END
    
    CLASS
      NAME ">= 2156 dam"
      GROUP "GeopotentialHeight_2000to2156dam"
      EXPRESSION ([pixel] >= 21560.0)
      STYLE
        COLORRANGE 61 0 0 20 0 0
        DATARANGE 21560.0 22000.0
      END
    END
