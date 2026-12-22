    /* name_en: Sea surface height
    name_fr: Hauteur de la surface de la mer
    unit: (m) */
    CLASS
      NAME "< -9.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION ([pixel] < -9.0)
      STYLE
        COLORRANGE 45 50 90 45 50 90
        DATARANGE -20.0 -9.0
      END
    END
    CLASS
      NAME "-9.0 -8.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-9.0 <= [pixel] AND [pixel] < -8.0)
      STYLE
        COLORRANGE 45 50 90 45 75 142
        DATARANGE -9.0 -8.0
      END
    END
    CLASS
      NAME "-8.0 -7.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-8.0 <= [pixel] AND [pixel] < -7.0)
      STYLE
        COLORRANGE 45 75 142 0 90 154
        DATARANGE -8.0 -7.0
      END
    END
    CLASS
      NAME "-7.0 -6.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-7.0 <= [pixel] AND [pixel] < -6.0)
      STYLE
        COLORRANGE 0 90 154 0 104 163
        DATARANGE -7.0 -6.0
      END
    END
    CLASS
      NAME "-6.0 -5.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-6.0 <= [pixel] AND [pixel] < -5.0)
      STYLE
        COLORRANGE 0 104 163 0 117 168
        DATARANGE -6.0 -5.0
      END
    END
    CLASS
      NAME "-5.0 -4.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-5.0 <= [pixel] AND [pixel] < -4.5)
      STYLE
        COLORRANGE 0 117 168 0 130 169
        DATARANGE -5.0 -4.5
      END
    END
    CLASS
      NAME "-4.5 -4.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-4.5 <= [pixel] AND [pixel] < -4.0)
      STYLE
        COLORRANGE 0 130 169 0 142 168
        DATARANGE -4.5 -4.0
      END
    END
    CLASS
      NAME "-4.0 -3.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-4.0 <= [pixel] AND [pixel] < -3.5)
      STYLE
        COLORRANGE 0 142 168 0 154 164
        DATARANGE -4.0 -3.5
      END
    END
    CLASS
      NAME "-3.5 -3.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-3.5 <= [pixel] AND [pixel] < -3.0)
      STYLE
        COLORRANGE 0 154 164 0 165 159
        DATARANGE -3.5 -3.0
      END
    END
    CLASS
      NAME "-3.0 -2.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-3.0 <= [pixel] AND [pixel] < -2.5)
      STYLE
        COLORRANGE 0 165 159 57 175 153
        DATARANGE -3.0 -2.5
      END
    END
    CLASS
      NAME "-2.5 -2.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-2.5 <= [pixel] AND [pixel] < -2.0)
      STYLE
        COLORRANGE 57 175 153 94 185 148
        DATARANGE -2.5 -2.0
      END
    END
    CLASS
      NAME "-2.0 -1.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-2.0 <= [pixel] AND [pixel] < -1.5)
      STYLE
        COLORRANGE 94 185 148 126 194 144
        DATARANGE -2.0 -1.5
      END
    END
    CLASS
      NAME "-1.5 -1.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-1.5 <= [pixel] AND [pixel] < -1.0)
      STYLE
        COLORRANGE 126 194 144 156 202 142
        DATARANGE -1.5 -1.0
      END
    END
    CLASS
      NAME "-1.0 -0.6"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-1.0 <= [pixel] AND [pixel] < -0.6)
      STYLE
        COLORRANGE 156 202 142 185 209 143
        DATARANGE -1.0 -0.6
      END
    END
    CLASS
      NAME "-0.6 -0.2"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-0.6 <= [pixel] AND [pixel] < -0.2)
      STYLE
        COLORRANGE 185 209 143 213 216 148
        DATARANGE -0.6 -0.2
      END
    END
    CLASS
      NAME "-0.2 0.2"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (-0.2 <= [pixel] AND [pixel] < 0.2)
      STYLE
        COLORRANGE 213 216 148 213 216 148
        DATARANGE -0.2 0.2
      END
    END
    CLASS
      NAME "0.2 0.6"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (0.2 <= [pixel] AND [pixel] < 0.6)
      STYLE
        COLORRANGE 213 216 148 208 200 130
        DATARANGE 0.2 0.6
      END
    END
    CLASS
      NAME "0.6 1.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (0.6 <= [pixel] AND [pixel] < 1.0)
      STYLE
        COLORRANGE 208 200 130 203 184 114
        DATARANGE 0.6 1.0
      END
    END
    CLASS
      NAME "1.0 1.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (1.0 <= [pixel] AND [pixel] < 1.5)
      STYLE
        COLORRANGE 203 184 114 198 168 99
        DATARANGE 1.0 1.5
      END
    END
    CLASS
      NAME "1.5 2.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (1.5 <= [pixel] AND [pixel] < 2.0)
      STYLE
        COLORRANGE 198 168 99 193 151 86
        DATARANGE 1.5 2.0
      END
    END
    CLASS
      NAME "2.0 2.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (2.0 <= [pixel] AND [pixel] < 2.5)
      STYLE
        COLORRANGE 193 151 86 187 135 74
        DATARANGE 2.0 2.5
      END
    END
    CLASS
      NAME "2.5 3.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (2.5 <= [pixel] AND [pixel] <= 3.0)
      STYLE
        COLORRANGE 187 135 74 181 119 64
        DATARANGE 2.5 3.0
      END
    END
    CLASS
      NAME "3.0 3.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (3.0 <= [pixel] AND [pixel] <= 3.5)
      STYLE
        COLORRANGE 181 119 64 174 102 56
        DATARANGE 3.0 3.5
      END
    END
    CLASS
      NAME "3.5 4.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (3.5 <= [pixel] AND [pixel] <= 4.0)
      STYLE
        COLORRANGE 174 102 56 166 85 50
        DATARANGE 3.5 4.0
      END
    END
    CLASS
      NAME "4.0 4.5"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (4.0 <= [pixel] AND [pixel] <= 4.5)
      STYLE
        COLORRANGE 166 85 50 158 68 45
        DATARANGE 4.0 4.5
      END
    END
    CLASS
      NAME "4.5 5.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (4.5 <= [pixel] AND [pixel] <= 5.0)
      STYLE
        COLORRANGE 158 68 45 149 51 42
        DATARANGE 4.5 5.0
      END
    END
    CLASS
      NAME "5.0 6.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (5.0 <= [pixel] AND [pixel] <= 6.0)
      STYLE
        COLORRANGE 149 51 42 139 31 39
        DATARANGE 5.0 6.0
      END
    END
    CLASS
      NAME "6.0 7.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (6.0 <= [pixel] AND [pixel] <= 7.0)
      STYLE
        COLORRANGE 139 31 39 124 0 0
        DATARANGE 6.0 7.0
      END
    END
    CLASS
      NAME "7.0 8.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (7.0 <= [pixel] AND [pixel] <= 8.0)
      STYLE
        COLORRANGE 124 0 0 70 0 0
        DATARANGE 7.0 8.0
      END
    END
    CLASS
      NAME "8.0 9.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION (8.0 <= [pixel] AND [pixel] <= 9.0)
      STYLE
        COLORRANGE 70 0 0 55 0 0
        DATARANGE 8.0 9.0
      END
    END
    CLASS
      NAME "> 9.0"
      GROUP "SEA_SURFACE_HEIGHT-LARGE_DIV"
      EXPRESSION ([pixel] > 9.0 AND [pixel] < 10000.0)
      STYLE
        COLORRANGE 55 0 0 55 0 0
        DATARANGE 9.0 20.0
      END
    END
