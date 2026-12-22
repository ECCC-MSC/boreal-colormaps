    CLASSGROUP "DeepReservoirStorage"
    /* name_en: Depth of water
    name_fr: Profondeur de l'eau
    unit: (mm) */
    CLASS
      NAME "< -100 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] < -100)
      STYLE
        COLORRANGE 7 0 143 7 0 143
        DATARANGE -100.0 -1000.0
      END
    END
    CLASS
      NAME "-100 -50 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= -100 AND [pixel] < -50)
      STYLE
        COLORRANGE 7 0 143 15 41 207
        DATARANGE -100.0 -50.0
      END
    END
    CLASS
      NAME "-50 -20 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= -50 AND [pixel] < -20)
      STYLE
        COLORRANGE 15 41 207 29 93 185
        DATARANGE -50.0 -20.0
      END
    END
    CLASS
      NAME "-20 -10 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= -20 AND [pixel] < -10)
      STYLE
        COLORRANGE 29 93 185 48 150 96
        DATARANGE -20.0 -10.0
      END
    END
    CLASS
      NAME "-10 10 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= -10 AND [pixel] < 10)
      STYLE
        COLORRANGE 48 150 96 70 170 29
        DATARANGE -10.0 10.0
      END
    END
    CLASS
      NAME "10 20 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= 10 AND [pixel] < 20)
      STYLE
        COLORRANGE 70 170 29 118 188 5
        DATARANGE 250.0 500.0
      END
    END
    CLASS
      NAME "20 50 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= 20 AND [pixel] < 50)
      STYLE
        COLORRANGE 118 188 5 175 206 2
        DATARANGE 20.0 50.0
      END
    END
    CLASS
      NAME "50 75 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= 50 AND [pixel] < 75)
      STYLE
        COLORRANGE 175 206 2 227 219 5
        DATARANGE 50.0 75.0
      END
    END
    CLASS
      NAME "75 100 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= 75 AND [pixel] < 100)
      STYLE
        COLORRANGE 227 219 5 245 198 13
        DATARANGE 75.0 100.0
      END
    END
    CLASS
      NAME "100 150 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= 100 AND [pixel] < 150)
      STYLE
        COLORRANGE 245 198 13 252 158 18
        DATARANGE 100.0 150.0
      END
    END
    CLASS
      NAME "150 200 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= 150 AND [pixel] < 200)
      STYLE
        COLORRANGE 252 158 18 255 99 15
        DATARANGE 150.0 200.0
      END
    END
    CLASS
      NAME "200 300 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= 200 AND [pixel] < 300)
      STYLE
        COLORRANGE 255 99 15 246 57 14
        DATARANGE 200.0 300.0
      END
    END
    CLASS
      NAME "300 400 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= 300 AND [pixel] < 400)
      STYLE
        COLORRANGE 246 57 14 233 26 13
        DATARANGE 300.0 400.0
      END
    END
    CLASS
      NAME "400 500 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= 400 AND [pixel] < 500)
      STYLE
        COLORRANGE 233 26 13 215 8 10
        DATARANGE 400.0 500.0
      END
    END
    CLASS
      NAME ">= 500 kg/m^2"
      GROUP "DeepReservoirStorage"
      EXPRESSION ([pixel] >= 500 AND [pixel] < 10000)
      STYLE
        COLORRANGE 215 8 10 215 8 10
        DATARANGE 500.0 1000.0
      END
    END
