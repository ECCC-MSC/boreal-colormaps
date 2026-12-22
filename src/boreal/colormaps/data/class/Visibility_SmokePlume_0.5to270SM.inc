    /* name_en: Visibility
    name_fr: Visibilité
    unit: (SM) */
    CLASS
      NAME "<= 0.5"
      GROUP "Visibility_SmokePlume_0.5to270SM"
      EXPRESSION ([pixel] <= 0.000005 AND [pixel] >= 0.00000054)
      STYLE
        COLORRANGE 0 0 0 0 0 0
        DATARANGE 0.00000054 0.000005
      END
    END
    
    CLASS
      NAME "0.5 1"
      GROUP "Visibility_SmokePlume_0.5to270SM"
      EXPRESSION ([pixel] < 0.00000054 AND [pixel] >= 0.00000027)
      STYLE
        COLORRANGE 250 7 248 245 15 0
        DATARANGE 0.00000027 0.00000054
      END
    END
    
    CLASS
      NAME "1 2"
      GROUP "Visibility_SmokePlume_0.5to270SM"
      EXPRESSION ([pixel] < 0.00000027 AND [pixel] >= 0.000000135)
      STYLE
        COLORRANGE 245 15 0 248 162 21
        DATARANGE 0.000000135 0.00000027
      END
    END
    
    CLASS
      NAME "2 3"
      GROUP "Visibility_SmokePlume_0.5to270SM"
      EXPRESSION ([pixel] < 0.000000135 AND [pixel] >= 0.00000009)
      STYLE
        COLORRANGE 248 162 21 241 244 7
        DATARANGE 0.00000009 0.000000135
      END
    END
    
    CLASS
      NAME "3 4"
      GROUP "Visibility_SmokePlume_0.5to270SM"
      EXPRESSION ([pixel] < 0.00000009 AND [pixel] >= 0.0000000675)
      STYLE
        COLORRANGE 241 244 7 13 245 24
        DATARANGE 0.0000000675 0.00000009
      END
    END
    
    CLASS
      NAME "4 5"
      GROUP "Visibility_SmokePlume_0.5to270SM"
      EXPRESSION ([pixel] < 0.0000000675 AND [pixel] >= 0.000000056)
      STYLE
        COLORRANGE 13 245 24 0 254 254
        DATARANGE 0.000000056 0.0000000675
      END
    END
    
    CLASS
      NAME "5 6"
      GROUP "Visibility_SmokePlume_0.5to270SM"
      EXPRESSION ([pixel] < 0.000000056 AND [pixel] >= 0.000000045)
      STYLE
        COLORRANGE 0 254 254 5 76 238
        DATARANGE 0.000000045 0.000000056
      END
    END
    
    CLASS
      NAME "6 10"
      GROUP "Visibility_SmokePlume_0.5to270SM"
      EXPRESSION ([pixel] < 0.000000045 AND [pixel] >= 0.000000027)
      STYLE
        COLORRANGE 5 76 238 201 203 203
        DATARANGE 0.000000027 0.000000045
      END
    END
    
    CLASS
      NAME "10 270"
      GROUP "Visibility_SmokePlume_0.5to270SM"
      EXPRESSION ([pixel] < 0.000000027 AND [pixel] >= 0.000000001)
      STYLE
        COLORRANGE 201 203 203 255 255 255
        DATARANGE 0.000000001 0.000000027
      END
    END
    
    CLASS
      NAME "> 270"
      GROUP "Visibility_SmokePlume_0.5to270SM"
      EXPRESSION ([pixel] < 0.000000001)
      STYLE
        COLORRANGE 255 255 255 255 255 255
        OPACITY 0
        DATARANGE  0.000000000001 0.000000001
      END
    END