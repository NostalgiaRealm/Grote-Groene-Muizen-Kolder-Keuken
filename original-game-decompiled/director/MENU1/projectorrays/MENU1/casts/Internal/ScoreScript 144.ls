on mouseUp
  global gPlayedList, mygame
  set mygame to 18
  if getProp(gPlayedList, "Mov18xx.dir") <> 2 then
    go("game18")
  end if
end
