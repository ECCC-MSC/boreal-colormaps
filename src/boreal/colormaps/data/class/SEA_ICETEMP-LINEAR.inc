    CLASSGROUP "SEA_ICETEMP-LINEAR"
    /* name_en:  Temperature
    name_fr: Témperature
    unit: (K) */
    CLASS
      NAME "223.15 - 228.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (223.15 <= [pixel]  AND [pixel] < 228.15)
      STYLE
        COLORRANGE 236 0 250 163 0 250
        DATARANGE  223.15 228.15
      END
    END
    
    CLASS
      NAME "228.15 - 233.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (228.15 <= [pixel]  AND [pixel] < 233.15)
      STYLE
        COLORRANGE 163 0 250 70 0 255
        DATARANGE  228.15 233.15
      END
    END
    
    CLASS
      NAME "233.15 - 238.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (233.15 <= [pixel]  AND [pixel] < 238.15)
      STYLE
        COLORRANGE 70 0 255 0 26 250
        DATARANGE  233.15 238.15
      END
    END
    
    CLASS
      NAME "238.15 - 243.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (238.15 <= [pixel]  AND [pixel] < 243.15)
      STYLE
        COLORRANGE 0 26 250 0 101 255
        DATARANGE  238.15 243.15
      END
    END
    
    CLASS
      NAME "243.15 - 248.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (243.15 <= [pixel]  AND [pixel] < 248.15)
      STYLE
        COLORRANGE 0 101 255 0 210 255
        DATARANGE  243.15 248.15
      END
    END
    
    CLASS
      NAME "248.15 - 253.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (248.15 <= [pixel]  AND [pixel] < 253.15)
      STYLE
        COLORRANGE 0 210 255 0 255 208
        DATARANGE  248.15 253.15
      END
    END
    
    CLASS
      NAME "253.15 - 258.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (253.15 <= [pixel]  AND [pixel] < 258.15)
      STYLE
        COLORRANGE 0 255 208 0 255 115
        DATARANGE  253.15 258.15
      END
    END
    
    CLASS
      NAME "258.15 - 263.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (258.15 <= [pixel]  AND [pixel] < 263.15)
      STYLE
        COLORRANGE 0 255 115 0 255 43
        DATARANGE  258.15 263.15
      END
    END
    
    CLASS
      NAME "263.15 - 268.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (263.15 <= [pixel]  AND [pixel] < 268.15)
      STYLE
        COLORRANGE 0 255 43 61 250 0
        DATARANGE  263.15 268.15
      END
    END
    
    CLASS
      NAME "268.15 - 273.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (268.15 <= [pixel]  AND [pixel] < 273.15)
      STYLE
        COLORRANGE 61 250 0 146 255 0
        DATARANGE  268.15 273.15
      END
    END
    
    CLASS
      NAME "273.15 - 278.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (273.15 <= [pixel]  AND [pixel] < 278.15)
      STYLE
        COLORRANGE 146 255 0 240 250 0
        DATARANGE  273.15 278.15
      END
    END
    
    CLASS
      NAME "278.15 - 283.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (278.15 <= [pixel]  AND [pixel] < 283.15)
      STYLE
        COLORRANGE 240 250 0 255 191 0
        DATARANGE  278.15 283.15
      END
    END
    
    CLASS
      NAME "283.15 - 288.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (283.15 <= [pixel]  AND [pixel] < 288.15)
      STYLE
        COLORRANGE 255 191 0 255 82 0
        DATARANGE  283.15 288.15
      END
    END
    
    CLASS
      NAME "288.15 - 293.15"
      GROUP "SEA_ICETEMP-LINEAR"
      EXPRESSION (288.15 <= [pixel]  AND [pixel] < 293.15)
      STYLE
        COLORRANGE 255 82 0 246 8 0
        DATARANGE  288.15 293.15
      END
    END
