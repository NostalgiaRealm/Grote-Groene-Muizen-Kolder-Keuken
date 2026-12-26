on mouseUp
  global gPlayedList, mygame
  set mygame to 19
  if getProp(gPlayedList, "Mov19xx.dir") <> 2 then
    go("game19")
  end if
end
