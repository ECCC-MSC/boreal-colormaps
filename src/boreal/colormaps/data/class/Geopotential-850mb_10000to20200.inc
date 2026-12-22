    CLASSGROUP "Geopotential-850mb_10000to20200"
    /* name_en: Geopotential
    name_fr: Géopotentiel
    unit: (m²/s²) */
    CLASS
      NAME "< 10000"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] < 10000.00)
      STYLE
        COLORRANGE 0 0 127 0 0 127
        DATARANGE 0.0 10000.0
      END
    END
    
    CLASS
      NAME "10000 10600"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 10000.00 AND [pixel] < 10600.00)
      STYLE
        COLORRANGE 0 0 127 0 0 164
        DATARANGE 9999.0 10600.0
      END
    END
    
    CLASS
      NAME "10600 11200"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 10600.00 AND [pixel] < 11200.00)
      STYLE
        COLORRANGE 0 0 164 0 0 201
        DATARANGE 10599.0 11200.0
      END
    END
    
    CLASS
      NAME "11200 11800"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 11200.00 AND [pixel] < 11800.00)
      STYLE
        COLORRANGE 0 0 201 0 0 239
        DATARANGE 11199.0 11800.0
      END
    END
    
    CLASS
      NAME "11800 12400"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 11800.00 AND [pixel] < 12400.00)
      STYLE
        COLORRANGE 0 0 239 0 44 254
        DATARANGE 11799.0 12400.0
      END
    END
    
    CLASS
      NAME "12400 13000"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 12400.00 AND [pixel] < 13000.00)
      STYLE
        COLORRANGE 0 44 254 0 119 254
        DATARANGE 12399.0 13000.0
      END
    END
    
    CLASS
      NAME "13000 13600"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 13000.00 AND [pixel] < 13600.00)
      STYLE
        COLORRANGE 0 119 254 0 193 254
        DATARANGE 12999.0 13600.0
      END
    END
    
    CLASS
      NAME "13600 14200"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 13600.00 AND [pixel] < 14200.00)
      STYLE
        COLORRANGE 0 193 254 14 253 240
        DATARANGE 13599.0 14200.0
      END
    END
    
    CLASS
      NAME "14200 14800"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 14200.00 AND [pixel] < 14800.00)
      STYLE
        COLORRANGE 14 253 240 89 253 165
        DATARANGE 14199.0 14800.0
      END
    END
    
    CLASS
      NAME "14800 15400"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 14800.00 AND [pixel] < 15400.00)
      STYLE
        COLORRANGE 89 253 165 165 254 90
        DATARANGE 14799.0 15400.0
      END
    END
    
    CLASS
      NAME "15400 16000"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 15400.00 AND [pixel] < 16000.00)
      STYLE
        COLORRANGE 165 254 90 240 254 14
        DATARANGE 15399.0 16000.0
      END
    END
    
    CLASS
      NAME "16000 16600"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 16000.00 AND [pixel] < 16600.00)
      STYLE
        COLORRANGE 240 254 14 254 194 0
        DATARANGE 15999.0 16600.0
      END
    END
    
    CLASS
      NAME "16600 17200"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 16600.00 AND [pixel] < 17200.00)
      STYLE
        COLORRANGE 254 194 0 254 119 0
        DATARANGE 16599.0 17200.0
      END
    END
    
    CLASS
      NAME "17200 17800"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 17200.00 AND [pixel] < 17800.00)
      STYLE
        COLORRANGE 254 119 0 254 45 0
        DATARANGE 17199.0 17800.0
      END
    END
    
    CLASS
      NAME "17800 18400"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 17800.00 AND [pixel] < 18400.00)
      STYLE
        COLORRANGE 254 45 0 239 0 0
        DATARANGE 17799.0 18400.0
      END
    END
    
    CLASS
      NAME "18400 19000"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 18400.00 AND [pixel] < 19000.00)
      STYLE
        COLORRANGE 239 0 0 201 0 0
        DATARANGE 18399.0 19000.0
      END
    END
    
    CLASS
      NAME "19000 19600"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 19000.00 AND [pixel] < 19600.00)
      STYLE
        COLORRANGE 201 0 0 164 0 0
        DATARANGE 18999.0 19600.0
      END
    END
    
    CLASS
      NAME "19600 20200"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 19600.00 AND [pixel] < 20200.00)
      STYLE
        COLORRANGE 164 0 0 127 0 0
        DATARANGE 19599.0 20200.0
      END
    END
    
    CLASS
      NAME ">= 20200"
      GROUP "Geopotential-850mb_10000to20200"
      EXPRESSION ([pixel] >= 20200.00)
      STYLE
        COLORRANGE 127 0 0 127 0 0
        DATARANGE 20199.0 30000.0
      END
    END
