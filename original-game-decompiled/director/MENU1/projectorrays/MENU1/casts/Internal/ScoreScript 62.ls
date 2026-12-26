on mouseUp
  global gPlayedList, mygame
  set mygame to 9
  if getProp(gPlayedList, "Mov09xx.dir") <> 2 then
    go("game9")
  end if
end
