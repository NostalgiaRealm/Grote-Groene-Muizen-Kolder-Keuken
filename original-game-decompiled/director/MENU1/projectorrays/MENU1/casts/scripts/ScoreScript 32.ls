on mouseUp
  global gPlayedList, mygame
  set mygame to 2
  if getProp(gPlayedList, "Mov02xx.dir") <> 2 then
    go("game2")
  end if
end
