    CLASSGROUP "CorrectedFlowDir"
    /* name_en: Corrected flow directions
    name_fr: Directions corrigées d'écoulement
    */
    CLASS
      NAME "< 2"
      GROUP "CorrectedFlowDir"
      EXPRESSION ([pixel] < 2)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE 0.0 2.0
      END
    END
    CLASS
      NAME "2 - 4"
      GROUP "CorrectedFlowDir"
      EXPRESSION ([pixel] >= 2 AND [pixel] < 4)
      STYLE
        COLORRANGE 7 0 143 26 84 198
        DATARANGE 2.0 4.0
      END
    END
    CLASS
      NAME "4 - 8"
      GROUP "CorrectedFlowDir"
      EXPRESSION ([pixel] >= 4 AND [pixel] < 8)
      STYLE
        COLORRANGE 26 84 198 64 164 48
        DATARANGE 4.0 8.0
      END
    END
    CLASS
      NAME "8 - 16"
      GROUP "CorrectedFlowDir"
      EXPRESSION ([pixel] >= 8 AND [pixel] < 16)
      STYLE
        COLORRANGE 64 164 48 152 199 3
        DATARANGE 8.0 16.0
      END
    END
    CLASS
      NAME "16 - 32"
      GROUP "CorrectedFlowDir"
      EXPRESSION ([pixel] >= 16 AND [pixel] < 32)
      STYLE
        COLORRANGE 152 199 3 240 216 7
        DATARANGE 16.0 32.0
      END
    END
    CLASS
      NAME "32 - 64"
      GROUP "CorrectedFlowDir"
      EXPRESSION ([pixel] >= 32 AND [pixel] < 64)
      STYLE
        COLORRANGE 240 216 7 253 141 17
        DATARANGE 32.0 64.0
      END
    END
    CLASS
      NAME "64 - 128"
      GROUP "CorrectedFlowDir"
      EXPRESSION ([pixel] >= 64 AND [pixel] < 128)
      STYLE
        COLORRANGE 253 141 17 245 51 14
        DATARANGE 64.0 128.0
      END
    END
    CLASS
      NAME "128 - 256"
      GROUP "CorrectedFlowDir"
      EXPRESSION ([pixel] >= 128 AND [pixel] < 256)
      STYLE
        COLORRANGE 245 51 14 215 8 10
        DATARANGE 128.0 256.0
      END
    END
    CLASS
      NAME ">= 256"
      GROUP "CorrectedFlowDir"
      EXPRESSION ([pixel] >= 256 AND [pixel] < 300)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 256.0 512.0
      END
    END
