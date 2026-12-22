    CLASSGROUP "Geopotential-100mb_155000to170000"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 155000"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION ([pixel] < 155000.0)
      STYLE
        COLORRANGE 0 0 20 0 0 121
        DATARANGE 130000 155000.0
      END
    END
    CLASS
      NAME "155000 - 155750"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (155000.0 <= [pixel]  AND [pixel] < 155750.0)
      STYLE
        COLORRANGE   0 0 121 0 0 171
        DATARANGE  154999.0 155750.0
      END
    END
    
    CLASS
      NAME "155750 - 156500"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (155750.0 <= [pixel]  AND [pixel] < 156500.0)
      STYLE
        COLORRANGE   0 0 171  0 0 216
        DATARANGE  155749.0 156500.0
      END
    END
    
    CLASS
      NAME "156500 - 157250"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (156500.0 <= [pixel]  AND [pixel] < 157250.0)
      STYLE
        COLORRANGE   0 0 216 0 9 254
        DATARANGE  156499.0 157250.0
      END
    END
    
    CLASS
      NAME "157250 - 158000"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (157250.0 <= [pixel]  AND [pixel] < 158000.0)
      STYLE
        COLORRANGE   0 9 254 0 76 254
        DATARANGE  157249.0 158000.0
      END
    END
    
    CLASS
      NAME "158000 - 158750"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (158000.0 <= [pixel]  AND [pixel] < 158750.0)
      STYLE
        COLORRANGE   0 76 254  0 143 254
        DATARANGE  157999.0 158750.0
      END
    END
    
    CLASS
      NAME "158750 - 159500"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (158750.0 <= [pixel]  AND [pixel] < 159500.0)
      STYLE
        COLORRANGE   0 143 254 0 209 254
        DATARANGE  158749.0 159500.0
      END
    END
    
    CLASS
      NAME "159500 - 160250"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (159500.0 <= [pixel]  AND [pixel] < 160250.0)
      STYLE
        COLORRANGE   0 209 254 18 253 236
        DATARANGE  159499.0 160250.0
      END
    END
    
    CLASS
      NAME "160250 - 161000"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (160250.0 <= [pixel]  AND [pixel] < 161000.0)
      STYLE
        COLORRANGE   18 253 236 72 253 182
        DATARANGE  160249.0 161000.0
      END
    END
    
    CLASS
      NAME "161000 - 161750"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (161000.0 <= [pixel]  AND [pixel] < 161750.0)
      STYLE
        COLORRANGE   72 253 182 126 253 128
        DATARANGE  160999.0 161750.0
      END
    END
    
    CLASS
      NAME "161750 - 162500"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (161750.0 <= [pixel]  AND [pixel] < 162500.0)
      STYLE
        COLORRANGE   126 253 128 179 254 75
        DATARANGE  161749.0 162500.0
      END
    END
    
    CLASS
      NAME "162500 - 163250"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (162500.0 <= [pixel]  AND [pixel] < 163250.0)
      STYLE
        COLORRANGE   179 254 75 233 254 21
        DATARANGE  162499.0 163250.0
      END
    END
    
    CLASS
      NAME "163250 - 164000"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (163250.0 <= [pixel]  AND [pixel] < 164000.0)
      STYLE
        COLORRANGE   233 254 21 254 222 0
        DATARANGE  163249.0 164000.0
      END
    END
    
    CLASS
      NAME "164000 - 164750"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (163999.0 <= [pixel]  AND [pixel] < 164750.0)
      STYLE
        COLORRANGE   254 222 0 254 169 0
        DATARANGE  164000.0 164750.0
      END
    END
    
    CLASS
      NAME "164750 - 165500"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (164750.0 <= [pixel]  AND [pixel] < 165500.0)
      STYLE
        COLORRANGE   254 169 0 254 115 0
        DATARANGE  164749.0 165500.0
      END
    END
    
    CLASS
      NAME "165500 - 166250"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (165500.0 <= [pixel]  AND [pixel] < 166250.0)
      STYLE
        COLORRANGE   254 115 0 254 61 0
        DATARANGE  165499.0 166250.0
      END
    END
    
    CLASS
      NAME "166250 - 167000"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (166250.0 <= [pixel]  AND [pixel] < 167000.0)
      STYLE
        COLORRANGE   254 61 0 254 8 0
        DATARANGE  166249.0 167000.0
      END
    END
    
    CLASS
      NAME "167000 - 167750"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (167000.0 <= [pixel]  AND [pixel] < 167750.0)
      STYLE
        COLORRANGE   254 8 0 216 0 0
        DATARANGE  166999.0 167750.0
      END
    END
    
    CLASS
      NAME "167750 - 168500"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (167750.0 <= [pixel]  AND [pixel] < 168500.0)
      STYLE
        COLORRANGE   216 0 0  171 0 0
        DATARANGE  167749.0 168500.0
      END
    END
    
    CLASS
      NAME "168500 - 169250"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (168500.0 <= [pixel]  AND [pixel] < 169250.0)
      STYLE
        COLORRANGE   171 0 0 127 0 0
        DATARANGE  168499.0 169250.0
      END
    END
    
    CLASS
      NAME "169250 - 170000"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (169250.0 <= [pixel]  AND [pixel] < 170000.0)
      STYLE
        COLORRANGE   127 0 0 61 0 0
        DATARANGE  169249.0 170000.0
      END
    END
    
    CLASS
      NAME ">= 170000"
      GROUP "Geopotential-100mb_155000to170000"
      EXPRESSION (170000.0 <= [pixel])
      STYLE
        COLORRANGE 61 0 0 20 0 0
        DATARANGE 169999.0 190000.0
      END
    END
