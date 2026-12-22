    /* name_en: Relative vorticity
    name_fr: Tourbillon relatif
    unit: (10⁻⁵ s⁻¹) */
    CLASS
      NAME "< -35"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] < -0.000350)
      STYLE
        COLOR 128 128 128
      END
    END
    
    CLASS
      NAME "-35 -30"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= -0.000350 AND [pixel] < -0.000300)
      STYLE
        COLOR 152 152 152
      END
    END
    
    CLASS
      NAME "-30 -25"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= -0.000300 AND [pixel] < -0.000250)
      STYLE
        COLOR 169 169 169
      END
    END
    
    CLASS
      NAME "-25 -20"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= -0.000250 AND [pixel] < -0.000200)
      STYLE
        COLOR 184 184 184
      END
    END
    
    CLASS
      NAME "-20 -15"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= -0.000200 AND [pixel] < -0.000150)
      STYLE
        COLOR 200 200 200
      END
    END
    
    CLASS
      NAME "-15 -10"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= -0.000150 AND [pixel] < -0.000100)
      STYLE
        COLOR 211 211 211
      END
    END
    
    CLASS
      NAME "-10 -5"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= -0.000100 AND [pixel] < -0.000050)
      STYLE
        COLOR 224 224 224
      END
    END
    
    CLASS
      NAME "-5 0"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= -0.000050 AND [pixel] < 0.000000)
      STYLE
        COLOR 245 245 245
      END
    END
    
    CLASS
      NAME "0 5"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.000000 AND [pixel] < 0.000050)
      STYLE
        COLOR 204 255 204
      END
    END
    
    CLASS
      NAME "5 10"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.000050 AND [pixel] < 0.000100)
      STYLE
        COLOR 102 255 102
      END
    END
    
    CLASS
      NAME "10 15"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.000100 AND [pixel] < 0.000150)
      STYLE
        COLOR 0 204 0
      END
    END
    
    CLASS
      NAME "15 20"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.000150 AND [pixel] < 0.000200)
      STYLE
        COLOR 153 204 0
      END
    END
    
    CLASS
      NAME "20 25"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.000200 AND [pixel] < 0.000250)
      STYLE
        COLOR 204 204 51
      END
    END
    
    CLASS
      NAME "25 30"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.000250 AND [pixel] < 0.000300)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "30 35"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.000300 AND [pixel] < 0.000350)
      STYLE
        COLOR 255 204 0
      END
    END
    
    CLASS
      NAME "35 40"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.000350 AND [pixel] < 0.000400)
      STYLE
        COLOR 255 153 51
      END
    END
    
    CLASS
      NAME "40 45"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.000400 AND [pixel] < 0.000450)
      STYLE
        COLOR 255 51 0
      END
    END
    
    CLASS
      NAME "45 50"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.000450 AND [pixel] < 0.000500)
      STYLE
        COLOR 204 0 0
      END
    END
    
    CLASS
      NAME ">= 50"
      GROUP "RelativeVorticity_-35to50s_GreyRed_Dis"
      EXPRESSION ([pixel] >= 0.000500)
      STYLE
        COLOR 128 0 0
      END
    END
