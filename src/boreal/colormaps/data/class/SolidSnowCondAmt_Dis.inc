    /* name_en: Snow amount
    name_fr: Quantité de neige
    unit: (cm)  */
    CLASS
      NAME "< 0.1 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] < 0.001)
      STYLE
        OPACITY 0
        COLOR 255 255 255
      END
    END
    
    CLASS
      NAME "0.1 - 0.5 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.001 AND [pixel] < 0.005)
      STYLE
        COLOR 204 242 255
      END
    END
    
    CLASS
      NAME "0.5 - 1 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.005 AND [pixel] < 0.01)
      STYLE
        COLOR 179 218 255
      END
    END
    
    CLASS
      NAME "1 - 2 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.01 AND [pixel] < 0.02)
      STYLE
        COLOR 123 200 255
      END
    END
    
    CLASS
      NAME "2 - 4 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.02 AND [pixel] < 0.04)
      STYLE
        COLOR 0 153 255
      END
    END
    
    CLASS
      NAME "4 - 5 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.04 AND [pixel] < 0.05)
      STYLE
        COLOR 159 255 128
      END
    END
    
    CLASS
      NAME "5 - 7.5 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.075)
      STYLE
        COLOR 64 255 0
      END
    END
    
    CLASS
      NAME "7.5 - 10 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.075 AND [pixel] < 0.1)
      STYLE
        COLOR 38 153 0
      END
    END
    
    CLASS
      NAME "10 - 15 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.15)
      STYLE
        COLOR 26 102 0
      END
    END
    
    CLASS
      NAME "15 - 20 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.15 AND [pixel] < 0.2)
      STYLE
        COLOR 255 255 77
      END
    END
    
    CLASS
      NAME "20 - 30 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.2 AND [pixel] < 0.3)
      STYLE
        COLOR 255 204 0
      END
    END
    
    CLASS
      NAME "30 - 40 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.3 AND [pixel] < 0.4)
      STYLE
        COLOR 255 163 26
      END
    END
    
    CLASS
      NAME "40 - 50 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.4 AND [pixel] < 0.5)
      STYLE
        COLOR 255 133 51
      END
    END
    
    CLASS
      NAME "50 - 75 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 0.75)
      STYLE
        COLOR 255 0 0
      END
    END
    
    CLASS
      NAME "75 - 100 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 0.75 AND [pixel] < 1)
      STYLE
        COLOR 255 51 153
      END
    END
    
    CLASS
      NAME "100 - 200 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
      STYLE
        COLOR 155 102 255
      END
    END
    
    CLASS
      NAME "> 200 cm"
      GROUP "SolidSnowCondAmt_Dis"
      EXPRESSION ([pixel] >= 2)
      STYLE
        COLOR 102 0 204
      END
    END
