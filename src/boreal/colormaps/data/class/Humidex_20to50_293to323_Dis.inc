    /* name_en: Humidex
    name_fr: Humidex
    */
    CLASS
      NAME "< 20"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] < 293)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "20  22"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 293 AND [pixel] < 295)
      STYLE
        COLOR 221 236 149
      END
    END
    
    CLASS
      NAME "22  24"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 295 AND [pixel] < 297)
      STYLE
        COLOR 191 218 167
      END
    END
    
    CLASS
      NAME "24  26"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 297 AND [pixel] < 299)
      STYLE
        COLOR 169 203 183
      END
    END
    
    CLASS
      NAME "26  28"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 299 AND [pixel] < 301)
      STYLE
        COLOR 255 244 96
      END
    END
    
    CLASS
      NAME "28  30"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 301 AND [pixel] < 303)
      STYLE
        COLOR 255 225 45
      END
    END
    
    CLASS
      NAME "30  32"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 303 AND [pixel] < 305)
      STYLE
        COLOR 252 209 004
      END
    END
    
    CLASS
      NAME "32  34"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 305 AND [pixel] < 307)
      STYLE
        COLOR 252 177 000
      END
    END
    
    CLASS
      NAME "34  36"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 307 AND [pixel] < 309)
      STYLE
        COLOR 254 132 002
      END
    END
    
    CLASS
      NAME "36  38"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 309 AND [pixel] < 311)
      STYLE
        COLOR 254 072 006
      END
    END
    
    CLASS
      NAME "38  40"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 311 AND [pixel] < 313)
      STYLE
        COLOR 250 023 005
      END
    END
    
    CLASS
      NAME "40  42"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 313 AND [pixel] < 315)
      STYLE
        COLOR 229 009 005
      END
    END
    
    CLASS
      NAME "42  44"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 315 AND [pixel] < 317)
      STYLE
        COLOR 242 001 192
      END
    END
    
    CLASS
      NAME "44 46"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 317 AND [pixel] < 319)
      STYLE
        COLOR 217 019 235
      END
    END
    
    CLASS
      NAME "46  48"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 319 AND [pixel] < 321)
      STYLE
        COLOR 181 037 217
      END
    END
    
    CLASS
      NAME "48  50"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 321 AND [pixel] < 323)
      STYLE
        COLOR 136 009 144
      END
    END
    
    CLASS
      NAME ">= 50"
      GROUP "Humidex_20to50_293to323_Dis"
      EXPRESSION ([pixel] >= 323)
      STYLE
        COLOR 51 0 51
      END
    END
