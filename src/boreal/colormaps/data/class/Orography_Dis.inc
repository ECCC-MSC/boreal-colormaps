    /* name_en: Orography
    name_fr: Orographie
    unit: (m) */
    CLASS
      NAME "0 - 140"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] < 140)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "140 - 380"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 140 AND [pixel] < 380)
      STYLE
        COLOR 0 0 154
      END
    END
    
    CLASS
      NAME "380 - 620"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 380 AND [pixel] < 620)
      STYLE
        COLOR 0 0 182
      END
    END
    
    CLASS
      NAME "620 - 860"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 620 AND [pixel] < 860)
      STYLE
        COLOR 0 0 209
      END
    END
    
    CLASS
      NAME "860 - 1100"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 860 AND [pixel] < 1100)
      STYLE
        COLOR 0 0 237
      END
    END
    
    CLASS
      NAME "1100 - 1340"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 1100 AND [pixel] < 1340)
      STYLE
        COLOR 0 21 254
      END
    END
    
    CLASS
      NAME "1340 - 1580"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 1340 AND [pixel] < 1580)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "1580 - 1820"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 1580 AND [pixel] < 1820)
      STYLE
        COLOR 0 132 254
      END
    END
    
    CLASS
      NAME "1820 - 2060"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 1820 AND [pixel] < 2060)
      STYLE
        COLOR 0 186 254
      END
    END
    
    CLASS
      NAME "2060 - 2300"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 2060 AND [pixel] < 2300)
      STYLE
        COLOR 0 242 254
      END
    END
    
    CLASS
      NAME "2300 - 2540"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 2300 AND [pixel] < 2540)
      STYLE
        COLOR 44 253 210
      END
    END
    
    CLASS
      NAME "2540 - 2780"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 2540 AND [pixel] < 2780)
      STYLE
        COLOR 99 253 155
      END
    END
    
    CLASS
      NAME "2780 - 3020"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 2780 AND [pixel] < 3020)
      STYLE
        COLOR 155 254 99
      END
    END
    
    CLASS
      NAME "3020 - 3260"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 3020 AND [pixel] < 3260)
      STYLE
        COLOR 210 254 44
      END
    END
    
    CLASS
      NAME "3260 - 3500"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 3260 AND [pixel] < 3500)
      STYLE
        COLOR 254 243 0
      END
    END
    
    CLASS
      NAME "3500 - 3740"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 3500 AND [pixel] < 3740)
      STYLE
        COLOR 254 188 0
      END
    END
    
    CLASS
      NAME "3740 - 3980"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 3740 AND [pixel] < 3980)
      STYLE
        COLOR 254 133 0
      END
    END
    
    CLASS
      NAME "3980 - 4220"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 3980 AND [pixel] < 4220)
      STYLE
        COLOR 254 77 0
      END
    END
    
    CLASS
      NAME "4220 - 4460"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 4220 AND [pixel] < 4460)
      STYLE
        COLOR 254 22 0
      END
    END
    
    CLASS
      NAME "4460 - 4700"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 4460 AND [pixel] < 4700)
      STYLE
        COLOR 237 0 0
      END
    END
    
    CLASS
      NAME "4700 - 4940"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 4700 AND [pixel] < 4940)
      STYLE
        COLOR 209 0 0
      END
    END
    
    CLASS
      NAME "4940 - 5180"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 4940 AND [pixel] < 5180)
      STYLE
        COLOR 182 0 0
      END
    END
    
    CLASS
      NAME "5180 - 5420"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 5180 AND [pixel] < 5420)
      STYLE
        COLOR 154 0 0
      END
    END
    
    CLASS
      NAME "> 5420"
      GROUP "Orography_Dis"
      EXPRESSION ([pixel] >= 5420)
      STYLE
        COLOR 127 0 0
      END
    END
