    CLASS
      NAME "< 30 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] < 8.33)
      STYLE
        COLOR 0 0 127
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "30 - 40 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 8.33 AND [uv_length] < 11.11)
      STYLE
        COLOR 0 20 168
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "40 - 50 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 11.11 AND [uv_length] < 13.89)
      STYLE
        COLOR 0 40 254
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "50 - 60 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 13.89 AND [uv_length] < 16.67)
      STYLE
        COLOR 0 155 254
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "60 - 70 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 16.67 AND [uv_length] < 19.44)
      STYLE
        COLOR 201 248 114
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "70 - 80 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 19.44 AND [uv_length] < 22.22)
      STYLE
        COLOR 164 249 36
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "80 - 90 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 22.22 AND [uv_length] < 25)
      STYLE
        COLOR 137 218 5
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "90 - 100 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 25 AND [uv_length] < 27.77)
      STYLE
        COLOR 251 248 0
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "100 - 110 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 27.77 AND [uv_length] < 30.56)
      STYLE
        COLOR 255 225 106
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "110 - 120 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 30.56 AND [uv_length] < 33.33)
      STYLE
        COLOR 255 126 104
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "120 - 130 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 33.33 AND [uv_length] < 36.11)
      STYLE
        COLOR 250 40 0
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "130 - 140 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 36.11 AND [uv_length] < 38.89)
      STYLE
        COLOR 167 0 71
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "140 - 150 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 38.89 AND [uv_length] < 41.67)
      STYLE
        COLOR 210 186 224
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME "150 - 160 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 41.67 AND [uv_length] < 44.44)
      STYLE
        COLOR 182 141 205
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
    
    CLASS
      NAME ">= 160 km/h"
      GROUP "WindArrows_925mb-700mb_kmh"
      EXPRESSION ([uv_length] >= 44.44)
      STYLE
        COLOR 98 0 128
        SYMBOL "arrow_wind"
          ANGLE [uv_angle]
        SIZE 12
      END
    END
