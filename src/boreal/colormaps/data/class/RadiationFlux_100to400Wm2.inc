    CLASSGROUP "RadiationFlux_100to400Wm2"
    /* name_en: Radiation flux
    name_fr: Flux radiatif
    unit: (W/m²) */
    CLASS
      NAME "< 100"
      GROUP "RadiationFlux_100to400Wm2"
      EXPRESSION ([pixel] < 100)
      STYLE
        COLORRANGE 102 0 102 102 0 102
        DATARANGE -1500 100
      END
    END
    CLASS
      NAME "100 - 110"
      GROUP "RadiationFlux_100to400Wm2"
      EXPRESSION (100 <= [pixel] AND [pixel] < 110)
      STYLE
        COLORRANGE 51 51 51 51 51 51
        DATARANGE 100 110
      END
    END
    CLASS
      NAME "110 - 125"
      GROUP "RadiationFlux_100to400Wm2"
      EXPRESSION (110 <= [pixel] AND [pixel] < 125)
      STYLE
        COLORRANGE 51 51 51 254 72 0
        DATARANGE 110 125
      END
    END
    CLASS
      NAME "125 - 133"
      GROUP "RadiationFlux_100to400Wm2"
      EXPRESSION (125 <= [pixel] AND [pixel] < 133)
      STYLE
        COLORRANGE 254 72 0 254 254 0
        DATARANGE 125 133
      END
    END
    CLASS
      NAME "133 - 160"
      GROUP "RadiationFlux_100to400Wm2"
      EXPRESSION (133 <= [pixel] AND [pixel] < 160)
      STYLE
        COLORRANGE 254 254 0 255 49 0
        DATARANGE 133 160
      END
    END
    CLASS
      NAME "160 - 170"
      GROUP "RadiationFlux_100to400Wm2"
      EXPRESSION (160 <= [pixel] AND [pixel] < 170)
      STYLE
        COLORRANGE 255 49 0 255 255 255
        DATARANGE 160 170
      END
    END
    CLASS
      NAME "170 - 240"
      GROUP "RadiationFlux_100to400Wm2"
      EXPRESSION (170 <= [pixel] AND [pixel] < 240)
      STYLE
        COLORRANGE 255 255 255 67 67 67
        DATARANGE 170 240
      END
    END
    CLASS
      NAME "240 - 300"
      GROUP "RadiationFlux_100to400Wm2"
      EXPRESSION (240 <= [pixel] AND [pixel] < 300)
      STYLE
        COLORRANGE 67 67 67 1 51 51
        DATARANGE 240 300
      END
    END
    CLASS
      NAME "300 - 400"
      GROUP "RadiationFlux_100to400Wm2"
      EXPRESSION (300 <= [pixel] AND [pixel] < 400)
      STYLE
        COLORRANGE 1 51 51 0 0 0
        DATARANGE 300 400
      END
    END
    CLASS
      NAME ">= 400"
      GROUP "RadiationFlux_100to400Wm2"
      EXPRESSION (400 <= [pixel])
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 400 2000
      END
    END
