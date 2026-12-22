    /* name_en: Upward longwave flux
    name_fr: Flux d'ondes longues ascendants
    unit: (W/m²) */
    CLASS
      NAME "0 - 25 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (0 <= [pixel] AND [pixel] < 25)
      STYLE
        COLOR 0 0 173
      END
    END
    CLASS
      NAME "25 - 50 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (25 <= [pixel] AND [pixel] < 50)
      STYLE
        COLOR 0 0 220
      END
    END
    CLASS
      NAME "50 - 75 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (50 <= [pixel] AND [pixel] < 75)
      STYLE
        COLOR 0 19 254
      END
    END
    CLASS
      NAME "75 - 100 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (75 <= [pixel] AND [pixel] < 100)
      STYLE
        COLOR 0 89 254
      END
    END
    CLASS
      NAME "100 - 125 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (100 <= [pixel] AND [pixel] < 125)
      STYLE
        COLOR 0 163 254
      END
    END
    CLASS
      NAME "125 - 150 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (125 <= [pixel] AND [pixel] < 150)
      STYLE
        COLOR 0 233 254
      END
    END
    CLASS
      NAME "150 - 175 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (150 <= [pixel] AND [pixel] < 175)
      STYLE
        COLOR 39 253 215
      END
    END
    CLASS
      NAME "175 - 200 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (175 <= [pixel] AND [pixel] < 200)
      STYLE
        COLOR 95 253 159
      END
    END
    CLASS
      NAME "200 - 225 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (200 <= [pixel] AND [pixel] < 225)
      STYLE
        COLOR 155 254 99
      END
    END
    CLASS
      NAME "225 - 250 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (225 <= [pixel] AND [pixel] < 250)
      STYLE
        COLOR 211 254 43
      END
    END
    CLASS
      NAME "250 - 275 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (250 <= [pixel] AND [pixel] < 275)
      STYLE
        COLOR 254 243 0
      END
    END
    CLASS
      NAME "275 - 300 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (275 <= [pixel] AND [pixel] < 300)
      STYLE
        COLOR 254 187 0
      END
    END
    CLASS
      NAME "300 - 350 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (300 <= [pixel] AND [pixel] < 350)
      STYLE
        COLOR 254 131 0
      END
    END
    CLASS
      NAME "350 - 400 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (350 <= [pixel] AND [pixel] < 400)
      STYLE
        COLOR 254 71 0
      END
    END
    CLASS
      NAME "400 - 450 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (400 <= [pixel] AND [pixel] < 450)
      STYLE
        COLOR 254 15 0
      END
    END
    CLASS
      NAME "450 - 500 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (450 <= [pixel] AND [pixel] < 500)
      STYLE
        COLOR 220 0 0
      END
    END
    CLASS
      NAME "> 500 (W/m^2)"
      GROUP "UpwardLongwaveFlux_Dis"
      EXPRESSION (500 <= [pixel])
      STYLE
        COLOR 173 0 0
      END
    END