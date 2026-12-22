    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (kts) */
    LABELITEM "pixel"
    GEOMTRANSFORM (smoothsia([shape], 8, 10))
    CLASS
      NAME "10 kts"
      GROUP "WindSpeed_10to64Knots_Contour"
      EXPRESSION ([pixel] = 5.140)
      STYLE
        COLOR 6 199 250
        WIDTH 2
      END
      LABEL
        TEXT "10"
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
      NAME "20 kts"
      GROUP "WindSpeed_10to64Knots_Contour"
      EXPRESSION ([pixel] = 10.280)
      STYLE
        COLOR 78 250 3
        WIDTH 2
      END
      LABEL
        TEXT "10"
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
      NAME "25 kts"
      GROUP "WindSpeed_10to64Knots_Contour"
      EXPRESSION ([pixel] = 12.850)
      STYLE
        COLOR 251 255 107
        WIDTH 2
      END
      LABEL
        TEXT "25"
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
      NAME "34 kts"
      GROUP "WindSpeed_10to64Knots_Contour"
      EXPRESSION ([pixel] = 17.476)
      STYLE
        COLOR 250 207 82
        WIDTH 2
      END
      LABEL
        TEXT "34"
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
      NAME "48 kts"
      GROUP "WindSpeed_10to64Knots_Contour"
      EXPRESSION ([pixel] = 24.672)
      STYLE
        COLOR 255 0 0
        WIDTH 2
      END
      LABEL
        TEXT "48"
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
      NAME "64 kts"
      GROUP "WindSpeed_10to64Knots_Contour"
      EXPRESSION ([pixel] = 32.896)
      STYLE
        COLOR 113 14 110
        WIDTH 2
      END
      LABEL
        TEXT "64"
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