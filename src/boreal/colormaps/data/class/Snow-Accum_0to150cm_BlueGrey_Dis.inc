    /* name_en: Snow accumulation (10:1)
    name_fr: Neige accumulée (10:1)
    unit: (cm) */
    CLASS
      NAME "0 - 0.2"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 0.0 AND [pixel] < 0.20)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END

    CLASS
      NAME "0.2 - 0.5"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 0.20 AND [pixel] < 0.50)
      STYLE
        COLOR 153 204 254
      END
    END
    
    CLASS
      NAME "0.5 - 2.5"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 0.50 AND [pixel] < 2.50)
      STYLE
        COLOR 0 41 254
      END
    END
    
    CLASS
      NAME "2.5 - 5"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 2.50 AND [pixel] < 5.00)
      STYLE
        COLOR 0 254 101
      END
    END
    
    CLASS
      NAME "5 - 10"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 5.00 AND [pixel] < 10.00)
      STYLE
        COLOR 0 153 0
      END
    END
    
    CLASS
      NAME "10 - 15"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 10.00 AND [pixel] < 15.00)
      STYLE
        COLOR 0 101 0
      END
    END
    
    CLASS
      NAME "15 - 20"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 15.00 AND [pixel] < 20.00)
      STYLE
        COLOR 254 254 46
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 20.00 AND [pixel] < 30.00)
      STYLE
        COLOR 254 153 0
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 30.00 AND [pixel] < 40.00)
      STYLE
        COLOR 254 101 0
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 40.00 AND [pixel] < 50.00)
      STYLE
        COLOR 254 0 0
      END
    END
    
    CLASS
      NAME "50 - 75"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 50.00 AND [pixel] < 75.00)
      STYLE
        COLOR 254 0 153
      END
    END
    
    CLASS
      NAME "75 - 100"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 75.00 AND [pixel] < 100.00)
      STYLE
        COLOR 153 46 204
      END
    END
    
    CLASS
      NAME "100 - 150"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 100.00 AND [pixel] < 150.00)
      STYLE
        COLOR 101 0 153
      END
    END
    
    CLASS
      NAME ">= 150"
      GROUP "Snow-Accum_0to150cm_BlueGrey_Dis"
      EXPRESSION ([pixel] >= 150.00)
      STYLE
        COLOR 153 153 153
      END
    END