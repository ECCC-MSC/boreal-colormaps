    /* name_en: Precipitation rate
    name_fr: Taux de précipitation
    unit: (mm/h) */
    CLASS
      NAME "Undetected"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION (0 <= [pixel] AND [pixel] < 0.1)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    
    CLASS
      NAME "0.1 - 1 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 1.0)
      STYLE
        COLORRANGE 153 204 255 0 163 239
        DATARANGE 0.1 1.0
      END
    END
    
    CLASS
      NAME "1 - 2 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 1.0 AND [pixel] < 2.0)
      STYLE
        COLORRANGE 0 163 239 0 246 84
        DATARANGE 1.0 2.0
      END
    END
    
    CLASS
      NAME "2 - 4 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 2.0 AND [pixel] < 4.0)
      STYLE
        COLORRANGE 0 246 84 0 196 0
        DATARANGE 2.0 4.0
      END
    END
    
    CLASS
      NAME "4 - 8 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 4.0 AND [pixel] < 8.0)
      STYLE
        COLORRANGE 0 196 0 0 140 0
        DATARANGE 4.0 8.0
      END
    END
    
    CLASS
      NAME "8 - 12 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 8.0 AND [pixel] < 12.0)
      STYLE
        COLORRANGE 0 140 0 89 155 17
        DATARANGE 8.0 12.0
      END
    END
    
    CLASS
      NAME "12 - 16 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 12.0 AND [pixel] < 16.0)
      STYLE
        COLORRANGE 89 155 17 255 232 28
        DATARANGE 12.0 16.0
      END
    END
    
    CLASS
      NAME "16 - 24 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 16.0 AND [pixel] < 24.0)
      STYLE
        COLORRANGE 255 232 28 255 175 0
        DATARANGE 16.0 24.0
      END
    END
    
    CLASS
      NAME "24 - 32 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 24.0 AND [pixel] < 32.0)
      STYLE
        COLORRANGE 255 175 0 255 119 0
        DATARANGE 24.0 32.0
      END
    END
    
    CLASS
      NAME "32 - 50 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 32.0 AND [pixel] < 50.0)
      STYLE
        COLORRANGE 255 119 0 255 25 0
        DATARANGE 32.0 50.0
      END
    END
    
    CLASS
      NAME "50 - 64 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 50.0 AND [pixel] < 64.0)
      STYLE
        COLORRANGE 255 25 0 255 1 129
        DATARANGE 50.0 64.0
      END
    END
    
    CLASS
      NAME "64 - 100 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 64.0 AND [pixel] < 100.0)
      STYLE
        COLORRANGE 255 1 129 170 42 195
        DATARANGE 64.0 100.0
      END
    END
    
    CLASS
      NAME "100 - 150 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 100.0 AND [pixel] < 150.0)
      STYLE
        COLORRANGE 170 42 195 107 5 158
        DATARANGE 100.0 150.0
      END
    END
    
    CLASS
      NAME "150 - 200 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 150.0 AND [pixel] < 200.0)
      STYLE
        COLORRANGE 107 5 158 102 0 153
        DATARANGE 150.0 200.0
      END
    END
    
    CLASS
      NAME ">= 200 (mm/h)"
      GROUP "RADARURPPRECIPR-LINEAR"
      EXPRESSION ([pixel] >= 200.0)
      STYLE
        COLORRANGE 102 0 153 102 0 153
        DATARANGE 200.0 1000.0
      END
    END
