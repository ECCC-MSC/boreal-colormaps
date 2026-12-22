    /* name_en: Land/water proportion
    name_fr: Proportion terre/eau */
    CLASS
      NAME "Eau"
      GROUP "LandWater-Proportion_Dis_Fr"
      EXPRESSION ([pixel] < 0.25)
      STYLE
        COLOR 0 153 255
      END
    END
    
    CLASS
      NAME "0.25 - 0.5"
      GROUP "LandWater-Proportion_Dis_Fr"
      EXPRESSION ([pixel] >= 0.25 AND [pixel] < 0.5)
      STYLE
        COLOR 140 213 255
      END
    END
    
    
    CLASS
      NAME "0.5 - 0.75"
      GROUP "LandWater-Proportion_Dis_Fr"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 0.75)
      STYLE
        COLOR 3 233 3
      END
    END
    
    
    
    CLASS
      NAME "Terre"
      GROUP "LandWater-Proportion_Dis_Fr"
      EXPRESSION ([pixel] >= 0.75)
      STYLE
        COLOR 0 128 0
      END
    END
