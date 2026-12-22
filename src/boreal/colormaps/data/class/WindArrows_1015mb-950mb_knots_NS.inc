    CLASS
      NAME "< 5 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] < 2.57)
      STYLE
        COLOR 0 0 127
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
    
    CLASS
      NAME "5 - 10 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] >= 2.57 AND [v] < 5.14)
      STYLE
        COLOR 0 20 168
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
    
    CLASS
      NAME "10 - 15 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] >= 5.14 AND [v] < 7.72)
      STYLE
        COLOR 0 40 254
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
    
    CLASS
      NAME "15 - 20 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] >= 7.72 AND [v] < 10.29)
      STYLE
        COLOR 0 155 254
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
    
    CLASS
      NAME "20 - 25 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] >= 10.29 AND [v] < 12.86)
      STYLE
        COLOR 201 248 114
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
    
    CLASS
      NAME "25 - 30 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] >= 12.86 AND [v] < 15.43)
      STYLE
        COLOR 137 218 5
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
    
    CLASS
      NAME "30 - 35 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] >= 15.43 AND [v] < 18.01)
      STYLE
        COLOR 251 248 0
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
    
    CLASS
      NAME "35 - 40 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] >= 18.01 AND [v] < 20.58)
      STYLE
        COLOR 255 126 104
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
    
    CLASS
      NAME "40 - 45 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] >= 20.58 AND [v] < 23.15)
      STYLE
        COLOR 167 0 71
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
    
    CLASS
      NAME "45 - 50 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] >= 23.15 AND [v] < 25.72)
      STYLE
        COLOR 210 186 224
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
    
    CLASS
      NAME "50 - 55 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] >= 25.72 AND [v] < 28.29)
      STYLE
        COLOR 182 141 205
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
    
    CLASS
      NAME ">= 55 kt"
      GROUP "WindArrows_1015mb-950mb_knots"
      EXPRESSION ([v] >= 28.29)
      STYLE
        COLOR 98 0 128
        SYMBOL "arrow_wind"
          ANGLE [u]
        SIZE 12
      END
    END
