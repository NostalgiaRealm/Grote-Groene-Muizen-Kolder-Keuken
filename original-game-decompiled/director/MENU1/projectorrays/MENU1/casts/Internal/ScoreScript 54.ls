on mouseUp
  global gPlayedList, mygame
  set mygame to 3
  if getProp(gPlayedList, "Mov03xx.dir") <> 2 then
    go("game3")
  end if
end
