/* name_en: Dew point
name_fr: Point de rosée
unit: (°C) */

CLASS
    NAME "-40 -35"
    GROUP "DewPoint_-40to15C_Dis"
    EXPRESSION ([pixel] < -35)
    STYLE
    COLOR 0 0 127
    END
END

CLASS
    NAME "-35 -30"
    GROUP "DewPoint_-40to15C_Dis"
    EXPRESSION ([pixel] >= -35 AND [pixel] < -30)
    STYLE
    COLOR 0 0 211
    END
END

CLASS
    NAME "-30 -25"
    GROUP "DewPoint_-40to15C_Dis"
    EXPRESSION ([pixel] >= -30 AND [pixel] < -25)
    STYLE
    COLOR 0 63 254
    END
END

CLASS
    NAME "-25 -20"
    GROUP "DewPoint_-40to15C_Dis"
    EXPRESSION ([pixel] >= -25 AND [pixel] < -20)
    STYLE
    COLOR 0 189 254
    END
END

CLASS
    NAME "-20 -15"
    GROUP "DewPoint_-40to15C_Dis"
    EXPRESSION ([pixel] >= -20 AND [pixel] < -15)
    STYLE
    COLOR 51 253 203
    END
END

CLASS
    NAME "-15 -10"
    GROUP "DewPoint_-40to15C_Dis"
    EXPRESSION ([pixel] >= -15 AND [pixel] < -10)
    STYLE
    COLOR 153 254 101
    END
END

CLASS
    NAME "-10 -5"
    GROUP "DewPoint_-40to15C_Dis"
    EXPRESSION ([pixel] >= -10 AND [pixel] < -5)
    STYLE
    COLOR 255 255 0
    END
END

CLASS
    NAME "-5 0"
    GROUP "DewPoint_-40to15C_Dis"
    EXPRESSION ([pixel] >= -5 AND [pixel] < 0)
    STYLE
    COLOR 254 153 0
    END
END

CLASS
    NAME "0 5"
    GROUP "DewPoint_-40to15C_Dis"
    EXPRESSION ([pixel] >= 0 AND [pixel] < 5)
    STYLE
    COLOR 254 50 0
    END
END

CLASS
    NAME "5 10"
    GROUP "DewPoint_-40to15C_Dis"
    EXPRESSION ([pixel] >= 5 AND [pixel] < 10)
    STYLE
    COLOR 211 0 0
    END
END

CLASS
    NAME "10 15"
    GROUP "DewPoint_-40to15C_Dis"
    EXPRESSION ([pixel] >= 10)
    STYLE
    COLOR 127 0 0
    END
END
