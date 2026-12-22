    /* name_en: Absolute vorticity
    name_fr: Tourbillon absolu
    unit: (10⁻⁵ s⁻¹) */
    CLASS
      NAME "16 - 24"
      GROUP "AbsoluteVorticity_16to50s_Dis"
      EXPRESSION ([pixel] >= 0.000160 AND [pixel] < 0.000240)
      STYLE
        COLOR 254 254 0
      END
    END
    
    CLASS
      NAME "24 - 32"
      GROUP "AbsoluteVorticity_16to50s_Dis"
      EXPRESSION ([pixel] >= 0.000240 AND [pixel] < 0.000320)
      STYLE
        COLOR 254 0 254
      END
    END
    
    CLASS
      NAME "32 - 50"
      GROUP "AbsoluteVorticity_16to50s_Dis"
      EXPRESSION ([pixel] >= 0.000320 AND [pixel] < 0.000500)
      STYLE
        COLOR 254 0 0
      END
    END
