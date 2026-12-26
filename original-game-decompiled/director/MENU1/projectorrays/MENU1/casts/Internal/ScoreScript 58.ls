on mouseUp
  global gPlayedList, mygame
  set mygame to 6
  if getProp(gPlayedList, "Mov06xx.dir") <> 2 then
    go("game6")
  end if
end
