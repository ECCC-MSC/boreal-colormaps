    CLASS
      NAME "< 20 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] < 10.29)
      STYLE
        COLOR 0 0 127
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "20 - 30 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 10.29 AND [uv_length] < 15.43)
      STYLE
        COLOR 0 20 168
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "30 - 40 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 15.43 AND [uv_length] < 20.58)
      STYLE
        COLOR 0 40 254
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "40 - 50 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 20.58 AND [uv_length] < 25.72)
      STYLE
        COLOR 0 155 254
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "50 - 60 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 25.72 AND [uv_length] < 30.87)
      STYLE
        COLOR 201 248 114
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "60 - 70 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 30.87 AND [uv_length] < 36.01)
      STYLE
        COLOR 164 249 36
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "70 - 80 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 36.01 AND [uv_length] < 41.16)
      STYLE
        COLOR 137 218 5
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "80 - 90 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 41.16 AND [uv_length] < 46.3)
      STYLE
        COLOR 251 248 0
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "90 - 100 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 46.3 AND [uv_length] < 51.44)
      STYLE
        COLOR 255 225 106
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "100 - 110 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 51.44 AND [uv_length] < 56.59)
      STYLE
        COLOR 255 126 104
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "110 - 120 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 56.59 AND [uv_length] < 61.73)
      STYLE
        COLOR 250 40 0
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "120 - 130 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 61.73 AND [uv_length] < 66.88)
      STYLE
        COLOR 167 0 71
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "130 - 140 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 66.88 AND [uv_length] < 72.02)
      STYLE
        COLOR 210 186 224
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "140 - 150 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 72.02 AND [uv_length] < 77.17)
      STYLE
        COLOR 182 141 205
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "150 - 160 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 77.17 AND [uv_length] < 82.31)
      STYLE
        COLOR 141 0 196
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME ">= 160 kt"
      GROUP "WindArrows_650mb-350mb_knots"
      EXPRESSION ([uv_length] >= 82.31)
      STYLE
        COLOR 98 0 128
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
