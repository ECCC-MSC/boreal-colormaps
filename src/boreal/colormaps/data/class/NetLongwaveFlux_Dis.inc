    /* name_en: Net longwave accumulated radiation flux
    name_fr: Flux radiatif accumulé d'ondes longues net
    unit: (10⁶ J/m²) */
    CLASS
      NAME "< -3.00"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-30000000 <= [pixel] AND [pixel] < -3000000)
      STYLE
        COLOR 133 0 0
      END
    END
    CLASS
      NAME "-3.00 -2.80"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-3000000 <= [pixel] AND [pixel] < -2800000)
      STYLE
        COLOR 177 0 0
      END
    END
    CLASS
      NAME "-2.80 -2.66"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-2800000 <= [pixel] AND [pixel] < -2660000)
      STYLE
        COLOR 220 0 0
      END
    END
    CLASS
      NAME "-2.66 -2.52"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-2660000 <= [pixel] AND [pixel] < -2520000)
      STYLE
        COLOR 254 3 0
      END
    END
    CLASS
      NAME "-2.52 -2.38"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-2520000 <= [pixel] AND [pixel] < -2380000)
      STYLE
        COLOR 254 47 0
      END
    END
    CLASS
      NAME "-2.38 -2.24"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-2380000 <= [pixel] AND [pixel] < -2240000)
      STYLE
        COLOR 254 99 0
      END
    END
    CLASS
      NAME "-2.24 -2.10"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-2240000 <= [pixel] AND [pixel] < -2100000)
      STYLE
        COLOR 254 147 0
      END
    END
    CLASS
      NAME "-2.10 -1.96"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-2100000 <= [pixel] AND [pixel] < -1960000)
      STYLE
        COLOR 254 195 0
      END
    END
    CLASS
      NAME "-1.96 -1.82"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-1960000 <= [pixel] AND [pixel] < -1820000)
      STYLE
        COLOR 254 243 0
      END
    END
    CLASS
      NAME "-1.82 -1.68"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-1820000 <= [pixel] AND [pixel] < -1680000)
      STYLE
        COLOR 219 254 35
      END
    END
    CLASS
      NAME "-1.68 -1.54"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-1680000 <= [pixel] AND [pixel] < -1540000)
      STYLE
        COLOR 171 254 83
      END
    END
    CLASS
      NAME "-1.54 -1.39"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-1540000 <= [pixel] AND [pixel] < -1390000)
      STYLE
        COLOR 123 253 131
      END
    END
    CLASS
      NAME "-1.39 -1.25"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-1390000 <= [pixel] AND [pixel] < -1250000)
      STYLE
        COLOR 71 253 183
      END
    END
    CLASS
      NAME "-1.25 -1.11"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-1250000 <= [pixel] AND [pixel] < -1110000)
      STYLE
        COLOR 31 253 223
      END
    END
    CLASS
      NAME "-1.11 -0.973"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-1110000 <= [pixel] AND [pixel] < -973000)
      STYLE
        COLOR 0 228 254
      END
    END
    CLASS
      NAME "-0.973 -0.832"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-973000 <= [pixel] AND [pixel] < -832000)
      STYLE
        COLOR 0 163 254
      END
    END
    CLASS
      NAME "-0.832 -0.691"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-832000 <= [pixel] AND [pixel] < -691000)
      STYLE
        COLOR 0 114 254
      END
    END
    CLASS
      NAME "-0.691 -0.551"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-691000 <= [pixel] AND [pixel] < -551000)
      STYLE
        COLOR 0 49 254
      END
    END
    CLASS
      NAME "-0.551 -0.410"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-551000 <= [pixel] AND [pixel] < -410000)
      STYLE
        COLOR 0 0 247
      END
    END
    CLASS
      NAME "-0.410 -0.270"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-410000 <= [pixel] AND [pixel] < -270000)
      STYLE
        COLOR 0 0 207
      END
    END
    CLASS
      NAME "-0.270 -0.129"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-270000 <= [pixel] AND [pixel] < -129000)
      STYLE
        COLOR 0 0 167
      END
    END
    CLASS
      NAME "-0.129 0.00"
      GROUP "NetLongwaveFlux_Dis"
      EXPRESSION (-129000 <= [pixel] AND [pixel] < 0)
      STYLE
        COLOR 0 0 130
      END
    END