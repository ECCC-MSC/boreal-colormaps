    /* name_en: Height above geoide
    name_fr: Hauteur par rapport au géoide
    unit: (m) */
    CLASS
      NAME "-50 -30"
      GROUP "SeaSfcHeight_Dis"
      EXPRESSION ([pixel] >= -50 AND [pixel] < -30)
      STYLE
        COLOR 59 14 246
      END
    END
    CLASS
      NAME "-30 -20"
      GROUP "SeaSfcHeight_Dis"
      EXPRESSION ([pixel] >= -30 AND [pixel] < -20)
      STYLE
        COLOR 93 77 246
      END
    END
    CLASS
      NAME "-20 -10"
      GROUP "SeaSfcHeight_Dis"
      EXPRESSION ([pixel] >= -20 AND [pixel] < -10)
      STYLE
        COLOR 134 126 248
      END
    END
    CLASS
      NAME "-10 -5"
      GROUP "SeaSfcHeight_Dis"
      EXPRESSION ([pixel] >= -10 AND [pixel] < -5)
      STYLE
        COLOR 174 170 249
      END
    END
    CLASS
      NAME "-5 0"
      GROUP "SeaSfcHeight_Dis"
      EXPRESSION ([pixel] >= -5 AND [pixel] < 0)
      STYLE
        COLOR 214 212 252
      END
    END
    CLASS
      NAME "0 5"
      GROUP "SeaSfcHeight_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 5)
      STYLE
        COLOR 255 253 253
      END
    END
    CLASS
      NAME "5 10"
      GROUP "SeaSfcHeight_Dis"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLOR 255 213 213
      END
    END
    CLASS
      NAME "10 20"
      GROUP "SeaSfcHeight_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLOR 255 173 171
      END
    END
    CLASS
      NAME "20 30"
      GROUP "SeaSfcHeight_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 255 131 128
      END
    END
    CLASS
      NAME "30 50"
      GROUP "SeaSfcHeight_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 50)
      STYLE
        COLOR 255 91 86
      END
    END
    CLASS
      NAME "> 50"
      GROUP "SeaSfcHeight_Dis"
      EXPRESSION ([pixel] >= 50)
      STYLE
        COLOR 255 56 45
      END
    END
