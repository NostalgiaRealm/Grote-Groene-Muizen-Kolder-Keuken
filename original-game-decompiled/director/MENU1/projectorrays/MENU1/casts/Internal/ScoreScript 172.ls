on mouseDown
  global gline
  set gline to the mouseLine
end

on mouseUp
  global gLevel, gline, gPlayedList
  if gline = -1 then
    nothing()
  else
    set x to gline
    set mem to member x of castLib "temp"
    set gsaved to the text of mem
    set gLevel to value(line 1 of gsaved)
    set gPlayedList to value(line 2 of gsaved)
    go(label("ask") + 1)
  end if
end
