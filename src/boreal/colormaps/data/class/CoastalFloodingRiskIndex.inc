    CLASSGROUP "CoastalFloodingRiskIndex"
    /* name_en: Coastal Flooding Risk Index
    name_fr: Indice de risque de submersion côtière
    */
    CLASS
      NAME "Low / Faible"
      GROUP "CoastalFloodingRiskIndex"
      EXPRESSION ([properties.metobject.risk.value] = 1)
      STYLE
        COLOR 219 221 221
        OUTLINECOLOR 0 0 0
        WIDTH 0.26
      END
    END
    CLASS
      NAME "Moderate / Modérée"
      GROUP "CoastalFloodingRiskIndex"
      EXPRESSION ([properties.metobject.risk.value] = 2)
      STYLE
        COLOR 239 237 193
        OUTLINECOLOR 0 0 0
        WIDTH 0.26
      END
    END
    CLASS
      NAME "High / Élevée"
      GROUP "CoastalFloodingRiskIndex"
      EXPRESSION ([properties.metobject.risk.value] = 3)
      STYLE
        COLOR 242 216 175
        OUTLINECOLOR 0 0 0
        WIDTH 0.26
      END
    END
    CLASS
      NAME "Extreme / Extrême"
      GROUP "CoastalFloodingRiskIndex"
      EXPRESSION ([properties.metobject.risk.value] = 4)
      STYLE
        COLOR 235 179 179
        OUTLINECOLOR 0 0 0
        WIDTH 0.26
      END
      STYLE
        SYMBOL "circle"
        COLOR 255 26 26
        SIZE 2
        GAP 5
      END
    END