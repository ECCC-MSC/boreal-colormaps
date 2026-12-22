    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (kts) */
    LABELITEM "pixel"
    GEOMTRANSFORM (smoothsia([shape], 8, 10))
    CLASS
      NAME "30 kts"
      GROUP "WindSpeed_30to210Knots_Contour"
      EXPRESSION ([pixel] = 15.43)
      STYLE
        COLOR 0 0 0
        WIDTH 2
      END
      LABEL
        TEXT "30"
        FONT "arial"
        TYPE truetype
        SIZE 12
        POSITION cc
        ANGLE AUTO
        PARTIALS FALSE
        MINDISTANCE 50
        COLOR 255 255 255
        OUTLINECOLOR 0 0 0
        OUTLINEWIDTH 2
        BUFFER 2
      END
    END
    
    CLASS
      NAME "60 kts"
      GROUP "WindSpeed_30to210Knots_Contour"
      EXPRESSION ([pixel] = 30.86)
      STYLE
        COLOR 0 0 0
        WIDTH 2
      END
      LABEL
        TEXT "60"
        FONT "arial"
        TYPE truetype
        SIZE 12
        POSITION cc
        ANGLE AUTO
        PARTIALS FALSE
        MINDISTANCE 50
        COLOR 255 255 255
        OUTLINECOLOR 0 0 0
        OUTLINEWIDTH 2
        BUFFER 2
      END
    END
    
    CLASS
      NAME "90 kts"
      GROUP "WindSpeed_30to210Knots_Contour"
      EXPRESSION ([pixel] = 46.29)
      STYLE
        COLOR 0 0 0
        WIDTH 2
      END
      LABEL
        TEXT "90"
        FONT "arial"
        TYPE truetype
        SIZE 12
        POSITION cc
        ANGLE AUTO
        PARTIALS FALSE
        MINDISTANCE 50
        COLOR 255 255 255
        OUTLINECOLOR 0 0 0
        OUTLINEWIDTH 2
        BUFFER 2
      END
    END
    
    CLASS
      NAME "120 kts"
      GROUP "WindSpeed_30to210Knots_Contour"
      EXPRESSION ([pixel] = 61.72)
      STYLE
        COLOR 0 0 0
        WIDTH 2
      END
      LABEL
        TEXT "120"
        FONT "arial"
        TYPE truetype
        SIZE 12
        POSITION cc
        ANGLE AUTO
        PARTIALS FALSE
        MINDISTANCE 50
        COLOR 255 255 255
        OUTLINECOLOR 0 0 0
        OUTLINEWIDTH 2
        BUFFER 2
      END
    END
    
    CLASS
      NAME "150 kts"
      GROUP "WindSpeed_30to210Knots_Contour"
      EXPRESSION ([pixel] = 77.15)
      STYLE
        COLOR 0 0 0
        WIDTH 2
      END
      LABEL
        TEXT "150"
        FONT "arial"
        TYPE truetype
        SIZE 12
        POSITION cc
        ANGLE AUTO
        PARTIALS FALSE
        MINDISTANCE 50
        COLOR 255 255 255
        OUTLINECOLOR 0 0 0
        OUTLINEWIDTH 2
        BUFFER 2
      END
    END
    
    CLASS
      NAME "180 kts"
      GROUP "WindSpeed_30to210Knots_Contour"
      EXPRESSION ([pixel] = 92.58)
      STYLE
        COLOR 0 0 0
        WIDTH 2
      END
      LABEL
        TEXT "180"
        FONT "arial"
        TYPE truetype
        SIZE 12
        POSITION cc
        ANGLE AUTO
        PARTIALS FALSE
        MINDISTANCE 50
        COLOR 255 255 255
        OUTLINECOLOR 0 0 0
        OUTLINEWIDTH 2
        BUFFER 2
      END
    END
    
    CLASS
      NAME "210 kts"
      GROUP "WindSpeed_30to210Knots_Contour"
      EXPRESSION ([pixel] = 108.01)
      STYLE
        COLOR 0 0 0
        WIDTH 2
      END
      LABEL
        TEXT "210"
        FONT "arial"
        TYPE truetype
        SIZE 12
        POSITION cc
        ANGLE AUTO
        PARTIALS FALSE
        MINDISTANCE 50
        COLOR 255 255 255
        OUTLINECOLOR 0 0 0
        OUTLINEWIDTH 2
        BUFFER 2
      END
    END