    CLASSGROUP "Radar-Coverage-EPSG3978_Inv_Crosshatch_Fill"
    CLASS
      NAME "Radar coverage/Couverture radar"
      GROUP "Radar-Coverage-EPSG3978_Inv_Crosshatch_Fill"
      EXPRESSION ('[type]'='mask')
        STYLE
            SYMBOL "radar_crosshatch"
        END
    END
    CLASS
      NAME "Radar coverage/Couverture radar"
      EXPRESSION ('[type]'='radar_coverage')
      GROUP "Radar-Coverage-EPSG3978_Inv_Crosshatch_Fill"
        STYLE
            OUTLINECOLOR 0 0 0
            WIDTH 0.3
        END
    END
