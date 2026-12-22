    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (dam) */
    CLASS
      NAME "< 4700 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION ([pixel] < 47000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "4700 - 4706 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47000.0 <= [pixel]  AND [pixel] < 47060.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "4706 - 4712 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47060.0 <= [pixel]  AND [pixel] < 47120.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "4712 - 4718 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47120.0 <= [pixel]  AND [pixel] < 47180.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "4718 - 4724 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47180.0 <= [pixel]  AND [pixel] < 47240.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "4724 - 4730 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47240.0 <= [pixel]  AND [pixel] < 47300.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "4730 - 4736 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47300.0 <= [pixel]  AND [pixel] < 47360.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "4736 - 4742 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47360.0 <= [pixel]  AND [pixel] < 47420.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "4742 - 4748 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47420.0 <= [pixel]  AND [pixel] < 47480.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "4748 - 4754 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47480.0 <= [pixel]  AND [pixel] < 47540.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "4754 - 4760 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47540.0 <= [pixel]  AND [pixel] < 47600.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "4760 - 4766 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47600.0 <= [pixel]  AND [pixel] < 47660.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "4766 - 4772 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47660.0 <= [pixel]  AND [pixel] < 47720.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "4772 - 4778 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47720.0 <= [pixel]  AND [pixel] < 47780.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "4778 - 4784 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47780.0 <= [pixel]  AND [pixel] < 47784.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "4784 - 4790 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47784.0 <= [pixel]  AND [pixel] < 47900.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "4790 - 4796 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47900.0 <= [pixel]  AND [pixel] < 47960.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "4796 - 4802 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (47960.0 <= [pixel]  AND [pixel] < 48020.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "4802 - 4808 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (48020.0 <= [pixel]  AND [pixel] < 48080.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "4808 - 4814 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (48080.0 <= [pixel]  AND [pixel] < 48140.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME ">= 4814 dam"
      GROUP "GeopotentialHeight_4700to4814dam_Dis"
      EXPRESSION (48140.0 <= [pixel])
      STYLE
        COLOR 127 0 0
      END
    END
