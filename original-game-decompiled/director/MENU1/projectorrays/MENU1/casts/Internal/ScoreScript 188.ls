on mouseUp
  global gPlayedList, mygame
  set mygame to 16
  if getProp(gPlayedList, "Mov16xx.dir") <> 2 then
    go("game16")
  end if
end
