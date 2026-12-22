    CLASSGROUP "PotentialVorticityUnit"
    /* name_en: Pressure
    name_fr: Pression
    unit: (mb) */
    CLASS
      NAME "50 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] < 7500)
      STYLE
        COLORRANGE 0 0 180 5 5 230
        DATARANGE 0.0 7500.0
      END
    END
    
    CLASS
      NAME "100 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 7500 AND [pixel] < 12500)
      STYLE
        COLORRANGE 5 5 230 0 48 255
        DATARANGE 7500.0 12500.0
      END
    END
    
    CLASS
      NAME "150 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 12500 AND [pixel] < 17500)
      STYLE
        COLORRANGE 0 48 255 0 132 255
        DATARANGE 12500.0 17500.0
      END
    END
    
    CLASS
      NAME "200 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 17500 AND [pixel] < 22500)
      STYLE
        COLORRANGE 0 132 255 0 208 251
        DATARANGE 17500.0 22500.0
      END
    END
    
    CLASS
      NAME "250 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 22500 AND [pixel] < 27500)
      STYLE
        COLORRANGE 0 208 251 24 253 229
        DATARANGE 22500.0 27500.0
      END
    END
    
    CLASS
      NAME "300 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 27500 AND [pixel] < 32500)
      STYLE
        COLORRANGE 24 253 229 90 255 166
        DATARANGE 27500.0 32500.0
      END
    END
    
    CLASS
      NAME "350 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 32500 AND [pixel] < 37500)
      STYLE
        COLORRANGE 90 255 166 151 255 103
        DATARANGE 32500.0 37500.0
      END
    END
    
    CLASS
      NAME "400 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 37500 AND [pixel] < 42500)
      STYLE
        COLORRANGE 151 255 103 228 253 34
        DATARANGE 37500.0 42500.0
      END
    END
    
    CLASS
      NAME "450 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 42500 AND [pixel] < 47500)
      STYLE
        COLORRANGE 228 253 34 253 231 0
        DATARANGE 42500.0 47500.0
      END
    END
    
    CLASS
      NAME "500 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 47500 AND [pixel] < 52500)
      STYLE
        COLORRANGE 253 231 0 255 165 0
        DATARANGE 47500.0 52500.0
      END
    END
    
    CLASS
      NAME "550 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 52500 AND [pixel] < 57500)
      STYLE
        COLORRANGE 255 165 0 252 101 0
        DATARANGE 52500.0 57500.0
      END
    END
    
    CLASS
      NAME "600 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 57500 AND [pixel] < 62500)
      STYLE
        COLORRANGE 252 101 0 254 33 0
        DATARANGE 57500.0 62500.0
      END
    END
    
    CLASS
      NAME "650 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 62500 AND [pixel] < 67500)
      STYLE
        COLORRANGE 254 33 0 232 0 0
        DATARANGE 62500.0 67500.0
      END
    END
    
    CLASS
      NAME "700 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 67500 AND [pixel] < 72500)
      STYLE
        COLORRANGE 232 0 0 174 0 0
        DATARANGE 67500.0 72500.0
      END
    END
    
    CLASS
      NAME "750 mb"
      GROUP "PotentialVorticityUnit"
      EXPRESSION ([pixel] >= 72500)
      STYLE
        COLORRANGE 174 0 0 127 0 0
        DATARANGE 72500.0 100000.0
      END
    END