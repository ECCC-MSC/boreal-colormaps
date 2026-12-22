    /* name_en: Heat net flux
    name_fr: Flux net de chaleur
    unit: (W/m²) */
    CLASS
      NAME "-500 -400 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (-500 <= [pixel] AND [pixel] < -400)
      STYLE
        COLOR 0 0 170
      END
    END
    CLASS
      NAME "-400 -300 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (-400 <= [pixel] AND [pixel] < -300)
      STYLE
        COLOR 0 0 213
      END
    END
    CLASS
      NAME "-300 -250 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (-300 <= [pixel] AND [pixel] < -250)
      STYLE
        COLOR 0 9 254
      END
    END
    CLASS
      NAME "-250 -200 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (-250 <= [pixel] AND [pixel] < -200)
      STYLE
        COLOR 0 74 254
      END
    END
    CLASS
      NAME "-200 -150 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (-200 <= [pixel] AND [pixel] < -150)
      STYLE
        COLOR 0 143 254
      END
    END
    CLASS
      NAME "-150 -100 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (-150 <= [pixel] AND [pixel] < -100)
      STYLE
        COLOR 0 208 254
      END
    END
    CLASS
      NAME "-100 -50 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (-100 <= [pixel] AND [pixel] < -50)
      STYLE
        COLOR 19 253 235
      END
    END
    CLASS
      NAME "-50 0 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (-50 <= [pixel] AND [pixel] < 0)
      STYLE
        COLOR 71 253 183
      END
    END
    CLASS
      NAME "0 50 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (0 <= [pixel] AND [pixel] < 50)
      STYLE
        COLOR 127 254 127
      END
    END
    CLASS
      NAME "50 100 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (50 <= [pixel] AND [pixel] < 100)
      STYLE
        COLOR 179 254 75
      END
    END
    CLASS
      NAME "100 150 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (100 <= [pixel] AND [pixel] < 150)
      STYLE
        COLOR 235 254 19
      END
    END
    CLASS
      NAME "150 - 200 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (150 <= [pixel] AND [pixel] < 200)
      STYLE
        COLOR 254 223 0
      END
    END
    CLASS
      NAME "200 - 250 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (200 <= [pixel] AND [pixel] < 250)
      STYLE
        COLOR 254 167 0
      END
    END
    CLASS
      NAME "250 - 300 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (250 <= [pixel] AND [pixel] < 300)
      STYLE
        COLOR 254 115 0
      END
    END
    CLASS
      NAME "300 - 400 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (300 <= [pixel] AND [pixel] < 400)
      STYLE
        COLOR 254 59 0
      END
    END
    CLASS
      NAME "400 - 500 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (400 <= [pixel] AND [pixel] < 500)
      STYLE
        COLOR 254 7 0
      END
    END
    CLASS
      NAME "500 - 750 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (500 <= [pixel] AND [pixel] < 750)
      STYLE
        COLOR 213 0 0
      END
    END
    CLASS
      NAME ">= 750 (W/m^2)"
      GROUP "SensibleHeatNetFlux_Dis"
      EXPRESSION (750 <= [pixel])
      STYLE
        COLOR 170 0 0
      END
    END