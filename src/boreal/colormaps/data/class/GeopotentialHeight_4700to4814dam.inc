    CLASSGROUP "GeopotentialHeight_4700to4814dam"
    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 4700 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION ([pixel] < 47000.0)
      STYLE
        COLORRANGE 0 0 61 0 0 121
        DATARANGE 44000.0 47000.0
      END
    END
    
    CLASS
      NAME "4700 - 4706 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47000.0 <= [pixel]  AND [pixel] < 47060.0)
      STYLE
        COLORRANGE   0 0 121 0 0 171
        DATARANGE  47000.0 47060.0
      END
    END
    
    CLASS
      NAME "4706 - 4712 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47060.0 <= [pixel]  AND [pixel] < 47120.0)
      STYLE
        COLORRANGE   0 0 171  0 0 216
        DATARANGE  47060.0 47120.0
      END
    END
    
    CLASS
      NAME "4712 - 4718 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47120.0 <= [pixel]  AND [pixel] < 47180.0)
      STYLE
        COLORRANGE   0 0 216 0 9 254
        DATARANGE  47120.0 47180.0
      END
    END
    
    CLASS
      NAME "4718 - 4724 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47180.0 <= [pixel]  AND [pixel] < 47240.0)
      STYLE
        COLORRANGE   0 9 254 0 76 254
        DATARANGE  47180.0 47240.0
      END
    END
    
    CLASS
      NAME "4724 - 4730 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47240.0 <= [pixel]  AND [pixel] < 47300.0)
      STYLE
        COLORRANGE   0 76 254  0 143 254
        DATARANGE  47240.0 47300.0
      END
    END
    
    CLASS
      NAME "4730 - 4736 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47300.0 <= [pixel]  AND [pixel] < 47360.0)
      STYLE
        COLORRANGE   0 143 254 0 209 254
        DATARANGE  47300.0 47360.0
      END
    END
    
    CLASS
      NAME "4736 - 4742 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47360.0 <= [pixel]  AND [pixel] < 47420.0)
      STYLE
        COLORRANGE   0 209 254 18 253 236
        DATARANGE  47360.0 47420.0
      END
    END
    
    CLASS
      NAME "4742 - 4748 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47420.0 <= [pixel]  AND [pixel] < 47480.0)
      STYLE
        COLORRANGE   18 253 236 72 253 182
        DATARANGE  47420.0 47480.0
      END
    END
    
    CLASS
      NAME "4748 - 4754 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47480.0 <= [pixel]  AND [pixel] < 47540.0)
      STYLE
        COLORRANGE   72 253 182 126 253 128
        DATARANGE  47480.0 47540.0
      END
    END
    
    CLASS
      NAME "4754 - 4760 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47540.0 <= [pixel]  AND [pixel] < 47600.0)
      STYLE
        COLORRANGE   126 253 128 179 254 75
        DATARANGE  47540.0 47600.0
      END
    END
    
    CLASS
      NAME "4760 - 4766 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47600.0 <= [pixel]  AND [pixel] < 47660.0)
      STYLE
        COLORRANGE   179 254 75 233 254 21
        DATARANGE  47600.0 47660.0
      END
    END
    
    CLASS
      NAME "4766 - 4772 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47660.0 <= [pixel]  AND [pixel] < 47720.0)
      STYLE
        COLORRANGE   233 254 21 254 222 0
        DATARANGE  47660.0 47720.0
      END
    END
    
    CLASS
      NAME "4772 - 4778 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47720.0 <= [pixel]  AND [pixel] < 47780.0)
      STYLE
        COLORRANGE   254 222 0 254 169 0
        DATARANGE  47720.0 47780.0
      END
    END
    
    CLASS
      NAME "4778 - 4784 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47780.0 <= [pixel]  AND [pixel] < 47784.0)
      STYLE
        COLORRANGE   254 169 0 254 115 0
        DATARANGE  47780.0 47784.0
      END
    END
    
    CLASS
      NAME "4784 - 4790 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47784.0 <= [pixel]  AND [pixel] < 47900.0)
      STYLE
        COLORRANGE   254 115 0 254 61 0
        DATARANGE  47784.0 47900.0
      END
    END
    
    CLASS
      NAME "4790 - 4796 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47900.0 <= [pixel]  AND [pixel] < 47960.0)
      STYLE
        COLORRANGE   254 61 0 254 8 0
        DATARANGE  47900.0 47960.0
      END
    END
    
    CLASS
      NAME "4796 - 4802 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (47960.0 <= [pixel]  AND [pixel] < 48020.0)
      STYLE
        COLORRANGE   254 8 0 216 0 0
        DATARANGE  47960.0 48020.0
      END
    END
    
    CLASS
      NAME "4802 - 4808 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (48020.0 <= [pixel]  AND [pixel] < 48080.0)
      STYLE
        COLORRANGE   216 0 0  171 0 0
        DATARANGE  48020.0 48080.0
      END
    END
    
    CLASS
      NAME "4808 - 4814 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (48080.0 <= [pixel]  AND [pixel] < 48140.0)
      STYLE
        COLORRANGE   171 0 0 127 0 0
        DATARANGE  48080.0 48140.0
      END
    END
    
    CLASS
      NAME ">= 4814 dam"
      GROUP "GeopotentialHeight_4700to4814dam"
      EXPRESSION (48140.0 <= [pixel])
      STYLE
        COLORRANGE   127 0 0 20 0 0
        DATARANGE  48140.0 50000.0
      END
    END
