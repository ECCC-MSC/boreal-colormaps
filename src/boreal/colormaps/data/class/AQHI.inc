    CLASSGROUP "AQHI-OBS"
    CLASS
      NAME "1"
      EXPRESSION ([properties.aqhi] < 1.5)
      STYLE
        COLOR 0 204 255
        OUTLINECOLOR 0 0 0
        SIZE 20
        SYMBOL "circle"
      END
      LABEL
        FORCE true
        TEXT (round([properties.aqhi],1))
        POSITION cc
        COLOR 0 0 0
      END
    END
    CLASS
      NAME "2"
      EXPRESSION ([properties.aqhi] >= 1.5 AND [properties.aqhi] < 2.5)
      STYLE
        COLOR 0 154 202
        OUTLINECOLOR 0 0 0
        SIZE 20
        SYMBOL "circle"
      END
      LABEL
        FORCE true
        TEXT (round([properties.aqhi],1))
        POSITION cc
        COLOR 0 0 0
      END
    END
    CLASS
      NAME "3"
      EXPRESSION ([properties.aqhi] >= 2.5 AND [properties.aqhi] < 3.5)
      STYLE
        COLOR 1 101 153
        OUTLINECOLOR 0 0 0
        SIZE 20
        SYMBOL "circle"
      END
      LABEL
        FORCE true
        TEXT (round([properties.aqhi],1))
        POSITION cc
        COLOR 0 0 0
      END
    END
    CLASS
      NAME "4"
      EXPRESSION ([properties.aqhi] >= 3.5 AND [properties.aqhi] < 4.5)
      STYLE
        COLOR 255 254 2
        OUTLINECOLOR 0 0 0
        SIZE 20
        SYMBOL "circle"
      END
      LABEL
        FORCE true
        TEXT (round([properties.aqhi],1))
        POSITION cc
        COLOR 0 0 0
      END
    END
    CLASS
      NAME "5"
      EXPRESSION ([properties.aqhi] >= 4.5 AND [properties.aqhi] < 5.5)
      STYLE
        COLOR 255 204 2
        OUTLINECOLOR 0 0 0
        SIZE 20
        SYMBOL "circle"
      END
      LABEL
        FORCE true
        TEXT (round([properties.aqhi],1))
        POSITION cc
        COLOR 0 0 0
      END
    END
    CLASS
      NAME "6"
      EXPRESSION ([properties.aqhi] >= 5.5 AND [properties.aqhi] < 6.5)
      STYLE
        COLOR 255 152 53
        OUTLINECOLOR 0 0 0
        SIZE 20
        SYMBOL "circle"
      END
      LABEL
        FORCE true
        TEXT (round([properties.aqhi],1))
        POSITION cc
        COLOR 0 0 0
      END
    END
    CLASS
      NAME "7"
      EXPRESSION ([properties.aqhi] >= 6.5 AND [properties.aqhi] < 7.5)
      STYLE
        COLOR 254 103 101
        OUTLINECOLOR 0 0 0
        SIZE 20
        SYMBOL "circle"
      END
      LABEL
        FORCE true
        TEXT (round([properties.aqhi],1))
        POSITION cc
        COLOR 255 255 255
      END
    END
    CLASS
      NAME "8"
      EXPRESSION ([properties.aqhi] >= 7.5 AND [properties.aqhi] < 8.5)
      STYLE
        COLOR 253 1 0
        OUTLINECOLOR 0 0 0
        SIZE 20
        SYMBOL "circle"
      END
      LABEL
        FORCE true
        TEXT (round([properties.aqhi],1))
        POSITION cc
        COLOR 255 255 255
      END
    END
    CLASS
      NAME "9"
      EXPRESSION ([properties.aqhi] >= 8.5 AND [properties.aqhi] < 9.5)
      STYLE
        COLOR 204 0 1
        OUTLINECOLOR 0 0 0
        SIZE 20
        SYMBOL "circle"
      END
      LABEL
        FORCE true
        TEXT (round([properties.aqhi],1))
        POSITION cc
        COLOR 255 255 255
      END
    END
    CLASS
      NAME "10"
      EXPRESSION ([properties.aqhi] >= 9.5 AND [properties.aqhi] < 10.5)
      STYLE
        COLOR 155 0 2
        OUTLINECOLOR 0 0 0
        SIZE 20
        SYMBOL "circle"
      END
      LABEL
        FORCE true
        TEXT (round([properties.aqhi],1))
        POSITION cc
        COLOR 255 255 255
      END
    END
    CLASS
      NAME "10 +"
      EXPRESSION ([properties.aqhi] >= 10.5)
      STYLE
        COLOR 104 0 4
        OUTLINECOLOR 0 0 0
        SIZE 20
        SYMBOL "circle"
      END
      LABEL
        FORCE true
        TEXT (round([properties.aqhi],1))
        POSITION cc
        COLOR 255 255 255
      END
    END
