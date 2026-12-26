on mouseUp
  global gPlayedList, mygame
  set mygame to 17
  if getProp(gPlayedList, "Mov17xx.dir") <> 2 then
    go("game17")
  end if
end
