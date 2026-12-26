on exitFrame
  global gLevel
  if voidp(gPlayedList) <> 1 then
    set x to getaProp(gPlayedList, the movieName)
    setaProp(gPlayedList, the movieName, 1)
  end if
  if x = 0 then
    sound playFile 1, "sounds\G8_" & gLevel & ".aif"
  end if
end
