    /* name_en: Sea surface height
    name_fr: Hauteur de la surface de la mer
    unit: (m) */
    CLASS
      NAME "< -9.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION ([pixel] < -9.0)
      STYLE
        COLORRANGE 0 0 85 0 0 85
        DATARANGE -20.0 -9.0
      END
    END
    CLASS
      NAME "-9.0 -8.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-9.0 <= [pixel] AND [pixel] < -8.0)
      STYLE
        COLORRANGE 0 0 85 0 0 124
        DATARANGE -9.0 -8.0
      END
    END
    CLASS
      NAME "-8.0 -7.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-8.0 <= [pixel] AND [pixel] < -7.0)
      STYLE
        COLORRANGE 0 0 124 0 54 150
        DATARANGE -8.0 -7.0
      END
    END
    CLASS
      NAME "-7.0 -6.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-7.0 <= [pixel] AND [pixel] < -6.0)
      STYLE
        COLORRANGE 0 54 150 0 82 150
        DATARANGE -7.0 -6.0
      END
    END
    CLASS
      NAME "-6.0 -5.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-6.0 <= [pixel] AND [pixel] < -5.0)
      STYLE
        COLORRANGE 0 82 150 0 104 136
        DATARANGE -6.0 -5.0
      END
    END
    CLASS
      NAME "-5.0 -4.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-5.0 <= [pixel] AND [pixel] < -4.5)
      STYLE
        COLORRANGE 0 104 136 0 115 129
        DATARANGE -5.0 -4.5
      END
    END
    CLASS
      NAME "-4.5 -4.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-4.5 <= [pixel] AND [pixel] < -4.0)
      STYLE
        COLORRANGE 0 115 129 0 124 124
        DATARANGE -4.5 -4.0
      END
    END
    CLASS
      NAME "-4.0 -3.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-4.0 <= [pixel] AND [pixel] < -3.5)
      STYLE
        COLORRANGE 0 124 124 0 125 118
        DATARANGE -4.0 -3.5
      END
    END
    CLASS
      NAME "-3.5 -3.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-3.5 <= [pixel] AND [pixel] < -3.0)
      STYLE
        COLORRANGE 0 125 118 0 126 110
        DATARANGE -3.5 -3.0
      END
    END
    CLASS
      NAME "-3.0 -2.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-3.0 <= [pixel] AND [pixel] < -2.5)
      STYLE
        COLORRANGE 0 126 110 0 127 100
        DATARANGE -3.0 -2.5
      END
    END
    CLASS
      NAME "-2.5 -2.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-2.5 <= [pixel] AND [pixel] < -2.0)
      STYLE
        COLORRANGE 0 127 100 0 127 87
        DATARANGE -2.5 -2.0
      END
    END
    CLASS
      NAME "-2.0 -1.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-2.0 <= [pixel] AND [pixel] < -1.5)
      STYLE
        COLORRANGE 0 127 87 0 127 72
        DATARANGE -2.0 -1.5
      END
    END
    CLASS
      NAME "-1.5 -1.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-1.5 <= [pixel] AND [pixel] < -1.0)
      STYLE
        COLORRANGE 0 127 72 0 126 55
        DATARANGE -1.5 -1.0
      END
    END
    CLASS
      NAME "-1.0 -0.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-1.0 <= [pixel] AND [pixel] < -0.5)
      STYLE
        COLORRANGE 0 126 55 0 125 35
        DATARANGE -1.0 -0.5
      END
    END
    CLASS
      NAME "-0.5 0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (-0.5 <= [pixel] AND [pixel] < 0)
      STYLE
        COLORRANGE 0 125 35 0 124 0
        DATARANGE -0.5 0
      END
    END
    CLASS
      NAME "0 0.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (0 <= [pixel] AND [pixel] < 0.5)
      STYLE
        COLORRANGE 0 124 0 38 124 0
        DATARANGE 0 0.5
      END
    END
    CLASS
      NAME "0.5 1.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (0.5 <= [pixel] AND [pixel] < 1.0)
      STYLE
        COLORRANGE 38 124 0 57 125 0
        DATARANGE 0.5 1.0
      END
    END
    CLASS
      NAME "1.0 1.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (1.0 <= [pixel] AND [pixel] < 1.5)
      STYLE
        COLORRANGE 57 125 0 72 125 0
        DATARANGE 1.0 1.5
      END
    END
    CLASS
      NAME "1.5 2.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (1.5 <= [pixel] AND [pixel] < 2.0)
      STYLE
        COLORRANGE 72 125 0 84 125 0
        DATARANGE 1.5 2.0
      END
    END
    CLASS
      NAME "2.0 2.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (2.0 <= [pixel] AND [pixel] < 2.5)
      STYLE
        COLORRANGE 84 125 0 95 125 0
        DATARANGE 2.0 2.5
      END
    END
    CLASS
      NAME "2.5 3.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (2.5 <= [pixel] AND [pixel] <= 3.0)
      STYLE
        COLORRANGE 95 125 0 106 125 0
        DATARANGE 2.5 3.0
      END
    END
    CLASS
      NAME "3.0 3.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (3.0 <= [pixel] AND [pixel] <= 3.5)
      STYLE
        COLORRANGE 106 125 0 115 124 0
        DATARANGE 3.0 3.5
      END
    END
    CLASS
      NAME "3.5 4.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (3.5 <= [pixel] AND [pixel] <= 4.0)
      STYLE
        COLORRANGE 115 124 0 124 124 0
        DATARANGE 3.5 4.0
      END
    END
    CLASS
      NAME "4.0 4.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (4.0 <= [pixel] AND [pixel] <= 4.5)
      STYLE
        COLORRANGE 124 124 0 127 112 0
        DATARANGE 4.0 4.5
      END
    END
    CLASS
      NAME "4.5 5.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (4.5 <= [pixel] AND [pixel] <= 5.0)
      STYLE
        COLORRANGE 127 112 0 130 100 0
        DATARANGE 4.5 5.0
      END
    END
    CLASS
      NAME "5.0 6.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (5.0 <= [pixel] AND [pixel] <= 6.0)
      STYLE
        COLORRANGE 130 100 0 132 74 0
        DATARANGE 5.0 6.0
      END
    END
    CLASS
      NAME "6.0 7.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (6.0 <= [pixel] AND [pixel] <= 7.0)
      STYLE
        COLORRANGE 132 74 0 130 46 0
        DATARANGE 6.0 7.0
      END
    END
    CLASS
      NAME "7.0 8.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (7.0 <= [pixel] AND [pixel] <= 8.0)
      STYLE
        COLORRANGE 130 46 0 124 0 0
        DATARANGE 7.0 8.0
      END
    END
    CLASS
      NAME "8.0 9.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION (8.0 <= [pixel] AND [pixel] <= 9.0)
      STYLE
        COLORRANGE 124 0 0 90 0 0
        DATARANGE 8.0 9.0
      END
    END
    CLASS
      NAME "> 9.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE"
      EXPRESSION ([pixel] > 9.0 AND [pixel] < 10000.0)
      STYLE
        COLORRANGE 90 0 0 90 0 0
        DATARANGE 9.0 20.0
      END
    END
