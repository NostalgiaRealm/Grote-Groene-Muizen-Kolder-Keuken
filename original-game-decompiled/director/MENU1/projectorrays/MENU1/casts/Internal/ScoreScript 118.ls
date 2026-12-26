on mouseUp
  global gPlayedList, mygame
  set mygame to 15
  if getProp(gPlayedList, "Mov15xx.dir") <> 2 then
    go("game15")
  end if
end
