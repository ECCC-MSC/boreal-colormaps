    /* name_en: Ventilation index
    name_fr: Indice de ventilation
    */
    CLASS
      NAME "0 - 10"
      GROUP "VentilationIndex_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 10)
      STYLE
        COLOR 255 255 204
      END
    END
    
    CLASS
      NAME "10 - 20"
      GROUP "VentilationIndex_Dis"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLOR 255 239 165
      END
    END
    
    CLASS
      NAME "20 - 30"
      GROUP "VentilationIndex_Dis"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 30)
      STYLE
        COLOR 254 222 128
      END
    END
    
    CLASS
      NAME "30 - 40"
      GROUP "VentilationIndex_Dis"
      EXPRESSION ([pixel] >= 30 AND [pixel] < 40)
      STYLE
        COLOR 254 191 90
      END
    END
    
    CLASS
      NAME "40 - 50"
      GROUP "VentilationIndex_Dis"
      EXPRESSION ([pixel] >= 40 AND [pixel] < 50)
      STYLE
        COLOR 253 158 67
      END
    END
    
    CLASS
      NAME "50 - 60"
      GROUP "VentilationIndex_Dis"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 60)
      STYLE
        COLOR 253 114 52
      END
    END
    
    CLASS
      NAME "60 - 70"
      GROUP "VentilationIndex_Dis"
      EXPRESSION ([pixel] >= 60 AND [pixel] < 70)
      STYLE
        COLOR 244 61 37
      END
    END
    
    CLASS
      NAME "70 - 80"
      GROUP "VentilationIndex_Dis"
      EXPRESSION ([pixel] >= 70 AND [pixel] < 80)
      STYLE
        COLOR 219 20 30
      END
    END
    
    CLASS
      NAME "80 - 90"
      GROUP "VentilationIndex_Dis"
      EXPRESSION ([pixel] >= 80 AND [pixel] < 90)
      STYLE
        COLOR 183 0 38
      END
    END
    
    CLASS
      NAME "90 - 100"
      GROUP "VentilationIndex_Dis"
      EXPRESSION ([pixel] >= 90 AND [pixel] <= 100)
      STYLE
        COLOR 128 0 38
      END
    END
