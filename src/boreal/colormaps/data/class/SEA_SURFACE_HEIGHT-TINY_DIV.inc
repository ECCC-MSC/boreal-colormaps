    /* name_en: Sea surface height
    name_fr: Hauteur de la surface de la mer
    unit: (m) */
    CLASS
      NAME "< -3.0"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION ([pixel] < -3.0)
      STYLE
        COLORRANGE 45 20 90 45 20 120
        DATARANGE -20.0 -3.0
      END
    END
    CLASS
      NAME "-3.0 -1.0"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (-3.0 <= [pixel] AND [pixel] < -1.0)
      STYLE
        COLORRANGE 45 20 120  45 75 142
        DATARANGE -3.0 -1.0
      END
    END
    CLASS
      NAME "-1.0 -0.9"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (-1.0 <= [pixel] AND [pixel] < -0.9)
      STYLE
        COLORRANGE 45 75 142 0 94 157
        DATARANGE -1.0 -0.9
      END
    END
    CLASS
      NAME "-0.9 -0.8"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (-0.9 <= [pixel] AND [pixel] < -0.8)
      STYLE
        COLORRANGE 0 94 157 0 112 166
        DATARANGE -0.9 -0.8
      END
    END
    CLASS
      NAME "-0.8 -0.7"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (-0.8 <= [pixel] AND [pixel] < -0.7)
      STYLE
        COLORRANGE 0 112 166 0 129 169
        DATARANGE -0.8 -0.7
      END
    END
    CLASS
      NAME "-0.7 -0.6"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (-0.7 <= [pixel] AND [pixel] < -0.6)
      STYLE
        COLORRANGE 0 129 169 0 144 167
        DATARANGE -0.7 -0.6
      END
    END
    CLASS
      NAME "-0.6 -0.5"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (-0.6 <= [pixel] AND [pixel] < -0.5)
      STYLE
        COLORRANGE 0 144 167 0 159 161
        DATARANGE -0.6 -0.5
      END
    END
    CLASS
      NAME "-0.5 -0.4"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (-0.5 <= [pixel] AND [pixel] < -0.4)
      STYLE
        COLORRANGE 0 159 161 47 173 154
        DATARANGE -0.5 -0.4
      END
    END
    CLASS
      NAME "-0.4 -0.3"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (-0.4 <= [pixel] AND [pixel] < -0.3)
      STYLE
        COLORRANGE 47 173 154 97 186 147
        DATARANGE -0.4 -0.3
      END
    END
    CLASS
      NAME "-0.3 -0.2"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (-0.3 <= [pixel] AND [pixel] < -0.2)
      STYLE
        COLORRANGE 97 186 147 138 197 243
        DATARANGE -0.3 -0.2
      END
    END
    CLASS
      NAME "-0.2 -0.1"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (-0.2 <= [pixel] AND [pixel] < -0.1)
      STYLE
        COLORRANGE 138 197 243 176 207 143
        DATARANGE -0.2 -0.1
      END
    END
    CLASS
      NAME "-0.1 0.1"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (-0.1 <= [pixel] AND [pixel] < 0.1)
      STYLE
        COLORRANGE 176 207 143 207 197 127
        DATARANGE -0.1 0.1
      END
    END
    CLASS
      NAME "0.1 0.2"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (0.1 <= [pixel] AND [pixel] < 0.2)
      STYLE
        COLORRANGE 207 197 127 201 177 108
        DATARANGE 0.1 0.2
      END
    END
    CLASS
      NAME "0.2 0.3"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (0.2 <= [pixel] AND [pixel] < 0.3)
      STYLE
        COLORRANGE 201 177 108 194 157 91
        DATARANGE 0.2 0.3
      END
    END
    CLASS
      NAME "0.3 0.4"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (0.3 <= [pixel] AND [pixel] < 0.4)
      STYLE
        COLORRANGE 194 157 91 187 138 76
        DATARANGE 0.3 0.4
      END
    END
    CLASS
      NAME "0.4 0.5"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (0.4 <= [pixel] AND [pixel] < 0.5)
      STYLE
        COLORRANGE 187 138 76 180 118 64
        DATARANGE 0.4 0.5
      END
    END
    CLASS
      NAME "0.5 0.6"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (0.5 <= [pixel] AND [pixel] < 0.6)
      STYLE
        COLORRANGE 180 118 64 171 98 55
        DATARANGE 0.5 0.6
      END
    END
    CLASS
      NAME "0.6 0.7"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (0.6 <= [pixel] AND [pixel] < 0.7)
      STYLE
        COLORRANGE 171 98 55 162 78 48
        DATARANGE 0.6 0.7
      END
    END
    CLASS
      NAME "0.7 0.8"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (0.7 <= [pixel] AND [pixel] < 0.8)
      STYLE
        COLORRANGE 162 78 48 151 57 43
        DATARANGE 0.7 0.8
      END
    END
    CLASS
      NAME "0.8 0.9"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (0.8 <= [pixel] AND [pixel] < 0.9)
      STYLE
        COLORRANGE 151 57 43 139 34 40
        DATARANGE 0.8 0.9
      END
    END
    CLASS
      NAME "0.9 1.0"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (0.9 <= [pixel] AND [pixel] < 1.0)
      STYLE
        COLORRANGE 139 34 40 124 0 0
        DATARANGE 0.9 1.0
      END
    END
    CLASS
      NAME "1.0 3.0"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION (1.0 <= [pixel] AND [pixel] <= 3.0)
      STYLE
        COLORRANGE 124 0 0 124 0 0
        DATARANGE 1.0 3.0
      END
    END
    CLASS
      NAME "> 3.0"
      GROUP "SEA_SURFACE_HEIGHT-TINY_DIV"
      EXPRESSION ([pixel] > 3.0 AND [pixel] < 10000.0)
      STYLE
        COLORRANGE 124 0 0 110 0 0
        DATARANGE 3.0 20.0
      END
    END
