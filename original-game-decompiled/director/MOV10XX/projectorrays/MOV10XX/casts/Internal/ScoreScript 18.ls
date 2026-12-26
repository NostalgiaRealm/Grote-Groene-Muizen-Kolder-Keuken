on exitFrame
  global gPlayedList, gLevel
  if voidp(gPlayedList) <> 1 then
    if getaProp(gPlayedList, the movieName) = 0 then
      sound playFile 1, "sounds\G10_" & gLevel & ".aif"
      setaProp(gPlayedList, the movieName, 1)
      set the mouseDownScript to "sound stop 1"
      go("run")
    else
      go("l" and gLevel)
    end if
  end if
end
