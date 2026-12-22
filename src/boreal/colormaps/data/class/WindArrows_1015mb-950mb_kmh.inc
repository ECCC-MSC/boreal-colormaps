    CLASS
      NAME "< 10 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] < 2.78)
      STYLE
        COLOR 0 0 127
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "10 - 20 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] >= 2.78 AND [uv_length] < 5.56)
      STYLE
        COLOR 0 20 168
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "20 - 30 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] >= 5.56 AND [uv_length] < 8.33)
      STYLE
        COLOR 0 40 254
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "30 - 40 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] >= 8.33 AND [uv_length] < 11.11)
      STYLE
        COLOR 0 155 254
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "40 - 50 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] >= 11.11 AND [uv_length] < 13.89)
      STYLE
        COLOR 201 248 114
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "50 - 60 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] >= 13.89 AND [uv_length] < 16.67)
      STYLE
        COLOR 137 218 5
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "60 - 70 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] >= 16.67 AND [uv_length] < 19.44)
      STYLE
        COLOR 251 248 0
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "70 - 80 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] >= 19.44 AND [uv_length] < 22.22)
      STYLE
        COLOR 255 126 104
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "80 - 90 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] >= 22.22 AND [uv_length] < 25)
      STYLE
        COLOR 167 0 71
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "90 - 100 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] >= 25 AND [uv_length] < 27.77)
      STYLE
        COLOR 210 186 224
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "100 - 110 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] >= 27.77 AND [uv_length] < 30.56)
      STYLE
        COLOR 182 141 205
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME ">= 110 km/h"
      GROUP "WindArrows_1015mb-950mb_kmh"
      EXPRESSION ([uv_length] >= 30.56)
      STYLE
        COLOR 98 0 128
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
