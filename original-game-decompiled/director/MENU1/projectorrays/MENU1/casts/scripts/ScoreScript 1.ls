on mouseUp
  global gPlayedList, mygame
  set mygame to 1
  if getProp(gPlayedList, "Mov01xx.dir") <> 2 then
    go("game1")
  end if
end
