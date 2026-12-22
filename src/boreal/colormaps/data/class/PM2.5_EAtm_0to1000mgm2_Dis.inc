    /* name_en: PM₂.₅ concentration: entire column
    name_fr: Concentration de PM₂.₅ : intégral de la colonne
    unit: (mg/m²) */
    CLASS
      NAME "0.1 - 0.3 [mg/m^2]"
      GROUP "PM2.5_EAtm_0to1000mgm2_Dis"
      EXPRESSION ([pixel] >= 0.0000001 AND [pixel] < 0.0000003)
      STYLE
        COLOR 211 211 211
      END
    END
    CLASS
      NAME "0.3 - 1 [mg/m^2]"
      GROUP "PM2.5_EAtm_0to1000mgm2_Dis"
      EXPRESSION ([pixel] >= 0.0000003 AND [pixel] < 0.000001)
      STYLE
        COLOR 105 105 105
      END
    END
    CLASS
      NAME "1 - 2 [mg/m^2]"
      GROUP "PM2.5_EAtm_0to1000mgm2_Dis"
      EXPRESSION ([pixel] >= 0.000001 AND [pixel] < 0.000002)
      STYLE
        COLOR 70 130 180
      END
    END
    CLASS
      NAME "2 - 3 [mg/m^2]"
      GROUP "PM2.5_EAtm_0to1000mgm2_Dis"
      EXPRESSION ([pixel] >= 0.000002 AND [pixel] < 0.000003)
      STYLE
        COLOR 0 191 254
      END
    END
    CLASS
      NAME "3 - 10 [mg/m^2]"
      GROUP "PM2.5_EAtm_0to1000mgm2_Dis"
      EXPRESSION ([pixel] >= 0.000003 AND [pixel] < 0.00001)
      STYLE
        COLOR 0 0 254
      END
    END
    CLASS
      NAME "10 - 20 [mg/m^2]"
      GROUP "PM2.5_EAtm_0to1000mgm2_Dis"
      EXPRESSION ([pixel] >= 0.00001 AND [pixel] < 0.00002)
      STYLE
        COLOR 255 255 1
      END
    END
    CLASS
      NAME "20 - 30 [mg/m^2]"
      GROUP "PM2.5_EAtm_0to1000mgm2_Dis"
      EXPRESSION ([pixel] >= 0.00002 AND [pixel] < 0.00003)
      STYLE
        COLOR 215 167 31
      END
    END
    CLASS
      NAME "30 - 100 [mg/m^2]"
      GROUP "PM2.5_EAtm_0to1000mgm2_Dis"
      EXPRESSION ([pixel] >= 0.00003 AND [pixel] < 0.0001)
      STYLE
        COLOR 250 128 113
      END
    END
    CLASS
      NAME "100 - 300 [mg/m^2]"
      GROUP "PM2.5_EAtm_0to1000mgm2_Dis"
      EXPRESSION ([pixel] >= 0.0001 AND [pixel] < 0.0003)
      STYLE
        COLOR 140 0 1
      END
    END
    
    CLASS
      NAME "300 - 1000 [mg/m^2]"
      GROUP "PM2.5_EAtm_0to1000mgm2_Dis"
      EXPRESSION ([pixel] >= 0.0003 AND [pixel] < 0.001)
      STYLE
        COLOR 0 0 0
      END
    END