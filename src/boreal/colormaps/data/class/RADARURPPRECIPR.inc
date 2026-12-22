    /* name_en: Precipitation rate
    name_fr: Taux de précipitation
    unit: (mm/h) */
    CLASS
      NAME "Undetected"
      GROUP "RADARURPPRECIPR"
      EXPRESSION (0 <= [pixel] AND [pixel] < 0.1)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    
    CLASS
      NAME "0.1 - 1 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 1)
      STYLE
        COLOR 153 204 255
      END
    END
    
    CLASS
      NAME "1 - 2 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLOR 0 172 225
      END
    END
    
    CLASS
      NAME "2 - 4 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 4)
      STYLE
        COLOR 0 238 68
      END
    END
    
    CLASS
      NAME "4 - 8 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 8)
      STYLE
        COLOR 0 182 0
      END
    END
    
    CLASS
      NAME "8 - 12 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 12)
      STYLE
        COLOR 0 121 0
      END
    END
    
    CLASS
      NAME "12 - 16 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 12 AND [pixel] < 16)
      STYLE
        COLOR 206 225 41
      END
    END
    
    CLASS
      NAME "16 - 24 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 16 AND [pixel] < 24)
      STYLE
        COLOR 255 204 0
      END
    END
    
    CLASS
      NAME "24 - 32 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 24 AND [pixel] < 32)
      STYLE
        COLOR 255 143 0
      END
    END
    
    CLASS
      NAME "32 - 50 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 32 AND [pixel] < 50)
      STYLE
        COLOR 255 63 0
      END
    END
    
    CLASS
      NAME "50 - 64 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 64)
      STYLE
        COLOR 255 1 87
      END
    END
    
    CLASS
      NAME "64 - 100 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 64 AND [pixel] < 100)
      STYLE
        COLOR 186 34 187
      END
    END
    
    CLASS
      NAME "100 - 150 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 150)
      STYLE
        COLOR 111 9 162
      END
    END
    
    CLASS
      NAME ">= 150 (mm/h)"
      GROUP "RADARURPPRECIPR"
      EXPRESSION ([pixel] >= 150)
      STYLE
        COLOR 102 0 153
      END
    END
    
    
