    /* name_en: Downward shortwave radiation flux
    name_fr: Flux radiatif d'ondes courtes descendant
    unit: (W/m²) */
    CLASS
      NAME "0 - 50 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (0 <= [pixel] AND [pixel] < 50)
      STYLE
        COLOR 0 0 167
      END
    END
    CLASS
      NAME "50 - 100 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (50 <= [pixel] AND [pixel] < 100)
      STYLE
        COLOR 0 0 207
      END
    END
    CLASS
      NAME "100 - 150 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (100 <= [pixel] AND [pixel] < 150)
      STYLE
        COLOR 0 0 247
      END
    END
    CLASS
      NAME "150 - 200 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (150 <= [pixel] AND [pixel] < 200)
      STYLE
        COLOR 0 49 254
      END
    END
    CLASS
      NAME "200 - 250 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (200 <= [pixel] AND [pixel] < 250)
      STYLE
        COLOR 0 109 254
      END
    END
    CLASS
      NAME "250 - 300 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (250 <= [pixel] AND [pixel] < 300)
      STYLE
        COLOR 0 173 254
      END
    END
    CLASS
      NAME "300 - 350 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (300 <= [pixel] AND [pixel] < 350)
      STYLE
        COLOR 0 233 254
      END
    END
    CLASS
      NAME "350 - 400 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (350 <= [pixel] AND [pixel] < 400)
      STYLE
        COLOR 31 253 223
      END
    END
    CLASS
      NAME "400 - 450 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (400 <= [pixel] AND [pixel] < 450)
      STYLE
        COLOR 79 253 175
      END
    END
    CLASS
      NAME "450 - 500 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (450 <= [pixel] AND [pixel] < 500)
      STYLE
        COLOR 127 254 127
      END
    END
    CLASS
      NAME "500 - 550 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (500 <= [pixel] AND [pixel] < 550)
      STYLE
        COLOR 179 254 75
      END
    END
    CLASS
      NAME "550 - 600 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (550 <= [pixel] AND [pixel] < 600)
      STYLE
        COLOR 227 254 27
      END
    END
    CLASS
      NAME "600 - 650 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (600 <= [pixel] AND [pixel] < 650)
      STYLE
        COLOR 254 235 0
      END
    END
    CLASS
      NAME "650 - 700 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (650 <= [pixel] AND [pixel] < 700)
      STYLE
        COLOR 254 187 0
      END
    END
    CLASS
      NAME "700 - 750 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (700 <= [pixel] AND [pixel] < 750)
      STYLE
        COLOR 254 139 0
      END
    END
    CLASS
      NAME "750 - 800 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (750 <= [pixel] AND [pixel] < 800)
      STYLE
        COLOR 254 87 0
      END
    END
    CLASS
      NAME "800 - 850 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (800 <= [pixel] AND [pixel] < 850)
      STYLE
        COLOR 254 39 0
      END
    END
    CLASS
      NAME "850 - 900 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (850 <= [pixel] AND [pixel] < 900)
      STYLE
        COLOR 247 0 0
      END
    END
    CLASS
      NAME "900 - 1000 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (900 <= [pixel] AND [pixel] < 1000)
      STYLE
        COLOR 207 0 0
      END
    END
    CLASS
      NAME "> 1000 (W/m^2)"
      GROUP "DownwardShortwaveFlux_Dis"
      EXPRESSION (1000 <= [pixel])
      STYLE
        COLOR 167 0 0
      END
    END