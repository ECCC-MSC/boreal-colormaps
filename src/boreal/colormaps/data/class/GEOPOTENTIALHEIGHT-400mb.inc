    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 550 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] < 5500.00)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "550 560 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 5500.00 AND [pixel] < 5600.00)
      STYLE
        COLOR 0 0 155
      END
    END
    
    CLASS
      NAME "560 570 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 5600.00 AND [pixel] < 5700.00)
      STYLE
        COLOR 0 0 184
      END
    END
    
    CLASS
      NAME "570 580 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 5700.00 AND [pixel] < 5800.00)
      STYLE
        COLOR 0 0 213
      END
    END
    
    CLASS
      NAME "580 590 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 5800.00 AND [pixel] < 5900.00)
      STYLE
        COLOR 0 0 242
      END
    END
    
    CLASS
      NAME "590 600 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 5900.00 AND [pixel] < 6000.00)
      STYLE
        COLOR 0 34 254
      END
    END
    
    CLASS
      NAME "600 610 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 6000.00 AND [pixel] < 6100.00)
      STYLE
        COLOR 0 91 254
      END
    END
    
    CLASS
      NAME "610 620 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 6100.00 AND [pixel] < 6200.00)
      STYLE
        COLOR 0 149 254
      END
    END
    
    CLASS
      NAME "620 630 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 6200.00 AND [pixel] < 6300.00)
      STYLE
        COLOR 0 206 254
      END
    END
    
    CLASS
      NAME "630 640 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 6300.00 AND [pixel] < 6400.00)
      STYLE
        COLOR 11 253 243
      END
    END
    
    CLASS
      NAME "640 650 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 6400.00 AND [pixel] < 6500.00)
      STYLE
        COLOR 69 253 185
      END
    END
    
    CLASS
      NAME "650 660 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 6500.00 AND [pixel] < 6600.00)
      STYLE
        COLOR 127 254 127
      END
    END
    
    CLASS
      NAME "660 670 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 6600.00 AND [pixel] < 6700.00)
      STYLE
        COLOR 185 254 69
      END
    END
    
    CLASS
      NAME "670 680 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 6700.00 AND [pixel] < 6800.00)
      STYLE
        COLOR 243 254 11
      END
    END
    
    CLASS
      NAME "680 690 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 6800.00 AND [pixel] < 6900.00)
      STYLE
        COLOR 254 208 0
      END
    END
    
    CLASS
      NAME "690 700 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 6900.00 AND [pixel] < 7000.00)
      STYLE
        COLOR 254 150 0
      END
    END
    
    CLASS
      NAME "700 710 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 7000.00 AND [pixel] < 7100.00)
      STYLE
        COLOR 254 92 0
      END
    END
    
    CLASS
      NAME "710 720 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 7100.00 AND [pixel] < 7200.00)
      STYLE
        COLOR 254 34 0
      END
    END
    
    CLASS
      NAME "720 730 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 7200.00 AND [pixel] < 7300.00)
      STYLE
        COLOR 242 0 0
      END
    END
    
    CLASS
      NAME "730 740 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 7300.00 AND [pixel] < 7400.00)
      STYLE
        COLOR 213 0 0
      END
    END
    
    CLASS
      NAME "740 750 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 7400.00 AND [pixel] < 7500.00)
      STYLE
        COLOR 184 0 0
      END
    END
    
    CLASS
      NAME "750 760 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 7500.00 AND [pixel] < 7600.00)
      STYLE
        COLOR 155 0 0
      END
    END
    
    CLASS
      NAME ">= 760 dam"
      GROUP "GEOPOTENTIALHEIGHT-400mb"
      EXPRESSION ([pixel] >= 7600.00)
      STYLE
        COLOR 127 0 0
      END
    END
