    /* name_en: Significant height
    name_fr: Hauteur significative
    unit: (m) */
    CLASS
      NAME "0.0 - 0.5"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (0.0 <= [pixel] AND [pixel] < 0.5)
      STYLE
        COLOR 254 248 248
      END
    END
    CLASS
      NAME "0.5 - 1.0"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (0.5 <= [pixel] AND [pixel] < 1.0)
      STYLE
        COLOR 254 230 242
      END
    END
    CLASS
      NAME "1.0 - 1.5"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (1.0 <= [pixel] AND [pixel] < 1.5)
      STYLE
        COLOR 254 211 251
      END
    END
    CLASS
      NAME "1.5 - 2.0"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (1.5 <= [pixel] AND [pixel] < 2.0)
      STYLE
        COLOR 229 192 254
      END
    END
    CLASS
      NAME "2.0 - 2.5"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (2.0 <= [pixel] AND [pixel] < 2.5)
      STYLE
        COLOR 185 174 254
      END
    END
    CLASS
      NAME "2.5 - 3.0"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (2.5 <= [pixel] AND [pixel] < 3.0)
      STYLE
        COLOR 152 187 254
      END
    END
    CLASS
      NAME "3.0 - 3.5"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (3.0 <= [pixel] AND [pixel] < 3.5)
      STYLE
        COLOR 134 228 254
      END
    END
    CLASS
      NAME "3.5 - 4.0"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (3.5 <= [pixel] AND [pixel] < 4.0)
      STYLE
        COLOR 114 254 220
      END
    END
    CLASS
      NAME "4.0 - 5.0"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (4.0 <= [pixel] AND [pixel] < 5.0)
      STYLE
        COLOR 95 254 145
      END
    END
    CLASS
      NAME "5.0 - 6.0"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (5.0 <= [pixel] AND [pixel] < 6.0)
      STYLE
        COLOR 104 254 73
      END
    END
    CLASS
      NAME "6.0 - 7.0"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (6.0 <= [pixel] AND [pixel] < 7.0)
      STYLE
        COLOR 178 254 52
      END
    END
    CLASS
      NAME "7.0 - 8.0"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (7.0 <= [pixel] AND [pixel] < 8.0)
      STYLE
        COLOR 254 253 34
      END
    END
    CLASS
      NAME "8.0 - 9.0"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (8.0 <= [pixel] AND [pixel] < 9.0)
      STYLE
        COLOR 254 175 17
      END
    END
    CLASS
      NAME "9.0 - 10.0"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (9.0 <= [pixel] AND [pixel] < 10.0)
      STYLE
        COLOR 254 95 3
      END
    END
    CLASS
      NAME ">= 10.0"
      GROUP "ModelWaveHeight_0to10m_Dis"
      EXPRESSION (10.0 <= [pixel])
      STYLE
        COLOR 254 16 0
      END
    END