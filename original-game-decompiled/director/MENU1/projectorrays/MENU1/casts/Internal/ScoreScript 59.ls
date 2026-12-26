on mouseUp
  global gPlayedList, mygame
  set mygame to 7
  if getProp(gPlayedList, "Mov07xx.dir") <> 2 then
    go("game7")
  end if
end
