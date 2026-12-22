    CLASSGROUP "RelativeVorticity_-35to50s_GreyRed"
    /* name_en: Relative vorticity
    name_fr: Tourbillon relatif
    unit: (10⁻⁵ s⁻¹) */
    CLASS
      NAME "< -35"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] < -0.000350)
      STYLE
        COLORRANGE 128 128 128 128 128 128
        DATARANGE -1.000000 -0.000350
      END
    END
    CLASS
      NAME "-35 -30"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= -0.000350 AND [pixel] < -0.000300)
      STYLE
        COLORRANGE 128 128 128 152 152 152
        DATARANGE -0.000350 -0.000300
      END
    END
    CLASS
      NAME "-30 -25"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= -0.000300 AND [pixel] < -0.000250)
      STYLE
        COLORRANGE 152 152 152 169 169 169
        DATARANGE -0.0003000 -0.000250
      END
    END
    CLASS
      NAME "-25 -20"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= -0.000250 AND [pixel] < -0.000200)
      STYLE
        COLORRANGE 169 169 169 184 184 184
        DATARANGE -0.000250 -0.000200
      END
    END
    CLASS
      NAME "-20 -15"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= -0.000200 AND [pixel] < -0.000150)
      STYLE
        COLORRANGE 184 184 184 200 200 200
        DATARANGE -0.000200 -0.000150
      END
    END
    CLASS
      NAME "-15 -10"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= -0.000150 AND [pixel] < -0.000100)
      STYLE
        COLORRANGE 200 200 200 211 211 211
        DATARANGE -0.000150 -0.000100
      END
    END
    CLASS
      NAME "-10 -5"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= -0.000100 AND [pixel] < -0.000050)
      STYLE
        COLORRANGE 211 211 211 224 224 224
        DATARANGE -0.000100 -0.000050
      END
    END
    CLASS
      NAME "-5 0"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= -0.000050 AND [pixel] < 0.000000)
      STYLE
        COLORRANGE 224 224 224 245 245 245
        DATARANGE -0.000050 0.000000
      END
    END
    CLASS
      NAME "0 5"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= 0.000000 AND [pixel] < 0.000050)
      STYLE
        COLORRANGE 245 245 245 204 255 204
        DATARANGE 0.000000 0.000050
      END
    END
    CLASS
      NAME "5 10"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= 0.000050 AND [pixel] < 0.000100)
      STYLE
        COLORRANGE 204 255 204 102 255 102
        DATARANGE 0.000050 0.000100
      END
    END
    CLASS
      NAME "10 15"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= 0.000100 AND [pixel] < 0.000150)
      STYLE
        COLORRANGE 102 255 102 0 204 0
        DATARANGE 0.000100 0.000150
      END
    END
    CLASS
      NAME "15 20"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= 0.000150 AND [pixel] < 0.000200)
      STYLE
        COLORRANGE 0 204 0 153 204 0
        DATARANGE 0.000150 0.000200
      END
    END
    CLASS
      NAME "20 25"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= 0.000200 AND [pixel] < 0.000250)
      STYLE
        COLORRANGE 153 204 0 204 204 51
        DATARANGE 0.000200 0.000250
      END
    END
    CLASS
      NAME "25 30"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= 0.000250 AND [pixel] < 0.000300)
      STYLE
        COLORRANGE 204 204 51 255 255 0
        DATARANGE 0.000250 0.000300
      END
    END
    CLASS
      NAME "30 35"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= 0.000300 AND [pixel] < 0.000350)
      STYLE
        COLORRANGE 255 255 0 255 204 0
        DATARANGE 0.000300 0.000350
      END
    END
    CLASS
      NAME "35 40"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= 0.000350 AND [pixel] < 0.000400)
      STYLE
        COLORRANGE 255 204 0 255 153 51
        DATARANGE 0.000350 0.000400
      END
    END
    CLASS
      NAME "40 45"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= 0.000400 AND [pixel] < 0.000450)
      STYLE
        COLORRANGE 255 153 51 255 51 0
        DATARANGE 0.000400 0.000450
      END
    END
    CLASS
      NAME "45 50"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= 0.000450 AND [pixel] < 0.000500)
      STYLE
        COLORRANGE 255 51 0 204 0 0
        DATARANGE 0.000450 0.000500
      END
    END
    CLASS
      NAME ">= 50"
      GROUP "RelativeVorticity_-35to50s_GreyRed"
      EXPRESSION ([pixel] >= 0.000500)
      STYLE
        COLORRANGE 204 0 0 204 0 0
        DATARANGE 0.000500 1.000000
      END
    END
