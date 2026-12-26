on mouseUp
  global gPlayedList, mygame
  set mygame to 8
  if getProp(gPlayedList, "Mov08xx.dir") <> 2 then
    go("game8")
  end if
end
