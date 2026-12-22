    CLASSGROUP "DrainageAmountThroughBaseofSoil"
    /* name_en: Drainage accumulation
    name_fr: Accumulation du drainage
    unit: (mm) */    
    CLASS
      NAME "< 0 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] < 0)
      STYLE
        COLOR 255 247 251
      END
    END
    CLASS
      NAME "0 0.10 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 0 AND [pixel] < 0.10)
      STYLE
        COLOR 243 235 245
      END
    END
    CLASS
      NAME "0.10 0.14 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 0.10 AND [pixel] < 0.14)
      STYLE
        COLOR 236 226 240
      END
    END
    CLASS
      NAME "0.14 0.21 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 0.14 AND [pixel] < 0.21)
      STYLE
        COLOR 224 220 236
      END
    END
    CLASS
      NAME "0.21 0.30 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 0.21 AND [pixel] < 0.30)
      STYLE
        COLOR 204 213 232   # More distinct from the previous one
      END
    END
    CLASS
      NAME "0.30 0.43 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 0.30 AND [pixel] < 0.43)
      STYLE
        COLOR 173 199 226   # More distinct from the previous one
      END
    END
    CLASS
      NAME "0.43 0.62 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 0.43 AND [pixel] < 0.62)
      STYLE
        COLOR 146 187 220   # More contrast
      END
    END
    CLASS
      NAME "0.62 0.90 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 0.62 AND [pixel] < 0.90)
      STYLE
        COLOR 128 175 214   # Slightly darker and more distinct
      END
    END
    CLASS
      NAME "0.90 1.29 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 0.90 AND [pixel] < 1.29)
      STYLE
        COLOR 115 168 210   # More noticeable difference from 0.62-0.90
      END
    END
    CLASS
      NAME "1.29 1.86 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 1.29 AND [pixel] < 1.86)
      STYLE
        COLOR 100 157 205   # Lighter, still distinct
      END
    END
    CLASS
      NAME "1.86 2.68 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 1.86 AND [pixel] < 2.68)
      STYLE
        COLOR 84 150 200   # More distinct, with stronger contrast
      END
    END
    CLASS
      NAME "2.68 3.87 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 2.68 AND [pixel] < 3.87)
      STYLE
        COLOR 46 131 165   # More contrast
      END
    END
    CLASS
      NAME "3.87 5.58 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 3.87 AND [pixel] < 5.58)
      STYLE
        COLOR 39 128 155   # Lighter and distinct
      END
    END
    CLASS
      NAME "5.58 8.04 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 5.58 AND [pixel] < 8.04)
      STYLE
        COLOR 25 122 135   # Clear differentiation
      END
    END
    CLASS
      NAME "8.04 11.59 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 8.04 AND [pixel] < 11.59)
      STYLE
        COLOR 18 119 125   # More distinct from 5.58-8.04 mm
      END
    END
    CLASS
      NAME "11.59 16.70 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 11.59 AND [pixel] < 16.70)
      STYLE
        COLOR 12 116 115   # Differentiate more from previous
      END
    END
    CLASS
      NAME "16.70 24.07 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 16.70 AND [pixel] < 24.07)
      STYLE
        COLOR 9 92 109   # Clear contrast
      END
    END
    CLASS
      NAME "24.07 34.69 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 24.07 AND [pixel] < 34.69)
      STYLE
        COLOR 7 81 105   # More contrast to earlier range
      END
    END
    CLASS
      NAME "34.69 50.00 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 34.69 AND [pixel] < 50.00)
      STYLE
        COLOR 5 60 100   # More differentiation from the previous
      END
    END
    CLASS
      NAME "> 50.00 mm"
      GROUP "DrainageAmountThroughBaseofSoil"
      EXPRESSION ([pixel] >= 50.00)
      STYLE
        COLOR 0 50 90   # Stronger contrast at the end
      END
    END