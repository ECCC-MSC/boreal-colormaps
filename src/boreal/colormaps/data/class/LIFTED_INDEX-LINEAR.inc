    CLASSGROUP "LIFTED_INDEX-LINEAR"
    /* name_en: Index
    name_fr: Indice
    unit: (°C) */
    CLASS
      NAME "-15 -14"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >=-15 AND [pixel] < -14)
      STYLE
        COLORRANGE 000 000 255 000 255 255
        DATARANGE -50 -14
      END
    END
    
    CLASS
      NAME "-14 -13"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -14 AND [pixel] < -13)
      STYLE
        COLORRANGE 000 255 255 255 255 255
        DATARANGE -14 -13
      END
    END
    
    CLASS
      NAME "-13 -12"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -13 AND [pixel] < -12)
      STYLE
        COLORRANGE 255 255 255 255 130 225
        DATARANGE -13 -12
      END
    END
    
    CLASS
      NAME "-12 -11"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -12 AND [pixel] < -11)
      STYLE
        COLORRANGE 255 130 225 255 000 200
        DATARANGE -12 -11
      END
    END
    
    CLASS
      NAME "-11 -10"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -11 AND [pixel] < -10)
      STYLE
        COLORRANGE 255 000 200 180 000 000
        DATARANGE -11 -10
      END
    END
    
    CLASS
      NAME "-10 -9"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -10 AND [pixel] < -9)
      STYLE
        COLORRANGE 180 000 000 255 000 000
        DATARANGE -10 -9
      END
    END
    
    CLASS
      NAME "-9 -8"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -9 AND [pixel] < -8)
      STYLE
        COLORRANGE 255 000 000 200 100 000
        DATARANGE -9 -8
      END
    END
    
    CLASS
      NAME "-8 -7"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -8 AND [pixel] < -7)
      STYLE
        COLORRANGE 200 100 000 255 128 000
        DATARANGE -8 -7
      END
    END
    
    CLASS
      NAME "-7 -6"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -7 AND [pixel] < -6)
      STYLE
        COLORRANGE 255 128 000 240 160 000
        DATARANGE -7 -6
      END
    END
    
    CLASS
      NAME "-6 -5"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -6 AND [pixel] < -5)
      STYLE
        COLORRANGE 240 160 000 240 190 000
        DATARANGE -6 -5
      END
    END
    
    CLASS
      NAME "-5 -4"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -5 AND [pixel] < -4)
      STYLE
        COLORRANGE 240 190 000 240 220 000
        DATARANGE -5 -4
      END
    END
    
    CLASS
      NAME "-4 -3"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -4 AND [pixel] < -3)
      STYLE
        COLORRANGE 240 220 000 255 255 000
        DATARANGE -4 -3
      END
    END
    
    CLASS
      NAME "-3 -2"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -3 AND [pixel] < -2)
      STYLE
        COLORRANGE 255 255 000 000 255 000
        DATARANGE -3 -2
      END
    END
    
    CLASS
      NAME "-2 -1"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -2 AND [pixel] < -1)
      STYLE
        COLORRANGE 000 255 000 000 128 000
        DATARANGE -2 -1
      END
    END
    
    CLASS
      NAME "-1 0"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= -1 AND [pixel] < 0)
      STYLE
        COLORRANGE 000 128 000 153 153 153
        DATARANGE -1 0
      END
    END
    
    CLASS
      NAME "0 5"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 5)
      STYLE
        COLORRANGE 153 153 153 200 200 240
        DATARANGE 0 5
      END
    END
    
    CLASS
      NAME "5 10"
      GROUP "LIFTED_INDEX-LINEAR"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLORRANGE 200 200 240 220 220 240
        DATARANGE 5 100
      END
    END
