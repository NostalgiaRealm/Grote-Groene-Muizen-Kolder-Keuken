on mouseUp
  global gPlayedList, gLevel
  if the mouseH < 40 then
    if voidp(gPlayedList) <> 1 then
      if getProp(gPlayedList, the movieName) <> 2 then
        setaProp(gPlayedList, the movieName, 1)
      end if
    end if
    hPuppetsOff()
    go("quittomenu")
  end if
  if (the mouseH > 585) and (soundBusy(1) <> 1) then
    if gLevel <> 3 then
      sound playFile 1, "sounds\G1H12.aif"
    else
      sound playFile 1, "sounds\G1H3.aif"
    end if
    repeat while soundBusy(1)
      if the mouseDown then
        puppetSound(1, 0)
        dontPassEvent()
        exit
      end if
    end repeat
  end if
end
