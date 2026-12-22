    /* name_en: Visibility
    name_fr: Visibilité
    unit: (SM) */
    CLASS
      NAME "<= 0.5"
      GROUP "Visibility_SmokePlume_0.5to270SM_Dis"
      EXPRESSION ([pixel] <= 0.000005 AND [pixel] >= 0.00000054)
      STYLE
        COLOR 0 0 0
      END
    END
    
    CLASS
      NAME "0.5 1"
      GROUP "Visibility_SmokePlume_0.5to270SM_Dis"
      EXPRESSION ([pixel] < 0.00000054 AND [pixel] >= 0.00000027)
      STYLE
        COLOR 250 7 248
      END
    END
    
    CLASS
      NAME "1 2"
      GROUP "Visibility_SmokePlume_0.5to270SM_Dis"
      EXPRESSION ([pixel] < 0.00000027 AND [pixel] >= 0.000000135)
      STYLE
        COLOR 245 15 0
      END
    END
    
    CLASS
      NAME "2 3"
      GROUP "Visibility_SmokePlume_0.5to270SM_Dis"
      EXPRESSION ([pixel] < 0.000000135 AND [pixel] >= 0.00000009)
      STYLE
        COLOR 248 162 21
      END
    END
    
    CLASS
      NAME "3 4"
      GROUP "Visibility_SmokePlume_0.5to270SM_Dis"
      EXPRESSION ([pixel] < 0.00000009 AND [pixel] >= 0.0000000675)
      STYLE
        COLOR 241 244 7
      END
    END
    
    CLASS
      NAME "4 5"
      GROUP "Visibility_SmokePlume_0.5to270SM_Dis"
      EXPRESSION ([pixel] < 0.0000000675 AND [pixel] >= 0.000000056)
      STYLE
        COLOR 13 245 24
      END
    END
    
    CLASS
      NAME "5 6"
      GROUP "Visibility_SmokePlume_0.5to270SM_Dis"
      EXPRESSION ([pixel] < 0.000000056 AND [pixel] >= 0.000000045)
      STYLE
        COLOR 0 254 254
      END
    END
    
    CLASS
      NAME "6 10"
      GROUP "Visibility_SmokePlume_0.5to270SM_Dis"
      EXPRESSION ([pixel] < 0.000000045 AND [pixel] >= 0.000000027)
      STYLE
        COLOR 5 76 238
      END
    END
    
    CLASS
      NAME "10 270"
      GROUP "Visibility_SmokePlume_0.5to270SM_Dis"
      EXPRESSION ([pixel] < 0.000000027 AND [pixel] >= 0.000000001)
      STYLE
        COLOR 201 203 203
      END
    END
    
    CLASS
      NAME "> 270"
      GROUP "Visibility_SmokePlume_0.5to270SM_Dis"
      EXPRESSION ([pixel] < 0.000000001)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END