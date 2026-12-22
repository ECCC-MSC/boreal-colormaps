/* name_en:  Sea ice divergence
name_fr: Divergence de la glace de mer
unit: (%/day) */
CLASS
  NAME "< -200"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] < -200)
  STYLE
    COLOR 0 42 255
  END
END

CLASS
  NAME "-200 - -180"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= -200 AND [pixel] < -180)
  STYLE
    COLOR 13 73 255
  END
END

CLASS
  NAME "-180 - -160"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= -180 AND [pixel] < -160)
  STYLE
    COLOR 26 104 255
  END
END

CLASS
  NAME "-160 - -140"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= -160 AND [pixel] < -140)
  STYLE
    COLOR 40 131 255
  END
END

CLASS
  NAME "-140 - -120"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= -140 AND [pixel] < -120)
  STYLE
    COLOR 55 158 255
  END
END

CLASS
  NAME "-120 - -100"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= -120 AND [pixel] < -100)
  STYLE
    COLOR 82 185 255
  END
END

CLASS
  NAME "-100 - -80"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= -100 AND [pixel] < -80)
  STYLE
    COLOR 109 209 255
  END
END

CLASS
  NAME "-80 - -60"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= -80 AND [pixel] < -60)
  STYLE
    COLOR 136 227 255
  END
END

CLASS
  NAME "-60 - -40"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= -60 AND [pixel] < -40)
  STYLE
    COLOR 163 242 255
  END
END

CLASS
  NAME "-40 - -20"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= -40 AND [pixel] < -20)
  STYLE
    COLOR 189 251 255
  END
END

CLASS
  NAME "-20 - 0"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= -20 AND [pixel] < 0)
  STYLE
    COLOR 216 255 243
  END
END

CLASS
  NAME "0 - 20"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= 0 AND [pixel] < 20)
  STYLE
    COLOR 243 255 216
  END
END

CLASS
  NAME "20 - 40"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= 20 AND [pixel] < 40)
  STYLE
    COLOR 255 251 189
  END
END

CLASS
  NAME "40 - 60"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= 40 AND [pixel] < 60)
  STYLE
    COLOR 255 242 163
  END
END

CLASS
  NAME "60 - 80"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= 60 AND [pixel] < 80)
  STYLE
    COLOR 255 227 136
  END
END

CLASS
  NAME "80 - 100"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= 80 AND [pixel] < 100)
  STYLE
    COLOR 255 209 109
  END
END

CLASS
  NAME "100 - 120"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= 100 AND [pixel] < 120)
  STYLE
    COLOR 255 185 82
  END
END

CLASS
  NAME "120 - 140"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= 120 AND [pixel] < 140)
  STYLE
    COLOR 255 158 55
  END
END

CLASS
  NAME "140 - 160"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= 140 AND [pixel] < 160)
  STYLE
    COLOR 255 131 40
  END
END

CLASS
  NAME "160 - 180"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= 160 AND [pixel] < 180)
  STYLE
    COLOR 255 104 26
  END
END

CLASS
  NAME "180 - 200"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= 180 AND [pixel] < 200)
  STYLE
    COLOR 255 73 13
  END
END

CLASS
  NAME ">= 200"
  GROUP "SeaIceDivergence_-200to200PctDay"
  EXPRESSION ([pixel] >= 200)
  STYLE
    COLOR 255 42 0
  END
END