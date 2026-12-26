on enterFrame
  global lochs, locvs, contained, gPlayedList, gLevel, maxtime
  set lochs to []
  set locvs to []
  repeat with a = 5 to 34
    append(lochs, the locH of sprite a)
    append(locvs, the locV of sprite a)
  end repeat
  set contained to []
  if gLevel = 3 then
    set maxtime to the timer + 7200
  end if
  if voidp(gPlayedList) <> 1 then
    if getaProp(gPlayedList, the movieName) = 0 then
      sound playFile 2, "sounds\G18_" & gLevel & ".aif"
      setaProp(gPlayedList, the movieName, 1)
      repeat while the soundBusy of 2
        if the mouseDown then
          sound stop 2
        end if
      end repeat
    end if
  end if
end
