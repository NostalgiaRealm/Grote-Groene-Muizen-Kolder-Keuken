on mouseUp
  global gPlayedList, mygame
  set mygame to 14
  if getProp(gPlayedList, "Mov14xx.dir") <> 2 then
    go("game14")
  end if
end
