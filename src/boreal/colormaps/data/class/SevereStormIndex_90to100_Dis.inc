    CLASSGROUP "SevereStormIndex_90to100_Dis"
    /* name_en: Severe storm index
    name_fr: Indice d'orage violent
    */
    CLASS
      NAME "< 90 — No severe thunderstorm"
      GROUP "SevereStormIndex_90to100_Dis"
      EXPRESSION ([pixel] < 90)
      STYLE
        COLOR 254 254 254
        OPACITY 0
      END
    END
    
    CLASS
      NAME "90 - 95 — Low risk of severe thunderstorms"
      GROUP "SevereStormIndex_90to100_Dis"
      EXPRESSION ([pixel] >= 90 AND [pixel] < 95)
      STYLE
        COLOR 173 173 173
      END
    END
    
    CLASS
      NAME "95 - 100 — Moderate risk of severe thunderstorms"
      GROUP "SevereStormIndex_90to100_Dis"
      EXPRESSION ([pixel] >= 95 AND [pixel] < 100)
      STYLE
        COLOR 240 190 000
      END
    END
    
    CLASS
      NAME ">= 100 — High risk of severe thunderstorms"
      GROUP "SevereStormIndex_90to100_Dis"
      EXPRESSION ([pixel] >= 100)
      STYLE
        COLOR 180 000 000
      END
    END
