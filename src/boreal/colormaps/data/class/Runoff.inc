    CLASSGROUP "Runoff"
    /* name_en: Runoff
    name_fr: Ruissellement
    unit: (mm) */
    CLASS
      NAME "< 0.5"
      GROUP "Runoff"
      EXPRESSION ([pixel] < 0.5)
      STYLE
        COLORRANGE 255 255 255 230 230 255
        DATARANGE 0.0 0.5
      END
    END
    CLASS
      NAME "0.5 - 1.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 1.0)
      STYLE
        COLORRANGE 230 230 255 204 204 255
        DATARANGE 0.5 1.0
      END
    END
    CLASS
      NAME "1.0 - 2.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 1.0 AND [pixel] < 2.0)
      STYLE
        COLORRANGE 204 204 255 153 153 255
        DATARANGE 1.0 2.0
      END
    END
    CLASS
      NAME "2.0 - 4.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 2.0 AND [pixel] < 4.0)
      STYLE
        COLORRANGE 153 153 255 102 102 255
        DATARANGE 2.0 4.0
      END
    END
    CLASS
      NAME "4.0 - 6.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 4.0 AND [pixel] < 6.0)
      STYLE
        COLORRANGE 102 102 255 51 51 255
        DATARANGE 4.0 6.0
      END
    END
    CLASS
      NAME "6.0 - 8.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 6.0 AND [pixel] < 8.0)
      STYLE
        COLORRANGE 51 51 255 0 0 255
        DATARANGE 6.0 8.0
      END
    END
    CLASS
      NAME "8.0 - 10.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 8.0 AND [pixel] < 10.0)
      STYLE
        COLORRANGE 0 0 255 69 126 181
        DATARANGE 8.0 10.0
      END
    END
    CLASS
      NAME "10.0 - 12.5"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 10.0 AND [pixel] < 12.5)
      STYLE
        COLORRANGE 69 126 181 91 182 171
        DATARANGE 10.0 12.5
      END
    END
    CLASS
      NAME "12.5 - 15.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 12.5 AND [pixel] < 15.0)
      STYLE
        COLORRANGE 91 182 171 245 246 167
        DATARANGE 12.5 15.0
      END
    END
    CLASS
      NAME "15.0 - 17.5"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 15.0 AND [pixel] < 17.5)
      STYLE
        COLORRANGE 245 246 167 248 236 156
        DATARANGE 15.0 17.5
      END
    END
    CLASS
      NAME "17.5 - 20.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 17.5 AND [pixel] < 20.0)
      STYLE
        COLORRANGE 248 236 156 254 184 141
        DATARANGE 17.5 20.0
      END
    END
    CLASS
      NAME "20.0 - 25.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 20.0 AND [pixel] < 25.0)
      STYLE
        COLORRANGE 254 184 141 254 172 94
        DATARANGE 20.0 25.0
      END
    END
    CLASS
      NAME "25.0 - 30.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 25.0 AND [pixel] < 30.0)
      STYLE
        COLORRANGE 254 172 94 238 112 73
        DATARANGE 25.0 30.0
      END
    END
    CLASS
      NAME "30.0 - 40.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 30.0 AND [pixel] < 40.0)
      STYLE
        COLORRANGE 238 112 73 212 41 72
        DATARANGE 30.0 40.0
      END
    END
    CLASS
      NAME ">= 40.0"
      GROUP "Runoff"
      EXPRESSION ([pixel] >= 40.0)
      STYLE
        COLORRANGE 212 41 72 161 1 168
        DATARANGE 40.0 2000.0
      END
    END
