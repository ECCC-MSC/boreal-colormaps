    CLASSGROUP "HRDPS-RelW_CloudCover"
    /* name_en: Total cloud coverage
    name_fr: Couverture nuageuse totale
    unit: (%) */
    CLASS
      NAME "0% cloud coverage"
      GROUP "HRDPS-RelW_CloudCover"
      EXPRESSION ([pixel] < 0.001)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    CLASS
      NAME "0% 100% cloud coverage"
      GROUP "HRDPS-RelW_CloudCover"
      EXPRESSION ([pixel] >= 0.001)
      STYLE
        COLORRANGE 32 32 32 255 255 255
        DATARANGE 0.001 1.0
      END
    END
