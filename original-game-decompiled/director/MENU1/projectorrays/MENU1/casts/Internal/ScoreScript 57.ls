on mouseUp
  global gPlayedList, mygame
  set mygame to 5
  if getProp(gPlayedList, "Mov05xx.dir") <> 2 then
    go("game5")
  end if
end
