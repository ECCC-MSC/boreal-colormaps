    CLASSGROUP "LandSurfaceEvapAmount"
    /* name_en: Evaporation accumulation
    name_fr: Accumulation de l'évaporation
    unit: (mm) */
   CLASS
      NAME "< 0 mm"
      GROUP "LandSurfaceEvapAmount"
      EXPRESSION ([pixel] < 0)
      STYLE
        COLOR 140 081 010
      END
    END
    CLASS
      NAME "0 5 mm"
      GROUP "LandSurfaceEvapAmount"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 5)
      STYLE
        COLOR 191 129 045
      END
    END
    CLASS
      NAME "5 10 mm"
      GROUP "LandSurfaceEvapAmount"
      EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
      STYLE
        COLOR 223 194 125
      END
    END
    CLASS
      NAME "10 15 mm"
      GROUP "LandSurfaceEvapAmount"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 15)
      STYLE
        COLOR 246 232 195
      END
    END
    CLASS
      NAME "15 20 mm"
      GROUP "LandSurfaceEvapAmount"
      EXPRESSION ([pixel] >= 15 AND [pixel] < 20)
      STYLE
        COLOR 245 245 245
      END
    END
    CLASS
      NAME "20 25 mm"
      GROUP "LandSurfaceEvapAmount"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 25)
      STYLE
        COLOR 199 234 229
      END
    END
    CLASS
      NAME "25 30 mm"
      GROUP "LandSurfaceEvapAmount"
      EXPRESSION ([pixel] >= 25 AND [pixel] < 30)
      STYLE
        COLOR 128 205 193
      END
    END
    CLASS
      NAME "30 35 mm"
      GROUP "LandSurfaceEvapAmount"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 35)
      STYLE
        COLOR 053 151 143
      END
    END
    CLASS
      NAME "> 35 mm"
      GROUP "LandSurfaceEvapAmount"
      EXPRESSION ([pixel] >= 35)
      STYLE
        COLOR 001 102 094
      END
    END