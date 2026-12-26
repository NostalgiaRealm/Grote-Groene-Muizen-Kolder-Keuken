on startMovie
  if count(the searchPath) <> 2 then
    set the searchPath to [the moviePath, the moviePath]
  end if
  set path to getAt(the searchPath, 2)
  set the fileName of castLib "temp" to path & "saves.Cst"
end

on stopMovie
  set the fileName of castLib "temp" to the pathName & "temp.Cst"
end
