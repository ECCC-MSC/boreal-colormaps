    /* name_en: Dew point depression
    name_fr: Dépression du point de rosée
    unit: (°C) */
    CLASS
      NAME "0 - 0.5"
      GROUP "DewPointDepression_0to15C_Dis"
      EXPRESSION ([pixel] > 0 AND [pixel] <= 0.5)
      STYLE
        COLOR 254 0 0
      END
    END
    
    CLASS
      NAME "0.5 - 1"
      GROUP "DewPointDepression_0to15C_Dis"
      EXPRESSION ([pixel] > 0.5 AND [pixel] <= 1)
      STYLE
        COLOR 254 83 83
      END
    END
    
    CLASS
      NAME "1 - 2"
      GROUP "DewPointDepression_0to15C_Dis"
      EXPRESSION ([pixel] > 1 AND [pixel] <= 2)
      STYLE
        COLOR 254 187 187
      END
    END
    
    CLASS
      NAME "2 - 3"
      GROUP "DewPointDepression_0to15C_Dis"
      EXPRESSION ([pixel] > 2 AND [pixel] <= 3)
      STYLE
        COLOR 153 153 153
      END
    END
    
    CLASS
      NAME "3 - 5"
      GROUP "DewPointDepression_0to15C_Dis"
      EXPRESSION ([pixel] > 3 AND [pixel] <= 5)
      STYLE
        COLOR 204 204 204
      END
    END
    
    CLASS
      NAME "5 - 7"
      GROUP "DewPointDepression_0to15C_Dis"
      EXPRESSION ([pixel] > 5 AND [pixel] <= 7)
      STYLE
        COLOR 44 113 178
      END
    END
    
    CLASS
      NAME "7 - 10"
      GROUP "DewPointDepression_0to15C_Dis"
      EXPRESSION ([pixel] > 7 AND [pixel] <= 10)
      STYLE
        COLOR 77 143 207
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "DewPointDepression_0to15C_Dis"
      EXPRESSION ([pixel] > 10 AND [pixel] <= 15)
      STYLE
        COLOR 114 179 241
      END
    END
    
    CLASS
      NAME "> 15"
      GROUP "DewPointDepression_0to15C_Dis"
      EXPRESSION ([pixel] > 15)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
