    CLASSGROUP "SensibleHeatNetFlux"
    /* name_en: Heat net flux
    name_fr: Flux net de chaleur
    unit: (W/m²) */
    CLASS
      NAME "-500 -400 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (-500 <= [pixel] AND [pixel] < -400)
      STYLE
        COLORRANGE 0 0 170 0 0 213
        DATARANGE -500 -400
      END
    END
    CLASS
      NAME "-400 -300 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (-400 <= [pixel] AND [pixel] < -300)
      STYLE
        COLORRANGE 0 0 213 0 9 254
        DATARANGE -400 -300
      END
    END
    CLASS
      NAME "-300 -250 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (-300 <= [pixel] AND [pixel] < -250)
      STYLE
        COLORRANGE 0 9 254 0 74 254
        DATARANGE -300 -250
      END
    END
    CLASS
      NAME "-250 -200 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (-250 <= [pixel] AND [pixel] < -200)
      STYLE
        COLORRANGE 0 74 254 0 143 254
        DATARANGE -250 -200
      END
    END
    CLASS
      NAME "-200 -150 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (-200 <= [pixel] AND [pixel] < -150)
      STYLE
        COLORRANGE 0 143 254 0 208 254
        DATARANGE -200 -150
      END
    END
    CLASS
      NAME "-150 -100 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (-150 <= [pixel] AND [pixel] < -100)
      STYLE
        COLORRANGE 0 208 254 19 253 235
        DATARANGE -150 -100
      END
    END
    CLASS
      NAME "-100 -50 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (-100 <= [pixel] AND [pixel] < -50)
      STYLE
        COLORRANGE 19 253 235 71 253 183
        DATARANGE -100 -50
      END
    END
    CLASS
      NAME "-50 0 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (-50 <= [pixel] AND [pixel] < 0)
      STYLE
        COLORRANGE 71 253 183 127 254 127
        DATARANGE -50 0
      END
    END
    CLASS
      NAME "0 50 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (0 <= [pixel] AND [pixel] < 50)
      STYLE
        COLORRANGE 127 254 127 179 254 75
        DATARANGE 0 50
      END
    END
    CLASS
      NAME "50 100 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (50 <= [pixel] AND [pixel] < 100)
      STYLE
        COLORRANGE 179 254 75 235 254 19
        DATARANGE 50 100
      END
    END
    CLASS
      NAME "100 150 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (100 <= [pixel] AND [pixel] < 150)
      STYLE
        COLORRANGE 235 254 19 254 223 0
        DATARANGE 100 150
      END
    END
    CLASS
      NAME "150 - 200 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (150 <= [pixel] AND [pixel] < 200)
      STYLE
        COLORRANGE 254 223 0 254 167 0
        DATARANGE 150 200
      END
    END
    CLASS
      NAME "200 - 250 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (200 <= [pixel] AND [pixel] < 250)
      STYLE
        COLORRANGE 254 167 0 254 115 0
        DATARANGE 200 250
      END
    END
    CLASS
      NAME "250 - 300 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (250 <= [pixel] AND [pixel] < 300)
      STYLE
        COLORRANGE 254 115 0 254 59 0
        DATARANGE 250 300
      END
    END
    CLASS
      NAME "300 - 400 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (300 <= [pixel] AND [pixel] < 400)
      STYLE
        COLORRANGE 254 59 0 254 7 0
        DATARANGE 300 400
      END
    END
    CLASS
      NAME "400 - 500 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (400 <= [pixel] AND [pixel] < 500)
      STYLE
        COLORRANGE 254 7 0 213 0 0
        DATARANGE 400 500
      END
    END
    CLASS
      NAME "500 - 750 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (500 <= [pixel] AND [pixel] < 750)
      STYLE
        COLORRANGE 213 0 0 170 0 0
        DATARANGE 500 750
      END
    END
    CLASS
      NAME ">= 750 (W/m^2)"
      GROUP "SensibleHeatNetFlux"
      EXPRESSION (750 <= [pixel])
      STYLE
        COLORRANGE 170 0 0 170 0 0
        DATARANGE 750 2000
      END
    END