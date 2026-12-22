    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 344 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] < 3440.00)
      STYLE
        COLOR 0 0 127
      END
    END
    
    CLASS
      NAME "344 350 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 3440.00 AND [pixel] < 3500.00)
      STYLE
        COLOR 0 0 155
      END
    END
    
    CLASS
      NAME "350 356 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 3500.00 AND [pixel] < 3560.00)
      STYLE
        COLOR 0 0 184
      END
    END
    
    CLASS
      NAME "356 362 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 3560.00 AND [pixel] < 3620.00)
      STYLE
        COLOR 0 0 213
      END
    END
    
    CLASS
      NAME "362 368 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 3620.00 AND [pixel] < 3680.00)
      STYLE
        COLOR 0 0 242
      END
    END
    
    CLASS
      NAME "368 374 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 3680.00 AND [pixel] < 3740.00)
      STYLE
        COLOR 0 34 254
      END
    END
    
    CLASS
      NAME "374 380 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 3740.00 AND [pixel] < 3800.00)
      STYLE
        COLOR 0 91 254
      END
    END
    
    CLASS
      NAME "380 386 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 3800.00 AND [pixel] < 3860.00)
      STYLE
        COLOR 0 149 254
      END
    END
    
    CLASS
      NAME "386 392 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 3860.00 AND [pixel] < 3920.00)
      STYLE
        COLOR 0 206 254
      END
    END
    
    CLASS
      NAME "392 398 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 3920.00 AND [pixel] < 3980.00)
      STYLE
        COLOR 11 253 243
      END
    END
    
    CLASS
      NAME "398 404 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 3980.00 AND [pixel] < 4040.00)
      STYLE
        COLOR 69 253 185
      END
    END
    
    CLASS
      NAME "404 410 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4040.00 AND [pixel] < 4100.00)
      STYLE
        COLOR 127 254 127
      END
    END
    
    CLASS
      NAME "410 416 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4100.00 AND [pixel] < 4160.00)
      STYLE
        COLOR 185 254 69
      END
    END
    
    CLASS
      NAME "416 422 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4160.00 AND [pixel] < 4220.00)
      STYLE
        COLOR 243 254 11
      END
    END
    
    CLASS
      NAME "422 428 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4220.00 AND [pixel] < 4280.00)
      STYLE
        COLOR 254 208 0
      END
    END
    
    CLASS
      NAME "428 434 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4280.00 AND [pixel] < 4340.00)
      STYLE
        COLOR 254 150 0
      END
    END
    
    CLASS
      NAME "434 440 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4340.00 AND [pixel] < 4400.00)
      STYLE
        COLOR 254 92 0
      END
    END
    
    CLASS
      NAME "440 446 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4400.00 AND [pixel] < 4460.00)
      STYLE
        COLOR 254 34 0
      END
    END
    
    CLASS
      NAME "446 452 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4460.00 AND [pixel] < 4520.00)
      STYLE
        COLOR 242 0 0
      END
    END
    
    CLASS
      NAME "452 458 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4520.00 AND [pixel] < 4580.00)
      STYLE
        COLOR 213 0 0
      END
    END
    
    CLASS
      NAME "458 464 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4580.00 AND [pixel] < 4640.00)
      STYLE
        COLOR 184 0 0
      END
    END
    
    CLASS
      NAME "464 470 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4640.00 AND [pixel] < 4700.00)
      STYLE
        COLOR 155 0 0
      END
    END
    
    CLASS
      NAME ">= 470 dam"
      GROUP "GEOPOTENTIALHEIGHT-600mb"
      EXPRESSION ([pixel] >= 4700.00)
      STYLE
        COLOR 127 0 0
      END
    END
