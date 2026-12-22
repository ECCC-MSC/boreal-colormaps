    CLASSGROUP "ThunderstormOutlook"
    /* name_en: Thunderstorm Outlook
    name_fr: Potentiel Orageux
    */
    CLASS
      NAME "Extreme Weather Threat"
      GROUP "ThunderstormOutlook"
      EXPRESSION ([metobject_risk_swo_value] = 4)
      STYLE
        COLOR 235 179 179
      END
      STYLE
        SYMBOL "circle"
        COLOR 255 26 26
        SIZE 2
        GAP 10
      END
      STYLE
        OUTLINECOLOR 100 100 100
        WIDTH 1.5
        LINECAP BUTT
        PATTERN 8 4 END
      END
    END
    CLASS
      NAME "High Weather Threat"
      GROUP "ThunderstormOutlook"
      EXPRESSION ([metobject_risk_swo_value] = 3)
      STYLE
        COLOR 242 216 175
      END
      STYLE
        OUTLINECOLOR 100 100 100
        WIDTH 1.5
        LINECAP BUTT
        PATTERN 8 4 END
      END
    END
    CLASS
      NAME "Moderate Weather Threat"
      GROUP "ThunderstormOutlook"
      EXPRESSION ([metobject_risk_swo_value] = 2)
      STYLE
        COLOR 239 237 193
      END
      STYLE
        OUTLINECOLOR 100 100 100
        WIDTH 1.5
        LINECAP BUTT
        PATTERN 8 4 END
      END
    END
    CLASS
      NAME "Minor Weather Threat"
      GROUP "ThunderstormOutlook"
      EXPRESSION ([metobject_risk_swo_value] = 1)
      STYLE
        COLOR 219 221 221
      END
      STYLE
        OUTLINECOLOR 100 100 100
        WIDTH 1.5
        LINECAP BUTT
        PATTERN 8 4 END
      END
    END
