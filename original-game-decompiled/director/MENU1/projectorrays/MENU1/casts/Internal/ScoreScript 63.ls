on mouseUp
  global gPlayedList, mygame
  set mygame to 10
  if getProp(gPlayedList, "Mov10xx.dir") <> 2 then
    go("game10")
  end if
end
