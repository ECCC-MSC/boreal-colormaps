    CLASSGROUP "NetShortwaveFlux"
    /* name_en: Net shortwave accumulated radiation flux
    name_fr: Flux radiatif accumulé d'ondes courtes net
    unit: (10⁶ J/m²) */
    CLASS
      NAME "< -30.0"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-300000000 <= [pixel] AND [pixel] < -30000000)
      STYLE
        COLORRANGE 133 0 0 133 0 0
        DATARANGE -300000000 -30000000
      END
    END
    CLASS
      NAME "-30.0 -28.0"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-30000000 <= [pixel] AND [pixel] < -28000000)
      STYLE
        COLORRANGE 133 0 0 177 0 0
        DATARANGE -30000000 -28000000
      END
    END
    CLASS
      NAME "-28.0 -26.6"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-28000000 <= [pixel] AND [pixel] < -26600000)
      STYLE
        COLORRANGE 177 0 0 220 0 0
        DATARANGE -28000000 -26600000
      END
    END
    CLASS
      NAME "-26.6 -25.2"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-26600000 <= [pixel] AND [pixel] < -25200000)
      STYLE
        COLORRANGE 220 0 0 254 3 0
        DATARANGE -26600000 -25200000
      END
    END
    CLASS
      NAME "-25.2 -23.8"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-25200000 <= [pixel] AND [pixel] < -23800000)
      STYLE
        COLORRANGE 254 3 0 254 47 0
        DATARANGE -25200000 -23800000
      END
    END
    CLASS
      NAME "-23.8 -22.4"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-23800000 <= [pixel] AND [pixel] < -22400000)
      STYLE
        COLORRANGE 254 47 0 254 99 0
        DATARANGE -23800000 -22400000
      END
    END
    CLASS
      NAME "-22.4 -21.0"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-22400000 <= [pixel] AND [pixel] < -21000000)
      STYLE
        COLORRANGE 254 99 0 254 147 0
        DATARANGE -22400000 -21000000
      END
    END
    CLASS
      NAME "-21.0 -19.6"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-21000000 <= [pixel] AND [pixel] < -19600000)
      STYLE
        COLORRANGE 254 147 0 254 195 0
        DATARANGE -21000000 -19600000
      END
    END
    CLASS
      NAME "-19.6 -18.2"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-19600000 <= [pixel] AND [pixel] < -18200000)
      STYLE
        COLORRANGE 254 195 0 254 243 0
        DATARANGE -19600000 -18200000
      END
    END
    CLASS
      NAME "-18.2 -16.8"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-18200000 <= [pixel] AND [pixel] < -16800000)
      STYLE
        COLORRANGE 254 243 0 219 254 35
        DATARANGE -18200000 -16800000
      END
    END
    CLASS
      NAME "-16.8 -15.4"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-16800000 <= [pixel] AND [pixel] < -15400000)
      STYLE
        COLORRANGE 219 254 35 171 254 83
        DATARANGE -16800000 -15400000
      END
    END
    CLASS
      NAME "-15.4 -13.9"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-15400000 <= [pixel] AND [pixel] < -13900000)
      STYLE
        COLORRANGE 171 254 83 123 253 131
        DATARANGE -15400000 15400000
      END
    END
    CLASS
      NAME "-13.9 -12.5"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-13900000 <= [pixel] AND [pixel] < -12500000)
      STYLE
        COLORRANGE 123 253 131 71 253 183
        DATARANGE -13900000 -12500000
      END
    END
    CLASS
      NAME "-12.5 -11.1"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-12500000 <= [pixel] AND [pixel] < -11100000)
      STYLE
        COLORRANGE 71 253 183 31 253 223
        DATARANGE -12500000 -11100000
      END
    END
    CLASS
      NAME "-11.1 -9.73"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-11100000 <= [pixel] AND [pixel] < -9730000)
      STYLE
        COLORRANGE 31 253 223 0 228 254
        DATARANGE -11100000 19600000
      END
    END
    CLASS
      NAME "-9.73 -8.32"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-9730000 <= [pixel] AND [pixel] < -8320000)
      STYLE
        COLORRANGE 0 228 254 0 163 254
        DATARANGE -9730000 -8320000
      END
    END
    CLASS
      NAME "-8.32 -6.91"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-8320000 <= [pixel] AND [pixel] < -6910000)
      STYLE
        COLORRANGE 0 163 254 0 114 254
        DATARANGE -8320000 -6910000
      END
    END
    CLASS
      NAME "-6.91 -5.51"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-6910000 <= [pixel] AND [pixel] < -5510000)
      STYLE
        COLORRANGE 0 114 254 0 49 254
        DATARANGE -6910000 -5510000
      END
    END
    CLASS
      NAME "-5.51 -4.10"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-5510000 <= [pixel] AND [pixel] < -4100000)
      STYLE
        COLORRANGE 0 49 254 0 0 247
        DATARANGE -5510000 -4100000
      END
    END
    CLASS
      NAME "-4.10 -2.70"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-4100000 <= [pixel] AND [pixel] < -2700000)
      STYLE
        COLORRANGE 0 0 247 0 0 207
        DATARANGE -4100000 -2700000
      END
    END
    CLASS
      NAME "-2.70 -1.29"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-2700000 <= [pixel] AND [pixel] < -1290000)
      STYLE
        COLORRANGE 0 0 207 0 0 167
        DATARANGE -2700000 -1290000
      END
    END
    CLASS
      NAME "-1.29 0.00"
      GROUP "NetShortwaveFlux"
      EXPRESSION (-1290000 <= [pixel] AND [pixel] < 0)
      STYLE
        COLORRANGE 0 0 167 0 0 130
        DATARANGE -1290000 0
      END
    END