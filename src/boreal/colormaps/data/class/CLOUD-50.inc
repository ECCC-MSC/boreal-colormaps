    /* name_en: Total cloud coverage
    name_fr: Couverture nuageuse totale
    unit: (%) */
    CLASS
      NAME "0% 50% cloud coverage"
      GROUP "CLOUD-50"
      EXPRESSION ([pixel] < 50)
      STYLE
        COLOR 0 0 0
        OPACITY 0
      END
    END
    CLASS
      NAME "50% 100% cloud coverage"
      GROUP "CLOUD-50"
      EXPRESSION ([pixel] >= 50)
      STYLE
        COLORRANGE 32 32 32 255 255 255
        DATARANGE 50 100.0
      END
    END
