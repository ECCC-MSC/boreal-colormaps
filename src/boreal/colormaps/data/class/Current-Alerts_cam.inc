    CLASSGROUP "Current-Alerts"
    /* name_en: Type of weather alerts
    name_fr: Type d'alertes météo
    */
    CLASS
      NAME "Warnings / Advisory (Red)"
      GROUP "Current-Alerts"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='red' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 218 51 51
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      NAME "Warnings / Advisory (Orange)"
      GROUP "Current-Alerts"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='orange' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 255 149 0
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      NAME "Warnings / Advisory (Yellow)"
      GROUP "Current-Alerts"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='yellow' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 255 255 0
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      NAME "Watches (Red)"
      GROUP "Current-Alerts"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='red' and '[alert_type]'='watch')
      STYLE
        COLOR 218 51 51
        OPACITY 50
      END
      STYLE
          OUTLINECOLOR 125 125 125
          WIDTH 1
          PATTERN 5 10  END 
          OPACITY 50
      END
    END
    CLASS
      NAME "Watches (Orange)"
      GROUP "Current-Alerts"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='orange' and '[alert_type]'='watch')
      STYLE
        COLOR 255 149 0
        OPACITY 50
      END
      STYLE
          OUTLINECOLOR 125 125 125
          WIDTH 1
          PATTERN 5 10  END
          OPACITY 50
      END
    END
    CLASS
      NAME "Watches (Yellow)"
      GROUP "Current-Alerts"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='yellow' and '[alert_type]'='watch')
      STYLE
        COLOR 255 255 0
        OPACITY 50
      END
      STYLE
          OUTLINECOLOR 125 125 125
          WIDTH 1
          PATTERN 5 10  END
          OPACITY 50
      END
    END
    CLASS
      NAME "Statements (Grey)"
      GROUP "Current-Alerts"
      EXPRESSION ('[display_status]'='visible' and '[alert_type]'='statement')
      STYLE
        COLOR 186 186 186
        OPACITY 50
      END
      STYLE
          OUTLINECOLOR 125 125 125
          WIDTH 1
          PATTERN 5 10  END
          OPACITY 50
      END
    END
    CLASS
      GROUP "Current-Alerts"
      EXPRESSION ('[display_status]'='contour')
      STYLE
         OUTLINECOLOR 0 0 0
          WIDTH 2.5
      END
    END
    CLASS
      NAME "Warnings / Advisory (Red)"
      GROUP "Warnings-Advisory_Red"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='red' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 218 51 51
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      GROUP "Warnings-Advisory_Red"
      EXPRESSION ('[display_status]'='contour')
      STYLE
         OUTLINECOLOR 0 0 0
          WIDTH 2.5
      END
    END
    CLASS
      NAME "Warnings / Advisory (Orange)"
      GROUP "Warnings-Advisory_Orange"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='orange' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 255 149 0
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      GROUP "Warnings-Advisory_Orange"
      EXPRESSION ('[display_status]'='contour')
      STYLE
         OUTLINECOLOR 0 0 0
          WIDTH 2.5
      END
    END
    CLASS
      NAME "Warnings / Advisory (Yellow)"
      GROUP "Warnings-Advisory_Yellow"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='yellow' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 255 255 0
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      GROUP "Warnings-Advisory_Yellow"
      EXPRESSION ('[display_status]'='contour')
      STYLE
         OUTLINECOLOR 0 0 0
          WIDTH 2.5
      END
    END
    CLASS
      NAME "Watches (Red)"
      GROUP "Watches_Red"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='red' and '[alert_type]'='watch')
      STYLE
        COLOR 218 51 51
        OPACITY 50
      END
      STYLE
          OUTLINECOLOR 125 125 125
          WIDTH 1
          PATTERN 5 10  END 
          OPACITY 50
      END
    END
    CLASS
      NAME "Watches (Orange)"
      GROUP "Watches_Orange"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='orange' and '[alert_type]'='watch')
      STYLE
        COLOR 255 149 0
        OPACITY 50
      END
      STYLE
          OUTLINECOLOR 125 125 125
          WIDTH 1
          PATTERN 5 10  END
          OPACITY 50
      END
    END
    CLASS
      NAME "Watches (Yellow)"
      GROUP "Watches_Yellow"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='yellow' and '[alert_type]'='watch')
      STYLE
        COLOR 255 255 0
        OPACITY 50
      END
      STYLE
          OUTLINECOLOR 125 125 125
          WIDTH 1
          PATTERN 5 10  END
          OPACITY 50
      END
    END
    CLASS
      NAME "Statements (Grey)"
      GROUP "Statements_Grey"
      EXPRESSION ('[display_status]'='visible' and '[alert_type]'='statement')
      STYLE
        COLOR 186 186 186
        OPACITY 50
      END
      STYLE
          OUTLINECOLOR 125 125 125
          WIDTH 1
          PATTERN 5 10  END
          OPACITY 50
      END
    END