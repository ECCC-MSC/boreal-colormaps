    CLASSGROUP "DownwardShortwaveFlux"
    /* name_en: Downward shortwave radiation flux
    name_fr: Flux radiatif d'ondes courtes descendant
    unit: (W/m²) */
    CLASS
      NAME "0 - 50 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (0 <= [pixel] AND [pixel] < 50)
      STYLE
        COLORRANGE 0 0 167 0 0 207
        DATARANGE 0 50
      END
    END
    CLASS
      NAME "50 - 100 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (50 <= [pixel] AND [pixel] < 100)
      STYLE
        COLORRANGE 0 0 207 0 0 247
        DATARANGE 50 100
      END
    END
    CLASS
      NAME "100 - 150 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (100 <= [pixel] AND [pixel] < 150)
      STYLE
        COLORRANGE 0 0 247 0 49 254
        DATARANGE 100 150
      END
    END
    CLASS
      NAME "150 - 200 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (150 <= [pixel] AND [pixel] < 200)
      STYLE
        COLORRANGE 0 49 254 0 109 254
        DATARANGE 150 200
      END
    END
    CLASS
      NAME "200 - 250 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (200 <= [pixel] AND [pixel] < 250)
      STYLE
        COLORRANGE 0 109 254 0 173 254
        DATARANGE 200 250
      END
    END
    CLASS
      NAME "250 - 300 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (250 <= [pixel] AND [pixel] < 300)
      STYLE
        COLORRANGE 0 173 254 0 233 254
        DATARANGE 250 300
      END
    END
    CLASS
      NAME "300 - 350 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (300 <= [pixel] AND [pixel] < 350)
      STYLE
        COLORRANGE 0 233 254 31 253 223
        DATARANGE 300 350
      END
    END
    CLASS
      NAME "350 - 400 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (350 <= [pixel] AND [pixel] < 400)
      STYLE
        COLORRANGE 31 253 223 79 253 175
        DATARANGE 350 400
      END
    END
    CLASS
      NAME "400 - 450 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (400 <= [pixel] AND [pixel] < 450)
      STYLE
        COLORRANGE 79 253 175 127 254 127
        DATARANGE 400 450
      END
    END
    CLASS
      NAME "450 - 500 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (450 <= [pixel] AND [pixel] < 500)
      STYLE
        COLORRANGE 127 254 127 179 254 75
        DATARANGE 450 500
      END
    END
    CLASS
      NAME "500 - 550 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (500 <= [pixel] AND [pixel] < 550)
      STYLE
        COLORRANGE 179 254 75 227 254 27
        DATARANGE 500 550
      END
    END
    CLASS
      NAME "550 - 600 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (550 <= [pixel] AND [pixel] < 600)
      STYLE
        COLORRANGE 227 254 27 254 235 0
        DATARANGE 550 600
      END
    END
    CLASS
      NAME "600 - 650 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (600 <= [pixel] AND [pixel] < 650)
      STYLE
        COLORRANGE 254 235 0 254 187 0
        DATARANGE 600 650
      END
    END
    CLASS
      NAME "650 - 700 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (650 <= [pixel] AND [pixel] < 700)
      STYLE
        COLORRANGE 254 187 0 254 139 0
        DATARANGE 650 700
      END
    END
    CLASS
      NAME "700 - 750 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (700 <= [pixel] AND [pixel] < 750)
      STYLE
        COLORRANGE 254 139 0 254 87 0
        DATARANGE 700 750
      END
    END
    CLASS
      NAME "750 - 800 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (750 <= [pixel] AND [pixel] < 800)
      STYLE
        COLORRANGE 254 87 0 254 39 0
        DATARANGE 750 800
      END
    END
    CLASS
      NAME "800 - 850 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (800 <= [pixel] AND [pixel] < 850)
      STYLE
        COLORRANGE 254 39 0 247 0 0
        DATARANGE 800 850
      END
    END
    CLASS
      NAME "850 - 900 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (850 <= [pixel] AND [pixel] < 900)
      STYLE
        COLORRANGE 247 0 0 207 0 0
        DATARANGE 850 900
      END
    END
    CLASS
      NAME "900 - 1000 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (900 <= [pixel] AND [pixel] < 1000)
      STYLE
        COLORRANGE 207 0 0 167 0 0
        DATARANGE 900 1000
      END
    END
    CLASS
      NAME "> 1000 (W/m^2)"
      GROUP "DownwardShortwaveFlux"
      EXPRESSION (1000 <= [pixel])
      STYLE
        COLORRANGE 167 0 0 167 0 0
        DATARANGE 1000 5000
      END
    END