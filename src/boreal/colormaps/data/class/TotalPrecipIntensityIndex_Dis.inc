    CLASSGROUP "TotalPrecipIntensityIndex_Dis"
    /* name_en: Total precipitation intensity index
    name_fr: Indice d'intensité des précipitations totales */
    CLASS
      NAME "No Intensity"
      GROUP "TotalPrecipIntensityIndex_Dis"
      EXPRESSION ([pixel] < 0.5)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "Low Intensity"
      GROUP "TotalPrecipIntensityIndex_Dis"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1.5)
      STYLE
        COLOR 44 230 0
      END
    END
    
    CLASS
      NAME "Moderate Intensity"
      GROUP "TotalPrecipIntensityIndex_Dis"
      EXPRESSION ([pixel] >= 1.5 AND [pixel] < 2.5)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "High Intensity"
      GROUP "TotalPrecipIntensityIndex_Dis"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 3.5)
      STYLE
        COLOR 255 128 0
      END
    END
    
