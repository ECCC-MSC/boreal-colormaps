    /* name_en: Reflectivity
    name_fr: Réflectivité
    unit: (dBZ) */
    CLASS
      NAME "7 - 23 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 7 AND [pixel] < 23)
      STYLE
        COLORRANGE 153 204 255 0 163 239
        DATARANGE 7 23
      END
    END
    
    CLASS
      NAME "23 - 28 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 23 AND [pixel] < 28)
      STYLE
        COLORRANGE 0 163 239 0 246 84
        DATARANGE 23 28
      END
    END
    
    CLASS
      NAME "28 - 33 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 28 AND [pixel] < 33)
      STYLE
        COLORRANGE 0 246 84 0 196 0
        DATARANGE 28 33
      END
    END
    
    CLASS
      NAME "33 - 36.5 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 33 AND [pixel] <36.5)
      STYLE
        COLORRANGE 0 196 0 0 140 0
        DATARANGE 33 36.5
      END
    END
    
    CLASS
      NAME "36.5 - 40 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 36.5 AND [pixel] < 40)
      STYLE
        COLORRANGE 0 140 0 89 155 17
        DATARANGE 36.5 40
      END
    END
    
    CLASS
      NAME "40 - 42.5 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 42.5)
      STYLE
        COLORRANGE 89 155 17 255 232 28
        DATARANGE 40 42.5
      END
    END
    
    CLASS
      NAME "42.5 - 45 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 42.5 AND [pixel] < 45)
      STYLE
        COLORRANGE 255 232 28 255 175 0
        DATARANGE 42.5 45
      END
    END
    
    CLASS
      NAME "45 - 47.5 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 45 AND [pixel] < 47.5)
      STYLE
        COLORRANGE 255 175 0 255 119 0
        DATARANGE 45 47.5
      END
    END
    
    CLASS
      NAME "47.5 - 50 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 47.5 AND [pixel] < 50.0)
      STYLE
        COLORRANGE 255 119 0 255 25 0
        DATARANGE 47.5 50
      END
    END
    
    CLASS
      NAME "50 - 52.5 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 50.0 AND [pixel] < 52.5)
      STYLE
        COLORRANGE 255 25 0 255 1 129
        DATARANGE 50 52.5
      END
    END
    
    CLASS
      NAME "52.5 - 55 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 52.5 AND [pixel] < 55)
      STYLE
        COLORRANGE 255 1 129 170 42 195
        DATARANGE 52.5 55
      END
    END
    
    CLASS
      NAME "55 - 57.5 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 55 AND [pixel] < 57.5)
      STYLE
        COLORRANGE 170 42 195 107 5 158
        DATARANGE 55 57.5
      END
    END
    
    CLASS
      NAME "57.5 - 60 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 57.5 AND [pixel] < 60)
      STYLE
        COLORRANGE 107 5 158 102 0 153
        DATARANGE 57.5 60
      END
    END
    
    CLASS
      NAME ">= 60 (dBZ)"
      GROUP "Radar-dBZ"
      EXPRESSION ([pixel] >= 60)
      STYLE
        COLORRANGE 102 0 153 102 0 153
        DATARANGE 60 100
      END
    END
