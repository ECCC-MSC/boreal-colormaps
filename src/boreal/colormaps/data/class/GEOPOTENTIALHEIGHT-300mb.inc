    
    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 750 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] < 7500.00)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "750 760 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 7500.00 AND [pixel] < 7600.00)
      STYLE
        COLOR 0 0 155
      END
    END
    
    CLASS
      NAME "760 770 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 7600.00 AND [pixel] < 7700.00)
      STYLE
        COLOR 0 0 184
      END
    END
    
    CLASS
      NAME "770 780 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 7700.00 AND [pixel] < 7800.00)
      STYLE
        COLOR 0 0 213
      END
    END
    
    CLASS
      NAME "780 790 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 7800.00 AND [pixel] < 7900.00)
      STYLE
        COLOR 0 0 242
      END
    END
    
    CLASS
      NAME "790 800 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 7900.00 AND [pixel] < 8000.00)
      STYLE
        COLOR 0 34 254
      END
    END
    
    CLASS
      NAME "800 810 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 8000.00 AND [pixel] < 8100.00)
      STYLE
        COLOR 0 91 254
      END
    END
    
    CLASS
      NAME "810 820 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 8100.00 AND [pixel] < 8200.00)
      STYLE
        COLOR 0 149 254
      END
    END
    
    CLASS
      NAME "820 830 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 8200.00 AND [pixel] < 8300.00)
      STYLE
        COLOR 0 206 254
      END
    END
    
    CLASS
      NAME "830 840 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 8300.00 AND [pixel] < 8400.00)
      STYLE
        COLOR 11 253 243
      END
    END
    
    CLASS
      NAME "840 850 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 8400.00 AND [pixel] < 8500.00)
      STYLE
        COLOR 69 253 185
      END
    END
    
    CLASS
      NAME "850 860 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 8500.00 AND [pixel] < 8600.00)
      STYLE
        COLOR 127 254 127
      END
    END
    
    CLASS
      NAME "860 870 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 8600.00 AND [pixel] < 8700.00)
      STYLE
        COLOR 185 254 69
      END
    END
    
    CLASS
      NAME "870 880 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 8700.00 AND [pixel] < 8800.00)
      STYLE
        COLOR 243 254 11
      END
    END
    
    CLASS
      NAME "880 890 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 8800.00 AND [pixel] < 8900.00)
      STYLE
        COLOR 254 208 0
      END
    END
    
    CLASS
      NAME "890 900 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 8900.00 AND [pixel] < 9000.00)
      STYLE
        COLOR 254 150 0
      END
    END
    
    CLASS
      NAME "900 910 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 9000.00 AND [pixel] < 9100.00)
      STYLE
        COLOR 254 92 0
      END
    END
    
    CLASS
      NAME "910 920 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 9100.00 AND [pixel] < 9200.00)
      STYLE
        COLOR 254 34 0
      END
    END
    
    CLASS
      NAME "920 930 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 9200.00 AND [pixel] < 9300.00)
      STYLE
        COLOR 242 0 0
      END
    END
    
    CLASS
      NAME "930 940 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 9300.00 AND [pixel] < 9400.00)
      STYLE
        COLOR 213 0 0
      END
    END
    
    CLASS
      NAME "940 950 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 9400.00 AND [pixel] < 9500.00)
      STYLE
        COLOR 184 0 0
      END
    END
    
    CLASS
      NAME "950 960 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 9500.00 AND [pixel] < 9600.00)
      STYLE
        COLOR 155 0 0
      END
    END
    
    CLASS
      NAME ">= 960 dam"
      GROUP "GEOPOTENTIALHEIGHT-300mb"
      EXPRESSION ([pixel] >= 9600.00)
      STYLE
        COLOR 127 0 0
      END
    END
