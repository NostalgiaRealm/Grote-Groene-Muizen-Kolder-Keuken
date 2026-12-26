on exitFrame
  global gLevel
  if voidp(gLevel) then
    set gLevel to 2
  end if
  if voidp(gPlayedList) <> 1 then
    if getProp(gPlayedList, the movieName) = 0 then
      sound playFile 1, "sounds\G6.aif"
      setaProp(gPlayedList, the movieName, 1)
    end if
  end if
  repeat while soundBusy(1)
    if the mouseDown then
      puppetSound(2, 0)
      dontPassEvent()
      exit repeat
    end if
  end repeat
  go("level" & gLevel)
end
