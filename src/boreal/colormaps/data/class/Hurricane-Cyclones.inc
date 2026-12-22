CLASSGROUP "Hurricane-Cyclone"
CLASS
 NAME "Potential Tropical Cyclone / Cyclone tropical potentiel"
 GROUP "Hurricane-Cyclone"
 EXPRESSION ("[metobject.sub_type]" = "POTENTIAL_TROPICAL_CYCLONE")
 STYLE
 SIZE 20
  SYMBOL "POTENTIAL_TROPICAL_CYCLONE"
 END
END
CLASS
 NAME "Tropical Depression / Dépression tropicale"
 GROUP "Hurricane-Cyclone"
 EXPRESSION ("[metobject.sub_type]" = "DEPRESSION")
 STYLE
  SIZE 20
  SYMBOL "DEPRESSION"
 END
END
CLASS
 NAME "Tropical Storm / Tempête tropicale"
 GROUP "Hurricane-Cyclone"
 EXPRESSION ("[metobject.sub_type]" = "STORM")
 STYLE
  SIZE 35
  SYMBOL "STORM"
 END
END
CLASS
 NAME "Hurricane / Ouragan"
 GROUP "Hurricane-Cyclone"
 EXPRESSION ("[metobject.sub_type]" = "HURRICANE")
 STYLE
  SIZE 35
  SYMBOL "HURRICANE"
 END
END
CLASS
 NAME "Post-Tropical Storm / Tempête post-tropicale"
 GROUP "Hurricane-Cyclone"
 EXPRESSION ("[metobject.sub_type]" = "POST_TROPICAL_STORM")
 STYLE
  SIZE 35
  SYMBOL "POST_TROPICAL_STORM"
 END
END