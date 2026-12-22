    CLASSGROUP "SkyState_Dis"
    /* name_en: Sky state
    name_fr: État du ciel */
    CLASS
      NAME "0 - 3 (Sunny / Clear)"
      GROUP "SkyState_Dis"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 3.5)
      STYLE
        COLOR 255 255 255
        OPACITY 0
      END
    END
    
    CLASS
      NAME "4"
      GROUP "SkyState_Dis"
      EXPRESSION ([pixel] >= 3.5 AND [pixel] < 4.5)
      STYLE
        COLOR 204 255 255
      END
    END
    
    CLASS
      NAME "5"
      GROUP "SkyState_Dis"
      EXPRESSION ([pixel] >= 4.5 AND [pixel] < 5.5)
      STYLE
        COLOR 102 254 255
      END
    END
    
    CLASS
      NAME "6"
      GROUP "SkyState_Dis"
      EXPRESSION ([pixel] >= 5.5 AND [pixel] < 6.5)
      STYLE
        COLOR 102 205 255
      END
    END
    
    CLASS
      NAME "7"
      GROUP "SkyState_Dis"
      EXPRESSION ([pixel] >= 6.5 AND [pixel] < 7.5)
      STYLE
        COLOR 51 154 255
      END
    END
    
    CLASS
      NAME "8"
      GROUP "SkyState_Dis"
      EXPRESSION ([pixel] >= 7.5 AND [pixel] < 8.5)
      STYLE
        COLOR 0 103 204
      END
    END
    
    CLASS
      NAME "9"
      GROUP "SkyState_Dis"
      EXPRESSION ([pixel] >= 8.5 AND [pixel] < 9.5)
      STYLE
        COLOR 0 1 255
      END
    END
    
    CLASS
      NAME "10 (Cloudy / Overcast)"
      GROUP "SkyState_Dis"
      EXPRESSION ([pixel] >= 9.5 AND [pixel] < 10.5)
      STYLE
        COLOR 101 0 204
      END
    END
