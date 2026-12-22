    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 155000"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION ([pixel] < 155000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "155000 - 155750"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (155000.0 <= [pixel]  AND [pixel] < 155750.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "155750 - 156500"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (155750.0 <= [pixel]  AND [pixel] < 156500.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "156500 - 157250"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (156500.0 <= [pixel]  AND [pixel] < 157250.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "157250 - 158000"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (157250.0 <= [pixel]  AND [pixel] < 158000.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "158000 - 158750"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (158000.0 <= [pixel]  AND [pixel] < 158750.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "158750 - 159500"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (158750.0 <= [pixel]  AND [pixel] < 159500.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "159500 - 160250"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (159500.0 <= [pixel]  AND [pixel] < 160250.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "160250 - 161000"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (160250.0 <= [pixel]  AND [pixel] < 161000.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "161000 - 161750"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (161000.0 <= [pixel]  AND [pixel] < 161750.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "161750 - 162500"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (161750.0 <= [pixel]  AND [pixel] < 162500.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "162500 - 163250"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (162500.0 <= [pixel]  AND [pixel] < 163250.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "163250 - 164000"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (163250.0 <= [pixel]  AND [pixel] < 164000.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "164000 - 164750"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (164000.0 <= [pixel]  AND [pixel] < 164750.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "164750 - 165500"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (164750.0 <= [pixel]  AND [pixel] < 165500.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "165500 - 166250"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (165500.0 <= [pixel]  AND [pixel] < 166250.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "166250 - 167000"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (166250.0 <= [pixel]  AND [pixel] < 167000.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "167000 - 167750"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (167000.0 <= [pixel]  AND [pixel] < 167750.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "167750 - 168500"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (167750.0 <= [pixel]  AND [pixel] < 168500.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "168500 - 169250"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (168500.0 <= [pixel]  AND [pixel] < 169250.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "169250 - 170000"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION (169250.0 <= [pixel]  AND [pixel] < 170000.0)
      STYLE
        COLOR 127 0 0
      END
    END
    
    CLASS
      NAME ">= 170000"
      GROUP "Geopotential-100mb_15500to170000_Dis"
      EXPRESSION ([pixel] >= 170000.0)
      STYLE
        COLOR 20 0 0
      END
    END