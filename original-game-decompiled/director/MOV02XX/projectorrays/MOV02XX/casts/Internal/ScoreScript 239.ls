on enterFrame
  global gLevel, gPlayedList
  if voidp(gLevel) then
    set gLevel to 2
  end if
  if voidp(gPlayedList) <> 1 then
    if getProp(gPlayedList, the movieName) = 0 then
      set the mouseDownScript to "sound stop 1"
      sound playFile 1, "sounds\G2_" & gLevel & ".aif"
      setaProp(gPlayedList, the movieName, 1)
    end if
  end if
end
