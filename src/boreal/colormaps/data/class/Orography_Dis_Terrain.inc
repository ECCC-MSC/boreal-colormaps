    /* name_en: Orography
    name_fr: Orographie
    unit: (m) */
    CLASS
      NAME "0 - 200"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] < 200)
      STYLE
        COLOR 48 56 158
      END
    END
    
    CLASS
      NAME "200 - 350"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 200 AND [pixel] < 350)
      STYLE
        COLOR 39 75 177
      END
    END
    
    CLASS
      NAME "350 - 500"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 350 AND [pixel] < 500)
      STYLE
        COLOR 22 107 209
      END
    END
    
    CLASS
      NAME "500 - 650"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 650)
      STYLE
        COLOR 2 147 249
      END
    END
    
    CLASS
      NAME "650 - 800"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 650 AND [pixel] < 800)
      STYLE
        COLOR 0 177 178
      END
    END
    
    CLASS
      NAME "800 - 1000"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 800 AND [pixel] < 1000)
      STYLE
        COLOR 0 203 102
      END
    END
    
    CLASS
      NAME "1000 - 1500"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 1500)
      STYLE
        COLOR 84 220 118
      END
    END
    
    CLASS
      NAME "1500 - 2000"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 1500 AND [pixel] < 2000)
      STYLE
        COLOR 160 235 133
      END
    END
    
    CLASS
      NAME "2000 - 2500"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 2000 AND [pixel] < 2500)
      STYLE
        COLOR 225 249 147
      END
    END
    
    CLASS
      NAME "2500 - 3000"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 2500 AND [pixel] < 3000)
      STYLE
        COLOR 254 252 151
      END
    END
    
    CLASS
      NAME "3000 - 4000"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 3000 AND [pixel] < 4000)
      STYLE
        COLOR 166 141 103
      END
    END
    
    CLASS
      NAME "4000 - 5000"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 4000 AND [pixel] < 5000)
      STYLE
        COLOR 146 115 94
      END
    END
    
    CLASS
      NAME "> 5000"
      GROUP "Orography_Dis_Terrain"
      EXPRESSION ([pixel] >= 5000)
      STYLE
        COLOR 128 92 85
      END
    END
