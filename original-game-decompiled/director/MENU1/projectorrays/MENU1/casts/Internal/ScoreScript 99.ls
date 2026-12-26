on mouseUp
  global gPlayedList, mygame
  set mygame to 13
  if getProp(gPlayedList, "Mov13xx.dir") <> 2 then
    go("game13")
  end if
end
