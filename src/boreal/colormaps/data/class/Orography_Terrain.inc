    CLASSGROUP "Orography_Terrain"
    /* name_en: Orography
    name_fr: Orographie
    unit: (m) */
    CLASS
      NAME "0 - 200"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] < 200)
      STYLE
        COLORRANGE 48 56 158 39 75 177
        DATARANGE 0.0 200.0
      END
    END
    
    CLASS
      NAME "200 - 350"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 200 AND [pixel] < 350)
      STYLE
        COLORRANGE 39 75 177 22 107 209
        DATARANGE 200.0 350.0
      END
    END
    
    CLASS
      NAME "350 - 500"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 350 AND [pixel] < 500)
      STYLE
        COLORRANGE 22 107 209 2 147 249
        DATARANGE 350.0 500.0
      END
    END
    
    CLASS
      NAME "500 - 650"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 650)
      STYLE
        COLORRANGE 2 147 249 0 177 178
        DATARANGE 500.0 650.0
      END
    END
    
    CLASS
      NAME "650 - 800"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 650 AND [pixel] < 800)
      STYLE
        COLORRANGE 0 177 178 0 203 102
        DATARANGE 650.0 800.0
      END
    END
    
    CLASS
      NAME "800 - 1000"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 800 AND [pixel] < 1000)
      STYLE
        COLORRANGE 0 203 102 84 220 118
        DATARANGE 800.0 1000.0
      END
    END
    
    CLASS
      NAME "1000 - 1500"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 1500)
      STYLE
        COLORRANGE 84 220 118 160 235 133
        DATARANGE 1000.0 1500.0
      END
    END
    
    CLASS
      NAME "1500 - 2000"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 1500 AND [pixel] < 2000)
      STYLE
        COLORRANGE 160 235 133 225 249 147
        DATARANGE 1500.0 2000.0
      END
    END
    
    CLASS
      NAME "2000 - 2500"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 2000 AND [pixel] < 2500)
      STYLE
        COLORRANGE 225 249 147 254 252 151
        DATARANGE 2000.0 2500.0
      END
    END
    
    CLASS
      NAME "2500 - 3000"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 2500 AND [pixel] < 3000)
      STYLE
        COLORRANGE 254 252 151 166 141 103
        DATARANGE 2500.0 3000.0
      END
    END
    
    CLASS
      NAME "3000 - 4000"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 3000 AND [pixel] < 4000)
      STYLE
        COLORRANGE 166 141 103 146 115 94
        DATARANGE 3000.0 4000.0
      END
    END
    
    CLASS
      NAME "4000 - 5000"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 4000 AND [pixel] < 5000)
      STYLE
        COLORRANGE 146 115 94 128 92 85
        DATARANGE 4000.0 5000.0
      END
    END
    
    CLASS
      NAME "> 5000"
      GROUP "Orography_Terrain"
      EXPRESSION ([pixel] >= 5000)
      STYLE
        COLORRANGE 128 92 85 89 65 60
        DATARANGE 5000.0 10000.0
      END
    END
