    CLASS
      NAME "0.01 - 0.05 km/day"
      GROUP "SeaWaterVelocity_Dis_0.01-20"
      EXPRESSION ([uv_length] >= (0.01 / 86.4) AND [uv_length] < (0.05 / 86.4))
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
      NAME "0.05 - 0.5 km/day"
      GROUP "SeaWaterVelocity_Dis_0.01-20"
      EXPRESSION ([uv_length] >= (0.05 / 86.4) AND [uv_length] < (0.5 / 86.4))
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
      NAME "0.5 - 1 km/day"
      GROUP "SeaWaterVelocity_Dis_0.01-20"
      EXPRESSION ([uv_length] >= (0.5 / 86.4) AND [uv_length] < (1 / 86.4))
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
      NAME "1 - 5 km/day"
      GROUP "SeaWaterVelocity_Dis_0.01-20"
      EXPRESSION ([uv_length] >= (1 / 86.4) AND [uv_length] < (5 / 86.4))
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
      NAME "5 - 10 km/day"
      GROUP "SeaWaterVelocity_Dis_0.01-20"
      EXPRESSION ([uv_length] >= (5 / 86.4) AND [uv_length] < (10 / 86.4))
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
      NAME "10 - 20 km/day"
      GROUP "SeaWaterVelocity_Dis_0.01-20"
      EXPRESSION ([uv_length] >= (10 / 86.4) AND [uv_length] < (20 / 86.4))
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
      NAME ">= 20 km/day"
      GROUP "SeaWaterVelocity_Dis_0.01-20"
      EXPRESSION ([uv_length] >= (20 / 86.4) AND [uv_length] < (300 / 86.4))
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
