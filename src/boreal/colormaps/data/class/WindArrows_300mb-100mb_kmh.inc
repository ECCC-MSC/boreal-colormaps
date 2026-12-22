    CLASS
      NAME "< 100 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] < 27.77)
      STYLE
        COLOR 0 0 127
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "100 - 120 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 27.77 AND [uv_length] < 33.33)
      STYLE
        COLOR 0 20 168
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "120 - 140 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 33.33 AND [uv_length] < 38.89)
      STYLE
        COLOR 0 40 254
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "140 - 160 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 38.89 AND [uv_length] < 44.44)
      STYLE
        COLOR 0 155 254
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "160 - 180 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 44.44 AND [uv_length] < 50)
      STYLE
        COLOR 201 248 114
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "180 - 200 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 50 AND [uv_length] < 55.56)
      STYLE
        COLOR 164 249 36
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "200 - 220 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 55.56 AND [uv_length] < 61.11)
      STYLE
        COLOR 137 218 5
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "220 - 240 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 61.11 AND [uv_length] < 66.67)
      STYLE
        COLOR 251 248 0
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "240 - 260 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 66.67 AND [uv_length] < 72.22)
      STYLE
        COLOR 255 225 106
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "260 - 280 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 72.22 AND [uv_length] < 77.78)
      STYLE
        COLOR 254 180 88
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "280 - 300 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 77.78 AND [uv_length] < 83.33)
      STYLE
        COLOR 255 126 104
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "300 - 320 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 83.33 AND [uv_length] < 88.89)
      STYLE
        COLOR 250 40 0
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "320 - 340 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 88.89 AND [uv_length] < 94.44)
      STYLE
        COLOR 212 31 0
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "340 - 360 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 94.44 AND [uv_length] < 100)
      STYLE
        COLOR 167 0 71
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "360 - 380 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 100 AND [uv_length] < 105.56)
      STYLE
        COLOR 210 186 224
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "380 - 400 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 105.56 AND [uv_length] < 111.11)
      STYLE
        COLOR 155 101 191
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME ">= 400 km/h"
      GROUP "WindArrows_300mb-100mb_kmh"
      EXPRESSION ([uv_length] >= 111.11)
      STYLE
        COLOR 98 0 128
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
