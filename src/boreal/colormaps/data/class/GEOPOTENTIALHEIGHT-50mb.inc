    /* name_en: Geopotential height
    name_fr: Hauteur géopotentielle
    unit: (gpm) */
    CLASS
      NAME "17000 20000"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION ([pixel] < 20000.0)
      STYLE
        COLOR 0 0 20
      END
    END
    
    CLASS
      NAME "20000 - 20050"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20000.0 <= [pixel]  AND [pixel] < 20050.0)
      STYLE
        COLOR 0 0 121
      END
    END
    
    CLASS
      NAME "20050 - 20100"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20050.0 <= [pixel]  AND [pixel] < 20100.0)
      STYLE
        COLOR 0 0 171
      END
    END
    
    CLASS
      NAME "20100 - 20150"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20100.0 <= [pixel]  AND [pixel] < 20150.0)
      STYLE
        COLOR 0 0 216
      END
    END
    
    CLASS
      NAME "20150 - 20200"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20150.0 <= [pixel]  AND [pixel] < 20200.0)
      STYLE
        COLOR 0 9 254
      END
    END
    
    CLASS
      NAME "20200 - 20250"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20200.0 <= [pixel]  AND [pixel] < 20250.0)
      STYLE
        COLOR 0 76 254
      END
    END
    
    CLASS
      NAME "20250 - 20300"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20250.0 <= [pixel]  AND [pixel] < 20300.0)
      STYLE
        COLOR 0 143 254
      END
    END
    
    CLASS
      NAME "20300 - 20350"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20300.0 <= [pixel]  AND [pixel] < 20350.0)
      STYLE
        COLOR 0 209 254
      END
    END
    
    CLASS
      NAME "20350 - 20400"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20350.0 <= [pixel]  AND [pixel] < 20400.0)
      STYLE
        COLOR 18 253 236
      END
    END
    
    CLASS
      NAME "20400 - 20450"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20400.0 <= [pixel]  AND [pixel] < 20450.0)
      STYLE
        COLOR 72 253 182
      END
    END
    
    CLASS
      NAME "20450 - 20500"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20450.0 <= [pixel]  AND [pixel] < 20500.0)
      STYLE
        COLOR 126 253 128
      END
    END
    
    CLASS
      NAME "20500 - 20550"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20500.0 <= [pixel]  AND [pixel] < 20550.0)
      STYLE
        COLOR 179 254 75
      END
    END
    
    CLASS
      NAME "20550 - 20600"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20550.0 <= [pixel]  AND [pixel] < 20600.0)
      STYLE
        COLOR 233 254 21
      END
    END
    
    CLASS
      NAME "20600 - 20650"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20600.0 <= [pixel]  AND [pixel] < 20650.0)
      STYLE
        COLOR 254 222 0
      END
    END
    
    CLASS
      NAME "20650 - 20700"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20650.0 <= [pixel]  AND [pixel] < 20700.0)
      STYLE
        COLOR 254 169 0
      END
    END
    
    CLASS
      NAME "20700 - 20750"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20700.0 <= [pixel]  AND [pixel] < 20750.0)
      STYLE
        COLOR 254 115 0
      END
    END
    
    CLASS
      NAME "20750 - 20800"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20750.0 <= [pixel]  AND [pixel] < 20800.0)
      STYLE
        COLOR 254 61 0
      END
    END
    
    CLASS
      NAME "20800 - 20850"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20800.0 <= [pixel]  AND [pixel] < 20850.0)
      STYLE
        COLOR 254 8 0
      END
    END
    
    CLASS
      NAME "20850 - 20900"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20850.0 <= [pixel]  AND [pixel] < 20900.0)
      STYLE
        COLOR 216 0 0
      END
    END
    
    CLASS
      NAME "20900 - 20950"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20900.0 <= [pixel]  AND [pixel] < 20950.0)
      STYLE
        COLOR 171 0 0
      END
    END
    
    CLASS
      NAME "20950 - 22000"
      GROUP "GEOPOTENTIALHEIGHT-50mb"
      EXPRESSION (20950.0 <= [pixel])
      STYLE
        COLOR 127 0 0
      END
    END
