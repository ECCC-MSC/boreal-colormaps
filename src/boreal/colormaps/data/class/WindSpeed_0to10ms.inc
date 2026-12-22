    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (m/s) */
    CLASS
        NAME "0 - 1"
        GROUP "WindSpeed_0to10ms"
        EXPRESSION ([pixel] >= 0 AND [pixel] < 1)
        STYLE
            COLORRANGE 0 0 51  0 0 102
            DATARANGE 0 1
        END
    END
    
    CLASS
        NAME "1 - 2"
        GROUP "WindSpeed_0to10ms"
        EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
        STYLE
            COLORRANGE 0 0 102  0 51 153
            DATARANGE 1 2
        END
    END
    
    CLASS
        NAME "2 - 3"
        GROUP "WindSpeed_0to10ms"
        EXPRESSION ([pixel] >= 2 AND [pixel] < 3)
        STYLE
            COLORRANGE 0 51 153  0 102 204
            DATARANGE 2 3
        END
    END
    
    CLASS
        NAME "3 - 4"
        GROUP "WindSpeed_0to10ms"
        EXPRESSION ([pixel] >= 3 AND [pixel] < 4)
        STYLE
            COLORRANGE 0 102 204  0 153 204
            DATARANGE 3 4
        END
    END
    
    CLASS
        NAME "4 - 5"
        GROUP "WindSpeed_0to10ms"
        EXPRESSION ([pixel] >= 4 AND [pixel] < 5)
        STYLE
            COLORRANGE 0 153 204  102 204 153
            DATARANGE 4 5
        END
    END
    
    CLASS
        NAME "5 - 6"
        GROUP "WindSpeed_0to10ms"
        EXPRESSION ([pixel] >= 5 AND [pixel] < 6)
        STYLE
            COLORRANGE 102 204 153  255 255 102
            DATARANGE 5 6
        END
    END
    
    CLASS
        NAME "6 - 7"
        GROUP "WindSpeed_0to10ms"
        EXPRESSION ([pixel] >= 6 AND [pixel] < 7)
        STYLE
            COLORRANGE 255 255 102  255 153 51
            DATARANGE 6 7
        END
    END
    
    CLASS
        NAME "7 - 8"
        GROUP "WindSpeed_0to10ms"
        EXPRESSION ([pixel] >= 7 AND [pixel] < 8)
        STYLE
            COLORRANGE 255 153 51  255 102 0
            DATARANGE 7 8
        END
    END
    
    CLASS
        NAME "8 - 9"
        GROUP "WindSpeed_0to10ms"
        EXPRESSION ([pixel] >= 8 AND [pixel] < 9)
        STYLE
            COLORRANGE 255 102 0  255 51 0
            DATARANGE 8 9
        END
    END
    
    CLASS
        NAME "9 - 10"
        GROUP "WindSpeed_0to10ms"
        EXPRESSION ([pixel] >= 9 AND [pixel] < 10)
        STYLE
            COLORRANGE 255 51 0  153 0 0
            DATARANGE 9 10
        END
    END
    
    CLASS
        NAME "> 10"
        GROUP "WindSpeed_0to10ms"
        EXPRESSION ([pixel] >= 10)
        STYLE
            COLORRANGE 153 0 0  128 0 0
            DATARANGE 10 150
        END
    END
