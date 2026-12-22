    CLASSGROUP "HOTSPOTS-CE"
    CLASS
      NAME "0.0 - 1.0 kg/m^2"
      GROUP "HOTSPOTS-CE"
      EXPRESSION ([tfc] < 1.0)
      STYLE
        SYMBOL "circle"
        SIZE 4
        COLOR 255 255 255
        OUTLINECOLOR 0 0 0
        OPACITY 20
        WIDTH 1
      END
    END
    CLASS
      NAME "1.0 - 2.0 kg/m^2"
      GROUP "HOTSPOTS-CE"
      EXPRESSION ([tfc] > 1.0 AND [tfc] < 2.0)
      STYLE
        SYMBOL "dreieck-leer"
        SIZE 10
        COLOR 255 255 255
        OUTLINECOLOR 0 0 0
        OPACITY 20
        WIDTH 1
      END
    END
    CLASS
      NAME "2.0 - 3.0 kg/m^2"
      GROUP "HOTSPOTS-CE"
      EXPRESSION ([tfc] > 2.0 AND [tfc] < 3.0)
      STYLE
        SYMBOL "dreieck-leer"
        SIZE 10
        COLOR 249 218 123
        OUTLINECOLOR 0 0 0
        WIDTH 1
      END
    END
    CLASS
      NAME "3.0 - 4.0 kg/m^2"
      GROUP "HOTSPOTS-CE"
      EXPRESSION ([tfc] > 3.0 AND [tfc] < 4.0)
      STYLE
        SYMBOL "dreieck-leer"
        SIZE 10
        COLOR 222 074 000
        OUTLINECOLOR 0 0 0
        WIDTH 1
      END
    END
    CLASS
      NAME "4.0 - 5.0 kg/m^2"
      GROUP "HOTSPOTS-CE"
      EXPRESSION ([tfc] > 4.0 AND [tfc] < 5.0)
      STYLE
        SYMBOL "dreieck-leer"
        SIZE 10
        COLOR 199 014 005
        OUTLINECOLOR 0 0 0
        WIDTH 1
      END
    END
    CLASS
      NAME "> 5.0 kg/m^2"
      GROUP "HOTSPOTS-CE"
      EXPRESSION ([tfc] > 5.0 )
      STYLE
        SYMBOL "dreieck-leer"
        SIZE 10
        COLOR 127 039 004
        OUTLINECOLOR 0 0 0
        WIDTH 1
      END
    END
