    /* name_en: Relative vorticity
    name_fr: Tourbillon relatif
    unit: (10⁻⁵ s⁻¹) */
    CLASS
      NAME "16 - 24"
      GROUP "RelativeVorticity_16to50s_Dis"
      EXPRESSION ([pixel] >= 0.000160 AND [pixel] < 0.000240)
      STYLE
        COLOR 254 254 0
      END
    END
    
    CLASS
      NAME "24 - 32"
      GROUP "RelativeVorticity_16to50s_Dis"
      EXPRESSION ([pixel] >= 0.000240 AND [pixel] < 0.000320)
      STYLE
        COLOR 254 0 254
      END
    END
    
    CLASS
      NAME "32 - 50"
      GROUP "RelativeVorticity_16to50s_Dis"
      EXPRESSION ([pixel] >= 0.000320 AND [pixel] < 0.000500)
      STYLE
        COLOR 254 0 0
      END
    END
