on mouseUp
  global gPlayedList, mygame
  set mygame to 4
  if getProp(gPlayedList, "Mov04xx.dir") <> 2 then
    go("game4")
  end if
end
