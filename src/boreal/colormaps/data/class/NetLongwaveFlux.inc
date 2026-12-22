    CLASSGROUP "NetLongwaveFlux"
    /* name_en: Net longwave accumulated radiation flux
    name_fr: Flux radiatif accumulé d'ondes longues net
    unit: (10⁶ J/m²) */
    CLASS
      NAME "< -3.00"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-30000000 <= [pixel] AND [pixel] < -3000000)
      STYLE
        COLORRANGE 133 0 0 133 0 0
        DATARANGE -30000000 -3000000
      END
    END
    CLASS
      NAME "-3.00 -2.80"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-3000000 <= [pixel] AND [pixel] < -2800000)
      STYLE
        COLORRANGE 133 0 0 177 0 0
        DATARANGE -3000000 -2800000
      END
    END
    CLASS
      NAME "-2.80 -2.66"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-2800000 <= [pixel] AND [pixel] < -2660000)
      STYLE
        COLORRANGE 177 0 0 220 0 0
        DATARANGE -2800000 -2660000
      END
    END
    CLASS
      NAME "-2.66 -2.52"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-2660000 <= [pixel] AND [pixel] < -2520000)
      STYLE
        COLORRANGE 220 0 0 254 3 0
        DATARANGE -2660000 -2520000
      END
    END
    CLASS
      NAME "-2.52 -2.38"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-2520000 <= [pixel] AND [pixel] < -2380000)
      STYLE
        COLORRANGE 254 3 0 254 47 0
        DATARANGE -2520000 -2380000
      END
    END
    CLASS
      NAME "-2.38 -2.24"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-2380000 <= [pixel] AND [pixel] < -2240000)
      STYLE
        COLORRANGE 254 47 0 254 99 0
        DATARANGE -2380000 -2240000
      END
    END
    CLASS
      NAME "-2.24 -2.10"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-2240000 <= [pixel] AND [pixel] < -2100000)
      STYLE
        COLORRANGE 254 99 0 254 147 0
        DATARANGE -2240000 -2100000
      END
    END
    CLASS
      NAME "-2.10 -1.96"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-2100000 <= [pixel] AND [pixel] < -1960000)
      STYLE
        COLORRANGE 254 147 0 254 195 0
        DATARANGE -2100000 -1960000
      END
    END
    CLASS
      NAME "-1.96 -1.82"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-1960000 <= [pixel] AND [pixel] < -1820000)
      STYLE
        COLORRANGE 254 195 0 254 243 0
        DATARANGE -1960000 -1820000
      END
    END
    CLASS
      NAME "-1.82 -1.68"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-1820000 <= [pixel] AND [pixel] < -1680000)
      STYLE
        COLORRANGE 254 243 0 219 254 35
        DATARANGE -1820000 -1680000
      END
    END
    CLASS
      NAME "-1.68 -1.54"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-1680000 <= [pixel] AND [pixel] < -1540000)
      STYLE
        COLORRANGE 219 254 35 171 254 83
        DATARANGE -1680000 -1540000
      END
    END
    CLASS
      NAME "-1.54 -1.39"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-1540000 <= [pixel] AND [pixel] < -1390000)
      STYLE
        COLORRANGE 171 254 83 123 253 131
        DATARANGE -1540000 1540000
      END
    END
    CLASS
      NAME "-1.39 -1.25"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-1390000 <= [pixel] AND [pixel] < -1250000)
      STYLE
        COLORRANGE 123 253 131 71 253 183
        DATARANGE -1390000 -1250000
      END
    END
    CLASS
      NAME "-1.25 -1.11"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-1250000 <= [pixel] AND [pixel] < -1110000)
      STYLE
        COLORRANGE 71 253 183 31 253 223
        DATARANGE -1250000 -1110000
      END
    END
    CLASS
      NAME "-1.11 -0.973"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-1110000 <= [pixel] AND [pixel] < -973000)
      STYLE
        COLORRANGE 31 253 223 0 228 254
        DATARANGE -1110000 1960000
      END
    END
    CLASS
      NAME "-0.973 -0.832"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-973000 <= [pixel] AND [pixel] < -832000)
      STYLE
        COLORRANGE 0 228 254 0 163 254
        DATARANGE -973000 -832000
      END
    END
    CLASS
      NAME "-0.832 -0.691"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-832000 <= [pixel] AND [pixel] < -691000)
      STYLE
        COLORRANGE 0 163 254 0 114 254
        DATARANGE -832000 -691000
      END
    END
    CLASS
      NAME "-0.691 -0.551"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-691000 <= [pixel] AND [pixel] < -551000)
      STYLE
        COLORRANGE 0 114 254 0 49 254
        DATARANGE -691000 -551000
      END
    END
    CLASS
      NAME "-0.551 -0.410"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-551000 <= [pixel] AND [pixel] < -410000)
      STYLE
        COLORRANGE 0 49 254 0 0 247
        DATARANGE -551000 -410000
      END
    END
    CLASS
      NAME "-0.410 -0.270"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-410000 <= [pixel] AND [pixel] < -270000)
      STYLE
        COLORRANGE 0 0 247 0 0 207
        DATARANGE -410000 -270000
      END
    END
    CLASS
      NAME "-0.270 -0.129"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-270000 <= [pixel] AND [pixel] < -129000)
      STYLE
        COLORRANGE 0 0 207 0 0 167
        DATARANGE -270000 -129000
      END
    END
    CLASS
      NAME "-0.129 0.00"
      GROUP "NetLongwaveFlux"
      EXPRESSION (-129000 <= [pixel] AND [pixel] < 0)
      STYLE
        COLORRANGE 0 0 167 0 0 130
        DATARANGE -129000 0
      END
    END