    CLASSGROUP "HRDPS-RelW_albedo"
    /* name_en: Albedo
    name_fr: Albédo
    unit: (%) */
    CLASS
      NAME "0 - 5 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.00 AND [pixel] < 0.05)
      STYLE
        COLORRANGE 0 0 63 0 0 143
        DATARANGE 0.0 0.05
      END
    END
    
    CLASS
      NAME "5 - 10 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.05 AND [pixel] < 0.1)
      STYLE
        COLORRANGE 0 0 143 0 0 223
        DATARANGE 0.05 0.1
      END
    END
    
    CLASS
      NAME "10 - 15 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.1 AND [pixel] < 0.15)
      STYLE
        COLORRANGE 0 0 223 0 31 255
        DATARANGE 0.01 0.15
      END
    END
    
    CLASS
      NAME "15 - 20 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.15 AND [pixel] < 0.2)
      STYLE
        COLORRANGE 0 31 255 0 63 255
        DATARANGE 0.15 0.2
      END
    END
    
    CLASS
      NAME "20 - 25 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.2 AND [pixel] < 0.25)
      STYLE
        COLORRANGE 0 63 255 0 127 255
        DATARANGE 0.2 0.25
      END
    END
    
    CLASS
      NAME "25 - 30 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.25 AND [pixel] < 0.3)
      STYLE
        COLORRANGE 0 127 255 0 159 255
        DATARANGE 0.25 0.3
      END
    END
    
    CLASS
      NAME "30 - 35 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.3 AND [pixel] < 0.35)
      STYLE
        COLORRANGE 0 159 255 0 223 255
        DATARANGE 0.3 0.35 
      END
    END
    
    CLASS
      NAME "35 - 40 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.35 AND [pixel] < 0.4)
      STYLE
        COLORRANGE 0 223 255 0 255 255
        DATARANGE 0.35 0.40
      END
    END
    
    CLASS
      NAME "40 - 45 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.4 AND [pixel] < 0.45)
      STYLE
        COLORRANGE 0 255 255 63 255 191
        DATARANGE 0.4 0.45
      END
    END
    
    CLASS
      NAME "45 - 50 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.45 AND [pixel] < 0.5)
      STYLE
        COLORRANGE 63 255 191 95 255 159
        DATARANGE 0.45 0.5
      END
    END
    
    CLASS
      NAME "50 - 55 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.5 AND [pixel] < 0.55)
      STYLE
        COLORRANGE 95 255 159 159 255 95
        DATARANGE 0.5 0.55
      END
    END
    
    CLASS
      NAME "55 - 60 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.55 AND [pixel] < 0.6)
      STYLE
        COLORRANGE 159 255 95 191 255 63
        DATARANGE 0.55 0.6
      END
    END
    
    CLASS
      NAME "60 - 65 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.6 AND [pixel] < 0.65)
      STYLE
        COLORRANGE 191 255 63 255 255 0
        DATARANGE 0.6 0.65
      END
    END
    
    CLASS
      NAME "65 - 70 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.65 AND [pixel] < 0.7)
      STYLE
        COLORRANGE 255 255 0 255 223 0
        DATARANGE 0.65 0.7
      END
    END
    
    CLASS
      NAME "70 - 75 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.7 AND [pixel] < 0.75)
      STYLE
        COLORRANGE 255 223 0 255 159 0
        DATARANGE 0.7 0.75
      END
    END
    
    CLASS
      NAME "75 - 80 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.75 AND [pixel] < 0.8)
      STYLE
        COLORRANGE 255 159 0 255 127 0
        DATARANGE 0.75 0.8
      END
    END
    
    CLASS
      NAME "80 - 85 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.8 AND [pixel] < 0.85)
      STYLE
        COLORRANGE 255 127 0 255 63 0
        DATARANGE 0.8 0.85
      END
    END
    
    CLASS
      NAME "85 - 90 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.85 AND [pixel] < 0.9)
      STYLE
        COLORRANGE 255 63 0 255 31 0
        DATARANGE 0.85 0.9
      END
    END
    
    CLASS
      NAME "90 - 95 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.9 AND [pixel] < 0.95)
      STYLE
        COLORRANGE 255 31 0 223 0 0
        DATARANGE 0.9 0.95
      END
    END
    
    CLASS
      NAME "95 - 100 %"
      GROUP "HRDPS-RelW_albedo"
      EXPRESSION ([pixel] >= 0.95 AND [pixel] <= 1)
      STYLE
        COLORRANGE 223 0 0 127 0 0
        DATARANGE 0.95 1
      END
    END
