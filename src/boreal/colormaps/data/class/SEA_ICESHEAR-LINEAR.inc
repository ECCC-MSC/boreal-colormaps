    CLASSGROUP "SEA_ICESHEAR-LINEAR"
    /* name_en:  Ice shear
    name_fr: Cisaillement de la glace
    unit: (%/day) */
    CLASS
      NAME ">0 - 50"
      GROUP "SEA_ICESHEAR-LINEAR"
      EXPRESSION ([pixel] > 0.1 and [pixel] < 50.0)
      STYLE
        COLORRANGE   0 0 127 0 0 127
        DATARANGE  -50.0 50.0
      END
    END
    
    CLASS
      NAME "50 - 100"
      GROUP "SEA_ICESHEAR-LINEAR"
      EXPRESSION ([pixel] >= 50.0 and [pixel] < 100.0)
      STYLE
        COLORRANGE   0 0 127 0 21 222
        DATARANGE  50.0 100.0
      END
    END
    
    CLASS
      NAME "100 - 150"
      GROUP "SEA_ICESHEAR-LINEAR"
      EXPRESSION ([pixel] >= 100.0 and [pixel] < 150.0)
      STYLE
        COLORRANGE   0 21 222 0 111 255
        DATARANGE  100.0 150.0
      END
    END
    
    CLASS
      NAME "150 - 200"
      GROUP "SEA_ICESHEAR-LINEAR"
      EXPRESSION ([pixel] >= 150.0 and [pixel] < 200.0)
      STYLE
        COLORRANGE   0 111 255 0 236 255
        DATARANGE  150.0 200.0
      END
    END
    
    CLASS
      NAME "200 - 250"
      GROUP "SEA_ICESHEAR-LINEAR"
      EXPRESSION ([pixel] >= 200.0 and [pixel] < 250.0)
      STYLE
        COLORRANGE   0 236 255 255 255 0
        DATARANGE  200.0 250.0
      END
    END
    
    CLASS
      NAME "250 - 300"
      GROUP "SEA_ICESHEAR-LINEAR"
      EXPRESSION ([pixel] >= 250.0 and [pixel] < 300.0)
      STYLE
        COLORRANGE   255 255 0 255 255 113
        DATARANGE  250.0 300.0
      END
    END
    
    CLASS
      NAME "300 - 350"
      GROUP "SEA_ICESHEAR-LINEAR"
      EXPRESSION ([pixel] >= 300.0 and [pixel] < 350.0)
      STYLE
        COLORRANGE   255 255 113 0 253 255
        DATARANGE  300.0 350.0
      END
    END
    
    CLASS
      NAME "350 - 400"
      GROUP "SEA_ICESHEAR-LINEAR"
      EXPRESSION ([pixel] >= 350.0 and [pixel] < 400.00)
      STYLE
        COLORRANGE   0 253 255 255 187 0
        DATARANGE  350.0 400.0
      END
    END
    
    CLASS
      NAME "400 - 450"
      GROUP "SEA_ICESHEAR-LINEAR"
      EXPRESSION ([pixel] >= 400.0 and [pixel] < 450.0)
      STYLE
        COLORRANGE   255 187 0 255 73 0
        DATARANGE  400.0 450.0
      END
    END
    
    CLASS
      NAME "450 - 500"
      GROUP "SEA_ICESHEAR-LINEAR"
      EXPRESSION ([pixel] >= 450.0 and [pixel] < 500.0)
      STYLE
        COLORRANGE   255 73 0 221 0 0
        DATARANGE  450.0 500.0
      END
    END
    
    CLASS
      NAME ">= 500"
      GROUP "SEA_ICESHEAR-LINEAR"
      EXPRESSION ([pixel] >= 500.0)
      STYLE
        COLORRANGE   221 0 0 127 0 0
        DATARANGE  500.0 1000.0
      END
    END