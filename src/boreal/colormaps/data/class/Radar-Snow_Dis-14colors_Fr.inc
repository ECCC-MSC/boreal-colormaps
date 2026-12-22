    /* name_en: Precipitation rate
    name_fr: Taux de précipitation
    unit: (cm/h) */
    CLASS
      NAME "Non détecté"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (0 <= [pixel] AND [pixel] < 0.1)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    CLASS
      NAME "0,1 - 0,2 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (0.1 <= [pixel] AND [pixel] < 0.2)
      STYLE
        COLOR 153 204 255
      END
    END
    CLASS
      NAME "0,2 - 0,3 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (0.2 <= [pixel] AND [pixel] < 0.3)
      STYLE
        COLOR 000 153 255
      END
    END
    CLASS
      NAME "0,3 - 0,5 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (0.3 <= [pixel] AND [pixel] < 0.5)
      STYLE
        COLOR 000 255 102
      END
    END
    CLASS
      NAME "0,5 - 0,75 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (0.5 <= [pixel] AND [pixel] < 0.75)
      STYLE
        COLOR 000 204 000
      END
    END
    CLASS
      NAME "0,75 - 1,0 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (0.75 <= [pixel] AND [pixel] < 1.0)
      STYLE
        COLOR 000 153 000
      END
    END
    CLASS
      NAME "1,0 - 1,5 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (1.0 <= [pixel] AND [pixel] < 1.5)
      STYLE
        COLOR 000 102 000
      END
    END
    CLASS
      NAME "1,5 - 2,0 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (1.5 <= [pixel] AND [pixel] < 2.0)
      STYLE
        COLOR 255 255 0
      END
    END
    CLASS
      NAME "2,0 - 3,0 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (2.0 <= [pixel] AND [pixel] < 3.0)
      STYLE
        COLOR 255 204 000
      END
    END
    CLASS
      NAME "3,0 - 4,0 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (3.0 <= [pixel] AND [pixel] < 4.0)
      STYLE
        COLOR 255 153 000
      END
    END
    CLASS
      NAME "4,0 - 5,0 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (4.0 <= [pixel] AND [pixel] < 5.0)
      STYLE
        COLOR 255 102 000
      END
    END
    CLASS
      NAME "5,0 - 7,5 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (5.0 <= [pixel] AND [pixel] < 7.5)
      STYLE
        COLOR 255 000 000
      END
    END
    CLASS
      NAME "7,5 - 10,0 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (7.5 <= [pixel] AND [pixel] < 10.0)
      STYLE
        COLOR 255 002 153
      END
    END
    CLASS
      NAME "10,0 - 20,0 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (10.0 <= [pixel] AND [pixel] < 20.0)
      STYLE
        COLOR 153 051 204
      END
    END
    CLASS
      NAME ">= 20,0 (cm/h)"
      GROUP "Radar-Snow_Dis-14colors_Fr"
      EXPRESSION (20.0 <= [pixel])
      STYLE
        COLOR 102 000 153
      END
    END
