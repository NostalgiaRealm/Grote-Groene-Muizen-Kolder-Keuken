on mouseUp
  global gPlayedList, mygame
  set mygame to 11
  if getProp(gPlayedList, "Mov11xx.dir") <> 2 then
    go("game11")
  end if
end
