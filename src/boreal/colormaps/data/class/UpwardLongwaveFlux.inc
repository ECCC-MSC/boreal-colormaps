    /* name_en: Upward longwave flux
    name_fr: Flux d'ondes longues ascendants
    unit: (W/m²) */
    CLASS
      NAME "0 - 25 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (0 <= [pixel] AND [pixel] < 25)
      STYLE
        COLORRANGE 0 0 173 0 0 220
        DATARANGE 0 25
      END
    END
    CLASS
      NAME "25 - 50 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (25 <= [pixel] AND [pixel] < 50)
      STYLE
        COLORRANGE 0 0 220 0 19 254
        DATARANGE 25 50
      END
    END
    CLASS
      NAME "50 - 75 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (50 <= [pixel] AND [pixel] < 75)
      STYLE
        COLORRANGE 0 19 254 0 89 254
        DATARANGE 50 75
      END
    END
    CLASS
      NAME "75 - 100 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (75 <= [pixel] AND [pixel] < 100)
      STYLE
        COLORRANGE 0 89 254 0 163 254
        DATARANGE 75 100
      END
    END
    CLASS
      NAME "100 - 125 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (100 <= [pixel] AND [pixel] < 125)
      STYLE
        COLORRANGE 0 163 254 0 233 254
        DATARANGE 100 125
      END
    END
    CLASS
      NAME "125 - 150 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (125 <= [pixel] AND [pixel] < 150)
      STYLE
        COLORRANGE 0 233 254 39 253 215
        DATARANGE 125 150
      END
    END
    CLASS
      NAME "150 - 175 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (150 <= [pixel] AND [pixel] < 175)
      STYLE
        COLORRANGE 39 253 215 95 253 159
        DATARANGE 150 175
      END
    END
    CLASS
      NAME "175 - 200 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (175 <= [pixel] AND [pixel] < 200)
      STYLE
        COLORRANGE 95 253 159 155 254 99
        DATARANGE 175 200
      END
    END
    CLASS
      NAME "200 - 225 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (200 <= [pixel] AND [pixel] < 225)
      STYLE
        COLORRANGE 155 254 99 211 254 43
        DATARANGE 200 225
      END
    END
    CLASS
      NAME "225 - 250 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (225 <= [pixel] AND [pixel] < 250)
      STYLE
        COLORRANGE 211 254 43 254 243 0
        DATARANGE 225 250
      END
    END
    CLASS
      NAME "250 - 275 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (250 <= [pixel] AND [pixel] < 275)
      STYLE
        COLORRANGE 254 243 0 254 187 0
        DATARANGE 250 275
      END
    END
    CLASS
      NAME "275 - 300 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (275 <= [pixel] AND [pixel] < 300)
      STYLE
        COLORRANGE 254 187 0 254 131 0
        DATARANGE 275 300
      END
    END
    CLASS
      NAME "300 - 350 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (300 <= [pixel] AND [pixel] < 350)
      STYLE
        COLORRANGE 254 131 0 254 71 0
        DATARANGE 300 350
      END
    END
    CLASS
      NAME "350 - 400 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (350 <= [pixel] AND [pixel] < 400)
      STYLE
        COLORRANGE 254 71 0 254 15 0
        DATARANGE 350 400
      END
    END
    CLASS
      NAME "400 - 450 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (400 <= [pixel] AND [pixel] < 450)
      STYLE
        COLORRANGE 254 15 0 220 0 0
        DATARANGE 400 450
      END
    END
    CLASS
      NAME "450 - 500 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (450 <= [pixel] AND [pixel] < 500)
      STYLE
        COLORRANGE 220 0 0 173 0 0
        DATARANGE 450 500
      END
    END
    CLASS
      NAME "> 500 (W/m^2)"
      GROUP "UpwardLongwaveFlux"
      EXPRESSION (500 <= [pixel])
      STYLE
        COLORRANGE 173 0 0 173 0 0
        DATARANGE 500 2000
      END
    END