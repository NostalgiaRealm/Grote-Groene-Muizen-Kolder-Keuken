on startMovie
  global gSpritelist
  if count(the searchPath) <> 2 then
    set the searchPath to [the moviePath, the moviePath]
  end if
  set path to getAt(the searchPath, 2)
  set the fileName of castLib "temp" to path & "saves.Cst"
  set gSpritelist to [5, 31, 14, 24, 12, 19, 22, 3, 18, 8, 11, 13, 34, 41, 35, 46, 37, 10, 39]
  clear_most_globals()
end

on stopMovie
  set the fileName of castLib "temp" to the pathName & "temp.Cst"
  put " " into field "list"
end

on clear_most_globals
  global gLevel, gPlayedList, gSpritelist, gLang
  set localspritelist to gSpritelist
  set locallevel to gLevel
  set localplayedlist to gPlayedList
  set language to gLang
  clearGlobals()
  set gSpritelist to localspritelist
  set gPlayedList to localplayedlist
  set gLevel to locallevel
  set gLang to language
end
