    /* name_en: Height of snow level
    name_fr: Hauteur du niveau de la neige
    unit: (m) */
    CLASS
      NAME "Aucune Fonte"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= -2.5 AND [pixel] < -1.5)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "Fonte Partielle"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= -1.5 AND [pixel] < 0)
      STYLE
        COLOR 134 136 138
      END
    END
    
    CLASS
      NAME "0 - 50"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 50)
      STYLE
        COLOR 0 0 0
      END
    END
    
    CLASS
      NAME "50 - 100"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 100)
      STYLE
        COLOR 96 0 128
      END
    END
    
    CLASS
      NAME "100 - 200"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 200)
      STYLE
        COLOR 102 0 204
      END
    END
    
    CLASS
      NAME "200 - 300"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 200 AND [pixel] < 300)
      STYLE
        COLOR 139 77 255
      END
    END
    
    CLASS
      NAME "300 - 400"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 300 AND [pixel] < 400)
      STYLE
        COLOR 191 128 255
      END
    END
    
    CLASS
      NAME "400 - 500"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 400 AND [pixel] < 500)
      STYLE
        COLOR 205 179 255
      END
    END
    
    CLASS
      NAME "500 - 600"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 600)
      STYLE
        COLOR 0 0 255
      END
    END
    
    CLASS
      NAME "600 - 700"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 600 AND [pixel] < 700)
      STYLE
        COLOR 50 50 255
      END
    END
    
    CLASS
      NAME "700 - 800"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 700 AND [pixel] < 800)
      STYLE
        COLOR 100 100 255
      END
    END
    
    CLASS
      NAME "800 - 900"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 800 AND [pixel] < 900)
      STYLE
        COLOR 150 150 255
      END
    END
    
    CLASS
      NAME "900 - 1000"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 900 AND [pixel] < 1000)
      STYLE
        COLOR 200 200 255
      END
    END
    
    CLASS
      NAME "1000 - 1100"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 1000 AND [pixel] < 1100)
      STYLE
        COLOR 26 102 0
      END
    END
    
    CLASS
      NAME "1100 - 1200"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 1100 AND [pixel] < 1200)
      STYLE
        COLOR 38 153 0
      END
    END
    
    CLASS
      NAME "1200 - 1300"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 1200 AND [pixel] < 1300)
      STYLE
        COLOR 51 204 51
      END
    END
    
    CLASS
      NAME "1300 - 1400"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 1300 AND [pixel] < 1400)
      STYLE
        COLOR 64 255 0
      END
    END
    
    CLASS
      NAME "1400 - 1500"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 1400 AND [pixel] < 1500)
      STYLE
        COLOR 159 255 128
      END
    END
    
    
    CLASS
      NAME "1500 - 1600"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 1500 AND [pixel] < 1600)
      STYLE
        COLOR 255 255 77
      END
    END
    
    
    CLASS
      NAME "1600 - 1700"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 1600 AND [pixel] < 1700)
      STYLE
        COLOR 255 204 0
      END
    END
    
    
    CLASS
      NAME "1700 - 1800"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 1700 AND [pixel] < 1800)
      STYLE
        COLOR 255 163 26
      END
    END
    
    
    CLASS
      NAME "1800 - 1900"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 1800 AND [pixel] < 1900)
      STYLE
        COLOR 255 133 51
      END
    END
    
    
    CLASS
      NAME "1900 - 2000"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 1900 AND [pixel] < 2000)
      STYLE
        COLOR 230 115 0
      END
    END
    
    
    CLASS
      NAME "2000 - 2100"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 2000 AND [pixel] < 2100)
      STYLE
        COLOR 255 0 0
      END
    END
    
    CLASS
      NAME "2100 - 2200"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 2100 AND [pixel] < 2200)
      STYLE
        COLOR 230 0 0
      END
    END
    
    
    CLASS
      NAME "2200 - 2300"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 2200 AND [pixel] < 2300)
      STYLE
        COLOR 190 000 0
      END
    END
    
    
    CLASS
      NAME "2300 - 2400"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 2300 AND [pixel] < 2400)
      STYLE
        COLOR 128 0 0
      END
    END
    
    
    CLASS
      NAME "2400 - 2500"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 2400 AND [pixel] < 2500)
      STYLE
        COLOR 102 0 0
      END
    END
    
    CLASS
      NAME "> 2500"
      GROUP "SnowHeight_Dis_Fr"
      EXPRESSION ([pixel] >= 2500)
      STYLE
        COLOR 55 0 0
      END
    END
