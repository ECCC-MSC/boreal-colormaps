    /* name_en: Type of weather alerts
    name_fr: Type d'alertes météo
    */
    CLASS
      NAME "Avertissements / Alertes / Avis (rouge)"
      GROUP "Alertes-en-cours"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='red' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 218 51 51
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      NAME "Avertissements / Alertes / Avis (orange)"
      GROUP "Alertes-en-cours"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='orange' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 255 149 0
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      NAME "Avertissements / Alertes / Avis (jaune)"
      GROUP "Alertes-en-cours"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='yellow' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 255 255 0
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      NAME "Veilles (rouge)"
      GROUP "Alertes-en-cours"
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
      NAME "Veilles (orange)"
      GROUP "Alertes-en-cours"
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
      NAME "Veilles (jaune)"
      GROUP "Alertes-en-cours"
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
      NAME "Bulletins (gris)"
      GROUP "Alertes-en-cours"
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
      GROUP "Alertes-en-cours"
      EXPRESSION ('[display_status]'='contour')
      STYLE
         OUTLINECOLOR 0 0 0
          WIDTH 2.5
      END
    END
    CLASS
      NAME "Avertissements / Alertes / Avis (rouge)"
      GROUP "Avertissements-Alertes-Avis_Rouge"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='red' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 218 51 51
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      GROUP "Avertissements-Alertes-Avis_Rouge"
      EXPRESSION ('[display_status]'='contour')
      STYLE
         OUTLINECOLOR 0 0 0
          WIDTH 2.5
      END
    END
    CLASS
      NAME "Avertissements / Alertes / Avis (orange)"
      GROUP "Avertissements-Alertes-Avis_Orange"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='orange' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 255 149 0
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      GROUP "Avertissements-Alertes-Avis_Orange"
      EXPRESSION ('[display_status]'='contour')
      STYLE
         OUTLINECOLOR 0 0 0
          WIDTH 2.5
      END
    END
    CLASS
      NAME "Avertissements / Alertes / Avis (jaune)"
      GROUP "Avertissements-Alertes-Avis_Jaune"
      EXPRESSION ('[display_status]'='visible' and '[risk_colour_en]'='yellow' and ('[alert_type]'='warning' or '[alert_type]'='advisory'))
      STYLE
        COLOR 255 255 0
        OUTLINECOLOR 125 125 125
        WIDTH 1
      END
    END
    CLASS
      GROUP "Avertissements-Alertes-Avis_Jaune"
      EXPRESSION ('[display_status]'='contour')
      STYLE
         OUTLINECOLOR 0 0 0
          WIDTH 2.5
      END
    END
    CLASS
      NAME "Veilles (rouge)"
      GROUP "Veilles_Rouge"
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
      NAME "Veilles (orange)"
      GROUP "Veilles_Orange"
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
      NAME "Veilles (jaune)"
      GROUP "Veilles_Jaune"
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
      NAME "Bulletins (gris)"
      GROUP "Bulletins_Gris"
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