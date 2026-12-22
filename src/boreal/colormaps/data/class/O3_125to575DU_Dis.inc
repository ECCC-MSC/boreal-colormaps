    /* name_en: Total column integrated ozone
    name_fr: Colonne totale d'ozone intégré
    unit: (DU) */
    CLASS
      NAME "< 125"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] < 125)
      STYLE
        COLOR 230 0 254
      END
    END
    CLASS
      NAME "125 - 150"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 125 AND [pixel] < 150)
      STYLE
        COLOR 170 0 230
      END
    END
    CLASS
      NAME "150 - 175"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 150 AND [pixel] < 175)
      STYLE
        COLOR 133 0 169
      END
    END
    CLASS
      NAME "175 - 200"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 175 AND [pixel] < 200)
      STYLE
        COLOR 75 0 116
      END
    END
    CLASS
      NAME "200 - 225"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 200 AND [pixel] < 225)
      STYLE
        COLOR 0 0 171
      END
    END
    CLASS
      NAME "225 - 250"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 225 AND [pixel] < 250)
      STYLE
        COLOR 0 16 225
      END
    END
    CLASS
      NAME "250 - 275"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 250 AND [pixel] < 275)
      STYLE
        COLOR 0 103 255
      END
    END
    CLASS
      NAME "275 - 300"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 275 AND [pixel] < 300)
      STYLE
        COLOR 0 181 255
      END
    END
    CLASS
      NAME "300 - 325"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 300 AND [pixel] < 325)
      STYLE
        COLOR 0 255 255
      END
    END
    CLASS
      NAME "325 - 350"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 325 AND [pixel] < 350)
      STYLE
        COLOR 0 255 176
      END
    END
    CLASS
      NAME "350 - 375"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 350 AND [pixel] < 375)
      STYLE
        COLOR 156 255 99
      END
    END
    CLASS
      NAME "375 - 400"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 375 AND [pixel] < 400)
      STYLE
        COLOR 235 255 11
      END
    END
    CLASS
      NAME "400 - 425"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 400 AND [pixel] < 425)
      STYLE
        COLOR 255 200 0
      END
    END
    CLASS
      NAME "425 - 450"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 425 AND [pixel] < 450)
      STYLE
        COLOR 255 120 0
      END
    END
    CLASS
      NAME "450 - 475"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 450 AND [pixel] < 475)
      STYLE
        COLOR 255 38 0
      END
    END
    CLASS
      NAME "475 - 500"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 475 AND [pixel] < 500)
      STYLE
        COLOR 216 0 0
      END
    END
    CLASS
      NAME "500 - 525"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 525)
      STYLE
        COLOR 176 0 0
      END
    END
    CLASS
      NAME "525 - 550"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 525 AND [pixel] < 550)
      STYLE
        COLOR 133 0 169
      END
    END
    CLASS
      NAME "550 - 575"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 550 AND [pixel] < 575)
      STYLE
        COLOR 170 0 231
      END
    END
    CLASS
      NAME " >= 575"
      GROUP "O3_125to575DU_Dis"
      EXPRESSION ([pixel] >= 575)
      STYLE
        COLOR 206 98 206
      END
    END