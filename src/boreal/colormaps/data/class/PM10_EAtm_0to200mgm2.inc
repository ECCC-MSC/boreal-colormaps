    /* name_en: PM₁₀ concentration : entire column
    name_fr: Concentration de PM₁₀ : intégral de la colonne
    unit: (mg/m²) */
    CLASS
      NAME "0.0 - 0.5 [mg/m^2]"
      GROUP "PM10_EAtm_0to200mgm2"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 0 AND ([pixel] * (10 ^ 6)) < 0.5)
      STYLE
        COLORRANGE 204 204 204 0 0 254
        DATARANGE 0.0 0.0000005
      END
    END
    CLASS
      NAME "0.5 - 0.7 [mg/m^2]"
      GROUP "PM10_EAtm_0to200mgm2"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 0.5 AND ([pixel] * (10 ^ 6)) < 0.7)
      STYLE
        COLORRANGE 0 0 254 0 135 225
        DATARANGE 0.0000005 0.0000007
      END
    END
    CLASS
      NAME "0.7 - 1 [mg/m^2]"
      GROUP "PM10_EAtm_0to200mgm2"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 0.7 AND ([pixel] * (10 ^ 6)) < 1)
      STYLE
        COLORRANGE 0 135 225 0 204 255
        DATARANGE 0.0000007 0.000001
      END
    END
    CLASS
      NAME "1 - 3 [mg/m^2]"
      GROUP "PM10_EAtm_0to200mgm2"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 1 AND ([pixel] * (10 ^ 6)) < 3)
      STYLE
        COLORRANGE 0 204 255 123 224 107
        DATARANGE 0.000001 0.000003
      END
    END
    CLASS
      NAME "3 - 5 [mg/m^2]"
      GROUP "PM10_EAtm_0to200mgm2"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 3 AND ([pixel] * (10 ^ 6)) < 5)
      STYLE
        COLORRANGE 123 224 107 255 255 0
        DATARANGE 0.000003 0.000005
      END
    END
    CLASS
      NAME "5 - 7 [mg/m^2]"
      GROUP "PM10_EAtm_0to200mgm2"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 5 AND ([pixel] * (10 ^ 6)) < 7)
      STYLE
        COLORRANGE 255 255 0 249 202 0
        DATARANGE 0.000005 0.000007
      END
    END
    CLASS
      NAME "7 - 10 [mg/m^2]"
      GROUP "PM10_EAtm_0to200mgm2"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 7 AND ([pixel] * (10 ^ 6)) < 10)
      STYLE
        COLORRANGE 249 202 0 254 127 0
        DATARANGE  0.000007  0.00001
      END
    END
    CLASS
      NAME "10 - 50 [mg/m^2]"
      GROUP "PM10_EAtm_0to200mgm2"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 10 AND ([pixel] * (10 ^ 6)) < 50)
      STYLE
        COLORRANGE 254 127 0 254 0 0
        DATARANGE  0.00001 0.00005
      END
    END
    CLASS
      NAME "50 - 100 [mg/m^2]"
      GROUP "PM10_EAtm_0to200mgm2"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 50 AND ([pixel] * (10 ^ 6)) < 100)
      STYLE
        COLORRANGE 254 0 0 127 0 0
        DATARANGE 0.00005 0.0001
      END
    END
    CLASS
      NAME "100 - 200 [mg/m^2]"
      GROUP "PM10_EAtm_0to200mgm2"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 100 AND ([pixel] * (10 ^ 6)) < 200)
      STYLE
        COLORRANGE 127 0 0 0 0 0
        DATARANGE 0.0001 0.0002
      END
    END
    CLASS
      NAME ">= 200 [mg/m^2]"
      GROUP "PM10_EAtm_0to200mgm2"
      EXPRESSION (([pixel] * (10 ^ 6)) >= 200 AND ([pixel] * (10 ^ 6)) < 5000)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 0.0002 0.005
      END
    END