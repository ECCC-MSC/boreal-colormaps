    /* name_en: Total precipitation intensity index
    name_fr: Indice d'intensité des précipitations totales */
    CLASS
      NAME "Aucune Intensité"
      GROUP "TotalPrecipIntensityIndex_Dis_Fr"
      EXPRESSION ([pixel] < 0.5)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "Intensité Faible"
      GROUP "TotalPrecipIntensityIndex_Dis_Fr"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1.5)
      STYLE
        COLOR 44 230 0
      END
    END
    
    CLASS
      NAME "Intensité Modérée"
      GROUP "TotalPrecipIntensityIndex_Dis_Fr"
      EXPRESSION ([pixel] >= 1.5 AND [pixel] < 2.5)
      STYLE
        COLOR 255 255 0
      END
    END
    
    CLASS
      NAME "Intensité Élevée"
      GROUP "TotalPrecipIntensityIndex_Dis_Fr"
      EXPRESSION ([pixel] >= 2.5 AND [pixel] < 3.5)
      STYLE
        COLOR 255 128 0
      END
    END
    
