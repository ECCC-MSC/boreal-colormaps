    /* name_en: Orography
    name_fr: Orographie
    unit: (m) */
    CLASS
      NAME "0 - 140"
      GROUP "Orography"
      EXPRESSION ([pixel] < 140)
      STYLE
        COLORRANGE 0 0 127 0 0 154
        DATARANGE 0.0 140.0
      END
    END
    
    CLASS
      NAME "140 - 380"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 140 AND [pixel] < 380)
      STYLE
        COLORRANGE 0 0 154 0 0 182
        DATARANGE 140.0 380.0
      END
    END
    
    CLASS
      NAME "380 - 620"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 380 AND [pixel] < 620)
      STYLE
        COLORRANGE 0 0 182 0 0 209
        DATARANGE 380.0 620.0
      END
    END
    
    CLASS
      NAME "620 - 860"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 620 AND [pixel] < 860)
      STYLE
        COLORRANGE 0 0 209 0 0 237
        DATARANGE 620.0 860.0
      END
    END
    
    CLASS
      NAME "860 - 1100"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 860 AND [pixel] < 1100)
      STYLE
        COLORRANGE 0 0 237 0 21 254
        DATARANGE 860.0 1100.0
      END
    END
    
    CLASS
      NAME "1100 - 1340"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 1100 AND [pixel] < 1340)
      STYLE
        COLORRANGE 0 21 254 0 76 254
        DATARANGE 1100.0 1340.0
      END
    END
    
    CLASS
      NAME "1340 - 1580"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 1340 AND [pixel] < 1580)
      STYLE
        COLORRANGE 0 76 254 0 132 254
        DATARANGE 1340.0 1580.0
      END
    END
    
    CLASS
      NAME "1580 - 1820"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 1580 AND [pixel] < 1820)
      STYLE
        COLORRANGE 0 132 254 0 186 254
        DATARANGE 1580.0 1820.0
      END
    END
    
    CLASS
      NAME "1820 - 2060"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 1820 AND [pixel] < 2060)
      STYLE
        COLORRANGE 0 186 254 0 242 254
        DATARANGE 1820.0 2060.0
      END
    END
    
    CLASS
      NAME "2060 - 2300"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 2060 AND [pixel] < 2300)
      STYLE
        COLORRANGE 0 242 254 44 253 210
        DATARANGE 2060.0 2300.0
      END
    END
    
    CLASS
      NAME "2300 - 2540"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 2300 AND [pixel] < 2540)
      STYLE
        COLORRANGE 44 253 210 99 253 155
        DATARANGE 2300.0 2540.0
      END
    END
    
    CLASS
      NAME "2540 - 2780"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 2540 AND [pixel] < 2780)
      STYLE
        COLORRANGE 99 253 155 155 254 99
        DATARANGE 2540.0 2780.0
      END
    END
    
    CLASS
      NAME "2780 - 3020"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 2780 AND [pixel] < 3020)
      STYLE
        COLORRANGE 155 254 99 210 254 44
        DATARANGE 2780.0 3020.0
      END
    END
    
    CLASS
      NAME "3020 - 3260"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 3020 AND [pixel] < 3260)
      STYLE
        COLORRANGE 210 254 44 254 243 0
        DATARANGE 3020.0 3260.0
      END
    END
    
    CLASS
      NAME "3260 - 3500"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 3260 AND [pixel] < 3500)
      STYLE
        COLORRANGE 254 243 0 254 188 0
        DATARANGE 3260.0 3500.0
      END
    END
    
    CLASS
      NAME "3500 - 3740"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 3500 AND [pixel] < 3740)
      STYLE
        COLORRANGE 254 188 0 254 133 0
        DATARANGE 3500.0 3740.0
      END
    END
    
    CLASS
      NAME "3740 - 3980"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 3740 AND [pixel] < 3980)
      STYLE
        COLORRANGE 254 133 0 254 77 0
        DATARANGE 3740.0 3980.0
      END
    END
    
    CLASS
      NAME "3980 - 4220"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 3980 AND [pixel] < 4220)
      STYLE
        COLORRANGE 254 77 0 254 22 0
        DATARANGE 3980.0 4220.0
      END
    END
    
    CLASS
      NAME "4220 - 4460"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 4220 AND [pixel] < 4460)
      STYLE
        COLORRANGE 254 22 0 237 0 0
        DATARANGE 4220.0 4460.0
      END
    END
    
    CLASS
      NAME "4460 - 4700"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 4460 AND [pixel] < 4700)
      STYLE
        COLORRANGE 237 0 0 209 0 0
        DATARANGE 4460.0 4700.0
      END
    END
    
    CLASS
      NAME "4700 - 4940"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 4700 AND [pixel] < 4940)
      STYLE
        COLORRANGE 209 0 0 182 0 0
        DATARANGE 4700.0 4940.0
      END
    END
    
    CLASS
      NAME "4940 - 5180"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 4940 AND [pixel] < 5180)
      STYLE
        COLORRANGE 182 0 0 154 0 0
        DATARANGE 4940.0 5180.0
      END
    END
    
    CLASS
      NAME "5180 - 5420"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 5180 AND [pixel] < 5420)
      STYLE
        COLORRANGE 154 0 0 127 0 0
        DATARANGE 5180.0 5420.0
      END
    END
    
    CLASS
      NAME "> 5420"
      GROUP "Orography"
      EXPRESSION ([pixel] >= 5420)
      STYLE
        COLORRANGE 127 0 0 62 0 0
        DATARANGE 5420.0 10000.0
      END
    END
