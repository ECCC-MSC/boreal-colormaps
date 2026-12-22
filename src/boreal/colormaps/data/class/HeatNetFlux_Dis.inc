    CLASSGROUP "HeatNetFlux_Dis"
    /* name_en: Net heat flux
    name_fr: Flux net de chaleur
    unit: (W/m²) */
    CLASS
      NAME "< -10000 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (-10000 > [pixel])
      STYLE
        COLOR 0 0 170
      END
    END
    CLASS
      NAME "-10000 -5000 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (-10000 <= [pixel] AND [pixel] < -5000)
      STYLE
        COLOR 0 0 213
      END
    END
    CLASS
      NAME "-5000 -2000 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (-5000 <= [pixel] AND [pixel] < -2000)
      STYLE
        COLOR 0 9 254
      END
    END
    CLASS
      NAME "-2000 -1000 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (-2000 <= [pixel] AND [pixel] < -1000)
      STYLE
        COLOR 0 74 254
      END
    END
    CLASS
      NAME "-1000 -500 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (-1000 <= [pixel] AND [pixel] < -500)
      STYLE
        COLOR 0 143 254
      END
    END
    CLASS
      NAME "-500 -200 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (-500 <= [pixel] AND [pixel] < -200)
      STYLE
        COLOR 0 208 254
      END
    END
    CLASS
      NAME "-200 -100 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (-200 <= [pixel] AND [pixel] < -100)
      STYLE
        COLOR 19 253 235
      END
    END
    CLASS
      NAME "-100 -50 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (-100 <= [pixel] AND [pixel] < -50)
      STYLE
        COLOR 71 253 183
      END
    END
    CLASS
      NAME "-50 -20 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (-50 <= [pixel] AND [pixel] < -20)
      STYLE
        COLOR 127 254 127
      END
    END
    CLASS
      NAME "-20 0 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (-20 <= [pixel] AND [pixel] < 0)
      STYLE
        COLOR 165 254 165
      END
    END
    CLASS
      NAME "0 20 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (0 <= [pixel] AND [pixel] < 20)
      STYLE
        COLOR 248 255 157
      END
    END
    CLASS
      NAME "20 50 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (20 <= [pixel] AND [pixel] < 50)
      STYLE
        COLOR 242 254 95
      END
    END
    CLASS
      NAME "50 - 100 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (50 <= [pixel] AND [pixel] < 100)
      STYLE
        COLOR 235 254 19
      END
    END
    CLASS
      NAME "100 - 200 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (100 <= [pixel] AND [pixel] < 200)
      STYLE
        COLOR 254 223 0
      END
    END
    CLASS
      NAME "200 - 500 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (200 <= [pixel] AND [pixel] < 500)
      STYLE
        COLOR 254 167 0
      END
    END
    CLASS
      NAME "500 - 1000 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (500 <= [pixel] AND [pixel] < 1000)
      STYLE
        COLOR 254 115 0
      END
    END
    CLASS
      NAME "1000 - 2000 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (1000 <= [pixel] AND [pixel] < 2000)
      STYLE
        COLOR 254 59 0
      END
    END
    CLASS
      NAME "2000 - 5000 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (2000 <= [pixel] AND [pixel] < 5000)
      STYLE
        COLOR 254 7 0
      END
    END
    CLASS
      NAME "5000 - 10000 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (5000 <= [pixel] AND [pixel] < 10000)
      STYLE
        COLOR 213 0 0
      END
    END
    CLASS
      NAME ">= 10000 (W/m^2)"
      GROUP "HeatNetFlux_Dis"
      EXPRESSION (10000 <= [pixel])
      STYLE
        COLOR 170 0 0
      END
    END