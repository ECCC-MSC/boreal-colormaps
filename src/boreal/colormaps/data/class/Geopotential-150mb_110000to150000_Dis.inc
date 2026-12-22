    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 110000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION ([pixel] < 110000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "110000 - 112000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (110000.0 <= [pixel]  AND [pixel] < 112000.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "112000 - 114000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (112000.0 <= [pixel]  AND [pixel] < 114000.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "114000 - 116000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (114000.0 <= [pixel]  AND [pixel] < 116000.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "116000 - 118000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (116000.0 <= [pixel]  AND [pixel] < 118000.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "118000 - 120000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (118000.0 <= [pixel]  AND [pixel] < 120000.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "120000 - 122000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (120000.0 <= [pixel]  AND [pixel] < 122000.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "122000 - 124000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (122000.0 <= [pixel]  AND [pixel] < 124000.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "124000 - 126000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (124000.0 <= [pixel]  AND [pixel] < 126000.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "126000 - 128000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (126000.0 <= [pixel]  AND [pixel] < 128000.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "128000 - 130000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (128000.0 <= [pixel]  AND [pixel] < 130000.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "130000 - 132000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (130000.0 <= [pixel]  AND [pixel] < 132000.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "132000 - 134000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (132000.0 <= [pixel]  AND [pixel] < 134000.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "134000 - 136000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (134000.0 <= [pixel]  AND [pixel] < 136000.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "136000 - 138000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (136000.0 <= [pixel]  AND [pixel] < 138000.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "138000 - 140000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (138000.0 <= [pixel]  AND [pixel] < 140000.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "140000 - 142000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (140000.0 <= [pixel]  AND [pixel] < 142000.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "142000 - 144000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (142000.0 <= [pixel]  AND [pixel] < 144000.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "144000 - 146000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (144000.0 <= [pixel]  AND [pixel] < 146000.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "146000 - 148000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (146000.0 <= [pixel]  AND [pixel] < 148000.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "148000 - 150000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION (148000.0 <= [pixel]  AND [pixel] < 150000.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 150000"
      GROUP "Geopotential-150mb_110000to150000_Dis"
      EXPRESSION ([pixel] >= 150000.0)
      STYLE
        COLOR 20 0 0
      END
    END
