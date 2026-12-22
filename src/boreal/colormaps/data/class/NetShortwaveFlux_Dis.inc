    /* name_en: Net shortwave accumulated radiation flux
    name_fr: Flux radiatif accumulé d'ondes courtes net
    unit: (10⁶ J/m²) */
    CLASS
      NAME "< -30.0"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-300000000 <= [pixel] AND [pixel] < -30000000)
      STYLE
        COLOR 133 0 0
      END
    END
    CLASS
      NAME "-30.0 -28.0"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-30000000 <= [pixel] AND [pixel] < -28000000)
      STYLE
        COLOR 177 0 0
      END
    END
    CLASS
      NAME "-28.0 -26.6"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-28000000 <= [pixel] AND [pixel] < -26600000)
      STYLE
        COLOR 220 0 0
      END
    END
    CLASS
      NAME "-26.6 -25.2"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-26600000 <= [pixel] AND [pixel] < -25200000)
      STYLE
        COLOR 254 3 0
      END
    END
    CLASS
      NAME "-25.2 -23.8"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-25200000 <= [pixel] AND [pixel] < -23800000)
      STYLE
        COLOR 254 47 0
      END
    END
    CLASS
      NAME "-23.8 -22.4"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-23800000 <= [pixel] AND [pixel] < -22400000)
      STYLE
        COLOR 254 99 0
      END
    END
    CLASS
      NAME "-22.4 -21.0"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-22400000 <= [pixel] AND [pixel] < -21000000)
      STYLE
        COLOR 254 147 0
      END
    END
    CLASS
      NAME "-21.0 -19.6"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-21000000 <= [pixel] AND [pixel] < -19600000)
      STYLE
        COLOR 254 195 0
      END
    END
    CLASS
      NAME "-19.6 -18.2"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-19600000 <= [pixel] AND [pixel] < -18200000)
      STYLE
        COLOR 254 243 0
      END
    END
    CLASS
      NAME "-18.2 -16.8"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-18200000 <= [pixel] AND [pixel] < -16800000)
      STYLE
        COLOR 219 254 35
      END
    END
    CLASS
      NAME "-16.8 -15.4"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-16800000 <= [pixel] AND [pixel] < -15400000)
      STYLE
        COLOR 171 254 83
      END
    END
    CLASS
      NAME "-15.4 -13.9"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-15400000 <= [pixel] AND [pixel] < -13900000)
      STYLE
        COLOR 123 253 131
      END
    END
    CLASS
      NAME "-13.9 -12.5"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-13900000 <= [pixel] AND [pixel] < -12500000)
      STYLE
        COLOR 71 253 183
      END
    END
    CLASS
      NAME "-12.5 -11.1"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-12500000 <= [pixel] AND [pixel] < -11100000)
      STYLE
        COLOR 31 253 223
      END
    END
    CLASS
      NAME "-11.1 -9.73 (J/m^2)"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-11100000 <= [pixel] AND [pixel] < -9730000)
      STYLE
        COLOR 0 228 254
      END
    END
    CLASS
      NAME "-9.73 -8.32"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-9730000 <= [pixel] AND [pixel] < -8320000)
      STYLE
        COLOR 0 163 254
      END
    END
    CLASS
      NAME "-8.32 -6.91"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-8320000 <= [pixel] AND [pixel] < -6910000)
      STYLE
        COLOR 0 114 254
      END
    END
    CLASS
      NAME "-6.91 -5.51"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-6910000 <= [pixel] AND [pixel] < -5510000)
      STYLE
        COLOR 0 49 254
      END
    END
    CLASS
      NAME "-5.51 -4.10"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-5510000 <= [pixel] AND [pixel] < -4100000)
      STYLE
        COLOR 0 0 247
      END
    END
    CLASS
      NAME "-4.10 -2.70"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-4100000 <= [pixel] AND [pixel] < -2700000)
      STYLE
        COLOR 0 0 207
      END
    END
    CLASS
      NAME "-2.70 -1.29"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-2700000 <= [pixel] AND [pixel] < -1290000)
      STYLE
        COLOR 0 0 167
      END
    END
    CLASS
      NAME "-1.29 0.00"
      GROUP "NetShortwaveFlux_Dis"
      EXPRESSION (-1290000 <= [pixel] AND [pixel] < 0)
      STYLE
        COLOR 0 0 130
      END
    END