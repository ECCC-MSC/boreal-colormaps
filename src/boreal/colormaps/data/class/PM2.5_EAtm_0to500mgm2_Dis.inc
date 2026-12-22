    /* name_en: PM₂.₅ concentration : entire column
    name_fr: Concentration de PM₂.₅ : intégral de la colonne
    unit: (mg/m²) */
    CLASS
      NAME "0 - 1"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 0 AND ([pixel] * (10 ^ 6)) < 1)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    CLASS
      NAME "1 - 10"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 1 AND ([pixel] * (10 ^ 6)) < 10)
      STYLE
        COLOR 172 210 251
      END
    END
    CLASS
      NAME "10 - 20"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 10 AND ([pixel] * (10 ^ 6)) < 20)
      STYLE
        COLOR 56 180 244
      END
    END
    CLASS
      NAME "20 - 30"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 20 AND ([pixel] * (10 ^ 6)) < 30)
      STYLE
        COLOR 3 118 177
      END
    END
    CLASS
      NAME "30 - 40"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 30 AND ([pixel] * (10 ^ 6)) < 40)
      STYLE
        COLOR 164 206 104
      END
    END
    CLASS
      NAME "40 - 50"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 40 AND ([pixel] * (10 ^ 6)) < 50)
      STYLE
        COLOR 68 165 5
      END
    END
    CLASS
      NAME "50 - 60"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 50 AND ([pixel] * (10 ^ 6)) < 60)
      STYLE
        COLOR 41 130 136
      END
    END
    CLASS
      NAME "60 - 70"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 60 AND ([pixel] * (10 ^ 6)) < 70)
      STYLE
        COLOR 250 253 17
      END
    END
    CLASS
      NAME "70 - 80"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 70 AND ([pixel] * (10 ^ 6)) < 80)
      STYLE
        COLOR 243 139 11
      END
    END
    CLASS
      NAME "80 - 90"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 80 AND ([pixel] * (10 ^ 6)) < 90)
      STYLE
        COLOR 247 0 0
      END
    END
    CLASS
      NAME "90 - 100"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 90 AND ([pixel] * (10 ^ 6)) < 100)
      STYLE
        COLOR 243 167 225
      END
    END
    CLASS
      NAME "100 - 250"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 100 AND ([pixel] * (10 ^ 6)) < 250)
      STYLE
        COLOR 245 6 227
      END
    END
    CLASS
      NAME "250 - 500"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 250 AND ([pixel] * (10 ^ 6)) < 500)
      STYLE
        COLOR 154 92 181
      END
    END
    CLASS
      NAME ">= 500"
      GROUP "PM2.5_EAtm_0to500mgm2_Dis"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 500 AND ([pixel] * (10 ^ 6)) < 5000)
      STYLE
        COLOR 84 8 116
      END
    END