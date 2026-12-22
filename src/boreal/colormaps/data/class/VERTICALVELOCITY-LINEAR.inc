    CLASSGROUP "VERTICALVELOCITY-LINEAR"
    /* name_en: Vertical velocity
    name_fr: Vitesse verticale
    unit: (Pa/s) */
    CLASS
      NAME "< -8.00"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] < -8.000)
      STYLE
        COLORRANGE 19 6 6 78 24 24
        DATARANGE -50.000 -8.000
      END
    END
    CLASS
      NAME "-8.00 -4.00"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= -8.000 AND [pixel] < -4.000)
      STYLE
        COLORRANGE 78 24 24 137 42 42
        DATARANGE -8.000 -4.000
      END
    END
    CLASS
      NAME "-4.00 -2.00"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= -4.000 AND [pixel] < -2.000)
      STYLE
        COLORRANGE 137 42 42 195 60 60
        DATARANGE -4.000 -2.000
      END
    END
    CLASS
      NAME "-2.00 -1.00"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= -2.000 AND [pixel] < -1.000)
      STYLE
        COLORRANGE 195 60 60 213 118 118
        DATARANGE -2.000 -1.000
      END
    END
    CLASS
      NAME "-1.00 -0.50"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= -1.000 AND [pixel] < -0.500)
      STYLE
        COLORRANGE 213 118 118 231 177 177
        DATARANGE -1.000 -0.500
      END
    END
    CLASS
      NAME "-0.50 -0.25"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= -0.500 AND [pixel] < -0.250)
      STYLE
        COLORRANGE 231 177 177 249 236 236
        DATARANGE -0.500 -0.250
      END
    END
    CLASS
      NAME "-0.25 -0.10"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= -0.250 AND [pixel] < -0.100)
      STYLE
        COLORRANGE 249 236 236 255 255 255
        DATARANGE -0.250 -0.100
      END
    END
    CLASS
      NAME "-0.10 0.10"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= -0.100 AND [pixel] < 0.100)
      STYLE
        COLORRANGE 255 255 255 255 255 255
        DATARANGE -0.100 0.100
      END
    END
    CLASS
      NAME "0.10 0.25"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= 0.100 AND [pixel] < 0.250)
      STYLE
        COLORRANGE 255 255 255 236 242 249
        DATARANGE 0.100 0.250
      END
    END
    CLASS
      NAME "0.25 0.50"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= 0.250 AND [pixel] < 0.500)
      STYLE
        COLORRANGE 236 242 249 177 202 231
        DATARANGE 0.250 0.500
      END
    END
    CLASS
      NAME "0.50 1.00"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= 0.500 AND [pixel] < 1.000)
      STYLE
        COLORRANGE 177 202 231 118 163 213
        DATARANGE 0.500 1.000
      END
    END
    CLASS
      NAME "1.00 2.00"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= 1.000 AND [pixel] < 2.000)
      STYLE
        COLORRANGE 118 163 213 60 123 195
        DATARANGE 1.000 2.000
      END
    END
    CLASS
      NAME "2.00 4.00"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= 2.000 AND [pixel] < 4.000)
      STYLE
        COLORRANGE 60 123 195 42 86 137
        DATARANGE 2.000 4.000
      END
    END
    CLASS
      NAME "4.00 8.00"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= 4.000 AND [pixel] < 8.000)
      STYLE
        COLORRANGE 42 86 137 24 49 78
        DATARANGE 4.000 8.000
      END
    END
    CLASS
      NAME ">= 8.00"
      GROUP "VERTICALVELOCITY-LINEAR"
      EXPRESSION ([pixel] >= 8.000)
      STYLE
        COLORRANGE 24 49 78 5 10 21
        DATARANGE 8.000 50.000
      END
    END
