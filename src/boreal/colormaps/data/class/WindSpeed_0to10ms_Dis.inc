    /* name_en: Wind speed
    name_fr: Vitesse du vent
    unit: (m/s) */
    CLASS
        NAME "0 - 1"
        GROUP "WindSpeed_0to10ms_Dis"
        EXPRESSION ([pixel] >= 0 AND [pixel] < 1)
        STYLE
            COLOR 0 0 51
        END
    END
    
    CLASS
        NAME "1 - 2"
        GROUP "WindSpeed_0to10ms_Dis"
        EXPRESSION ([pixel] >= 1 AND [pixel] < 2)
        STYLE
            COLOR 0 0 102
        END
    END
    
    CLASS
        NAME "2 - 3"
        GROUP "WindSpeed_0to10ms_Dis"
        EXPRESSION ([pixel] >= 2 AND [pixel] < 3)
        STYLE
            COLOR 0 51 153
        END
    END
    
    CLASS
        NAME "3 - 4"
        GROUP "WindSpeed_0to10ms_Dis"
        EXPRESSION ([pixel] >= 3 AND [pixel] < 4)
        STYLE
            COLOR 0 102 204
        END
    END
    
    CLASS
        NAME "4 - 5"
        GROUP "WindSpeed_0to10ms_Dis"
        EXPRESSION ([pixel] >= 4 AND [pixel] < 5)
        STYLE
            COLOR 0 153 204
        END
    END
    
    CLASS
        NAME "5 - 6"
        GROUP "WindSpeed_0to10ms_Dis"
        EXPRESSION ([pixel] >= 5 AND [pixel] < 6)
        STYLE
            COLOR 102 204 153
        END
    END
    
    CLASS
        NAME "6 - 7"
        GROUP "WindSpeed_0to10ms_Dis"
        EXPRESSION ([pixel] >= 6 AND [pixel] < 7)
        STYLE
            COLOR 255 255 102
        END
    END
    
    CLASS
        NAME "7 - 8"
        GROUP "WindSpeed_0to10ms_Dis"
        EXPRESSION ([pixel] >= 7 AND [pixel] < 8)
        STYLE
            COLOR 255 153 51
        END
    END
    
    CLASS
        NAME "8 - 9"
        GROUP "WindSpeed_0to10ms_Dis"
        EXPRESSION ([pixel] >= 8 AND [pixel] < 9)
        STYLE
            COLOR 255 102 0
        END
    END
    
    CLASS
        NAME "9 - 10"
        GROUP "WindSpeed_0to10ms_Dis"
        EXPRESSION ([pixel] >= 9 AND [pixel] < 10)
        STYLE
            COLOR 255 51 0
        END
    END
    
    CLASS
        NAME "> 10"
        GROUP "WindSpeed_0to10ms_Dis"
        EXPRESSION ([pixel] >= 10)
        STYLE
            COLOR 153 0 0
        END
    END
    
