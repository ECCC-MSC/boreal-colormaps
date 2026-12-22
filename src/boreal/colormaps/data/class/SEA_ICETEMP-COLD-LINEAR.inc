    CLASSGROUP "SEA_ICETEMP-COLD-LINEAR"
    /* name_en:  Temperature
    name_fr: Témperature
    unit: (K) */
    CLASS
      NAME "173.0 - 183.0"
      GROUP "SEA_ICETEMP-COLD-LINEAR"
      EXPRESSION (173.0 <= [pixel]  AND [pixel] < 183.0)
      STYLE
        COLORRANGE   0 0 124 0 0 167
        DATARANGE  173.0 183.0
      END
    END
    
    CLASS
      NAME "183.0 - 193.0"
      GROUP "SEA_ICETEMP-COLD-LINEAR"
      EXPRESSION (183.0 <= [pixel]  AND [pixel] < 193.0)
      STYLE
        COLORRANGE   0 0 167 0 0 255
        DATARANGE  183.0 193.0
      END
    END
    
    CLASS
      NAME "193.0 - 203.0"
      GROUP "SEA_ICETEMP-COLD-LINEAR"
      EXPRESSION (193.0 <= [pixel]  AND [pixel] < 203.0)
      STYLE
        COLORRANGE   0 0 255 0 128 255
        DATARANGE  193.0 203.0
      END
    END
    
    CLASS
      NAME "203.0 - 213.0"
      GROUP "SEA_ICETEMP-COLD-LINEAR"
      EXPRESSION (203.0 <= [pixel]  AND [pixel] < 213.0)
      STYLE
        COLORRANGE   0 128 255 0 253 255
        DATARANGE  203.0 213.0
      END
    END
    
    CLASS
      NAME "213.0 - 223.0"
      GROUP "SEA_ICETEMP-COLD-LINEAR"
      EXPRESSION (213.0 <= [pixel]  AND [pixel] < 223.0)
      STYLE
        COLORRANGE   0 253 255 103 253 151
        DATARANGE  213.0 223.0
      END
    END
    
    CLASS
      NAME "223.0 - 233.0"
      GROUP "SEA_ICETEMP-COLD-LINEAR"
      EXPRESSION (223.0 <= [pixel]  AND [pixel] < 233.0)
      STYLE
        COLORRANGE   103 253 151 203 254 51
        DATARANGE  223.0 233.0
      END
    END
    
    CLASS
      NAME "233.0 - 243.0"
      GROUP "SEA_ICETEMP-COLD-LINEAR"
      EXPRESSION (233.0 <= [pixel]  AND [pixel] < 243.0)
      STYLE
        COLORRANGE   203 254 51 254 203 0
        DATARANGE  233.0 243.0
      END
    END
    
    CLASS
      NAME "243.0 - 253.0"
      GROUP "SEA_ICETEMP-COLD-LINEAR"
      EXPRESSION (243.0 <= [pixel]  AND [pixel] < 253.0)
      STYLE
        COLORRANGE   254 203 0 254 99 0
        DATARANGE  243.0 253.0
      END
    END
    
    CLASS
      NAME "253.0 - 263.0"
      GROUP "SEA_ICETEMP-COLD-LINEAR"
      EXPRESSION (253.0 <= [pixel]  AND [pixel] < 263.0)
      STYLE
        COLORRANGE  254 99 0 254 0 0
        DATARANGE  253.0 263.0
      END
    END
    
    CLASS
      NAME "263.0 - 273.0"
      GROUP "SEA_ICETEMP-COLD-LINEAR"
      EXPRESSION (263.0 <= [pixel]  AND [pixel] < 273.0)
      STYLE
        COLORRANGE 254 0 0 167 0 0
        DATARANGE  263.0 273.0
      END
    END
    
    CLASS
      NAME "273.0 - 283.0"
      GROUP "SEA_ICETEMP-COLD-LINEAR"
      EXPRESSION (273.0 <= [pixel]  AND [pixel] < 283.0)
      STYLE
        COLORRANGE 167 0 0 124 0 0
        DATARANGE  273.0 283.0
      END
    END