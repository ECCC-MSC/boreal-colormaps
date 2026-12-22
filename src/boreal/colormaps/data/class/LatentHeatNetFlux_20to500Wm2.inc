    CLASSGROUP "LatentHeatNetFlux_20to500Wm2"
    /* name_en: Latent heat net flux
    name_fr: Flux net de chaleur latente
    unit: (W/m²) */
    CLASS
      NAME "< 20"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION ([pixel] < 20)
      STYLE
        COLORRANGE 254 254 254 254 252 252
        DATARANGE -500 20
      END
    END
    CLASS
      NAME "20 - 40"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (20 <= [pixel] AND [pixel] < 40)
      STYLE
        COLORRANGE 254 252 252 254 241 244
        DATARANGE 20 40
      END
    END
    CLASS
      NAME "40 - 60"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (40 <= [pixel] AND [pixel] < 60)
      STYLE
        COLORRANGE 254 241 244 254 222 244
        DATARANGE 40 60
      END
    END
    CLASS
      NAME "60 - 80"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (60 <= [pixel] AND [pixel] < 80)
      STYLE
        COLORRANGE 254 222 244 254 213 250
        DATARANGE 60 80
      END
    END
    CLASS
      NAME "80 - 100"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (80 <= [pixel] AND [pixel] < 100)
      STYLE
        COLORRANGE 254 213 250 246 202 254
        DATARANGE 80 100
      END
    END
    CLASS
      NAME "100 - 120"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (100 <= [pixel] AND [pixel] < 120)
      STYLE
        COLORRANGE 246 202 254 231 193 254
        DATARANGE 100 120
      END
    END
    CLASS
      NAME "120 - 140"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (120 <= [pixel] AND [pixel] < 140)
      STYLE
        COLORRANGE 231 193 254 210 183 254
        DATARANGE 120 140
      END
    END
    CLASS
      NAME "140 - 160"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (140 <= [pixel] AND [pixel] < 160)
      STYLE
        COLORRANGE 210 183 254 186 174 254
        DATARANGE 140 160
      END
    END
    CLASS
      NAME "160 - 180"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (160 <= [pixel] AND [pixel] < 180)
      STYLE
        COLORRANGE 186 174 254 163 171 254
        DATARANGE 160 180
      END
    END
    CLASS
      NAME "180 - 200"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (180 <= [pixel] AND [pixel] < 200)
      STYLE
        COLORRANGE 163 171 254 152 187 254
        DATARANGE 180 200
      END
    END
    CLASS
      NAME "200 - 220"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (200 <= [pixel] AND [pixel] < 220)
      STYLE
        COLORRANGE 152 187 254 144 203 254
        DATARANGE 200 220
      END
    END
    CLASS
      NAME "220 - 240"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (220 <= [pixel] AND [pixel] < 240)
      STYLE
        COLORRANGE 144 203 254 137 219 254
        DATARANGE 220 240
      END
    END
    CLASS
      NAME "240 - 260"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (240 <= [pixel] AND [pixel] < 260)
      STYLE
        COLORRANGE 137 219 254 123 254 249
        DATARANGE 240 260
      END
    END
    CLASS
      NAME "260 - 280"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (260 <= [pixel] AND [pixel] < 280)
      STYLE
        COLORRANGE 123 254 249 118 254 233
        DATARANGE 260 280
      END
    END
    CLASS
      NAME "280 - 300"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (280 <= [pixel] AND [pixel] < 300)
      STYLE
        COLORRANGE 118 254 233 103 254 185
        DATARANGE 280 300
      END
    END
    CLASS
      NAME "300 - 320"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (300 <= [pixel] AND [pixel] < 320)
      STYLE
        COLORRANGE 103 254 185 94 254 141
        DATARANGE 300 320
      END
    END
    CLASS
      NAME "320 - 340"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (320 <= [pixel] AND [pixel] < 340)
      STYLE
        COLORRANGE 94 254 141 83 254 96
        DATARANGE 320 340
      END
    END
    CLASS
      NAME "340 - 360"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (340 <= [pixel] AND [pixel] < 360)
      STYLE
        COLORRANGE 83 254 96 103 254 72
        DATARANGE 340 360
      END
    END
    CLASS
      NAME "360 - 380"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (360 <= [pixel] AND [pixel] < 380)
      STYLE
        COLORRANGE 103 254 72 141 254 62
        DATARANGE 360 380
      END
    END
    CLASS
      NAME "380 - 400"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (380 <= [pixel] AND [pixel] < 400)
      STYLE
        COLORRANGE 141 254 62 181 254 52
        DATARANGE 380 400
      END
    END
    CLASS
      NAME "400 - 420"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (400 <= [pixel] AND [pixel] < 420)
      STYLE
        COLORRANGE 181 254 52 231 254 40
        DATARANGE 400 420
      END
    END
    CLASS
      NAME "420 - 440"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (420 <= [pixel] AND [pixel] < 440)
      STYLE
        COLORRANGE 231 254 40 254 252 34
        DATARANGE 420 440
      END
    END
    CLASS
      NAME "440 - 460"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (440 <= [pixel] AND [pixel] < 460)
      STYLE
        COLORRANGE 254 252 34 254 185 19
        DATARANGE 440 460
      END
    END
    CLASS
      NAME "460 - 480"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (460 <= [pixel] AND [pixel] < 480)
      STYLE
        COLORRANGE 254 185 19 254 115 6
        DATARANGE 460 480
      END
    END
    CLASS
      NAME "480 - 500"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (480 <= [pixel] AND [pixel] < 500)
      STYLE
        COLORRANGE 254 115 6 244 78 2
        DATARANGE 480 500
      END
    END
    CLASS
      NAME ">= 500"
      GROUP "LatentHeatNetFlux_20to500Wm2"
      EXPRESSION (500 <= [pixel])
      STYLE
        COLORRANGE 207 69 6 207 69 6
        DATARANGE 500 2000
      END
    END