    /* name_en: Precipitation rate
    name_fr: Taux de précipitation
    unit: (cm/h) */
    CLASS
      NAME "Undetected"
      GROUP "RADARURPPRECIPS"
      EXPRESSION (0 <= [pixel] AND [pixel] < 0.1)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    
    CLASS
      NAME "0.1 - 0.2 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.2)
      STYLE
        COLOR 153 204 255
      END
    END
    
    CLASS
      NAME "0.2 - 0.35 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 0.2 AND [pixel] < 0.35)
      STYLE
        COLOR 0 172 225
      END
    END
    
    CLASS
      NAME "0.35 - 0.5 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 0.35 AND [pixel] < 0.5)
      STYLE
        COLOR 0 238 68
      END
    END
    
    CLASS
      NAME "0.5 - 0.75 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 0.75)
      STYLE
        COLOR 0 182 0
      END
    END
    
    CLASS
      NAME "0.75 - 1.0 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 0.75 AND [pixel] < 1.0)
      STYLE
        COLOR 0 121 0
      END
    END
    
    CLASS
      NAME "1.0 - 1.5 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 1.5)
      STYLE
        COLOR 206 225 41
      END
    END
    
    CLASS
      NAME "1.5 - 2.0 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 1.5 AND [pixel] < 2.0)
      STYLE
        COLOR 255 204 0
      END
    END
    
    CLASS
      NAME "2.0 - 3.0 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 2.0 AND [pixel] < 3.0)
      STYLE
        COLOR 255 143 0
      END
    END
    
    CLASS
      NAME "3.0 - 4.0 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 3.0 AND [pixel] < 4.0)
      STYLE
        COLOR 255 63 0
      END
    END
    
    CLASS
      NAME "4.0 - 5.75 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 4.0 AND [pixel] < 5.75)
      STYLE
        COLOR 255 1 87
      END
    END
    
    CLASS
      NAME "5.75 - 7.50 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 5.75 AND [pixel] < 7.50)
      STYLE
        COLOR 186 34 187
      END
    END
    
    CLASS
      NAME "7.50 - 13.75 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 7.5 AND [pixel] < 13.75)
      STYLE
        COLOR 111 9 162
      END
    END
    
    CLASS
      NAME ">= 13.75 (cm/h)"
      GROUP "RADARURPPRECIPS"
      EXPRESSION ([pixel] >= 13.75)
      STYLE
        COLOR 102 0 153
      END
    END
    
    
