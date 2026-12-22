    CLASS
      NAME "1 - 5 nm/day"
      GROUP "SeaIceVelocity_Dis"
      EXPRESSION ([uv_length] >= (1 / (86400/1852)) AND [uv_length] < (5 / (86400/1852)))
      STYLE
        SYMBOL "arrow_wind"
        COLOR 153 232 253
          ANGLE [uv_angle]
        SIZE 10
      END
        TEXT " "
          LABEL
        SIZE 4
          ANGLE 45
      END
    END
    CLASS
      NAME "5 - 10 nm/day"
      GROUP "SeaIceVelocity_Dis"
      EXPRESSION ([uv_length] >= (5 / (86400/1852)) AND [uv_length] < (10 / (86400/1852)))
      STYLE
        SYMBOL "arrow_wind"
        COLOR 153 148 255
          ANGLE [uv_angle]
        SIZE 10
      END
        TEXT " "
          LABEL
        SIZE 4
          ANGLE 45
      END
    END
    CLASS
      NAME "10 - 15 nm/day"
      GROUP "SeaIceVelocity_Dis"
      EXPRESSION ([uv_length] >= (10 / (86400/1852)) AND [uv_length] < (15 / (86400/1852)))
      STYLE
        SYMBOL "arrow_wind"
        COLOR 154 64 249
          ANGLE [uv_angle]
        SIZE 10
      END
        TEXT " "
          LABEL
        SIZE 4
          ANGLE 45
      END
    END
    CLASS
      NAME "15 - 20 nm/day"
      GROUP "SeaIceVelocity_Dis"
      EXPRESSION ([uv_length] >= (15 / (86400/1852)) AND [uv_length] < (20 / (86400/1852)))
      STYLE
        SYMBOL "arrow_wind"
        COLOR 204 135 254
          ANGLE [uv_angle]
        SIZE 10
      END
        TEXT " "
          LABEL
        SIZE 4
          ANGLE 45
      END
    END
    CLASS
      NAME "20 - 25 nm/day"
      GROUP "SeaIceVelocity_Dis"
      EXPRESSION ([uv_length] >= (20 / (86400/1852)) AND [uv_length] < (25 / (86400/1852)))
      STYLE
        SYMBOL "arrow_wind"
        COLOR 128 255 100
          ANGLE [uv_angle]
        SIZE 10
      END
        TEXT " "
          LABEL
        SIZE 4
          ANGLE 45
      END
    END
    CLASS
      NAME "25 - 30 nm/day"
      GROUP "SeaIceVelocity_Dis"
      EXPRESSION ([uv_length] >= (25 / (86400/1852)) AND [uv_length] < (30 / (86400/1852)))
      STYLE
        SYMBOL "arrow_wind"
        COLOR 209 254 45
          ANGLE [uv_angle]
        SIZE 10
      END
        TEXT " "
          LABEL
        SIZE 4
          ANGLE 45
      END
    END
    CLASS
      NAME ">= 30 nm/day"
      GROUP "SeaIceVelocity_Dis"
      EXPRESSION ([uv_length] >= (30 / (86400/1852)) AND [uv_length] < (35 / (86400/1852)))
      STYLE
        SYMBOL "arrow_wind"
        COLOR 128 0 0
          ANGLE [uv_angle]
        SIZE 10
      END
        TEXT " "
          LABEL
        SIZE 4
          ANGLE 45
      END
    END
