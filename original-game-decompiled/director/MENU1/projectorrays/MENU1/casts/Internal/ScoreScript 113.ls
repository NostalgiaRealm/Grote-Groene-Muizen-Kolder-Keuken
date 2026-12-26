on mouseUp
  global gPlayedList, mygame
  set mygame to 12
  if getProp(gPlayedList, "Mov12xx.dir") <> 2 then
    go("game12")
  end if
end
