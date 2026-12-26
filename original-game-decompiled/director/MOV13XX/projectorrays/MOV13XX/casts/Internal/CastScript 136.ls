on mouseUp
  global gPlayedList
  if the mouseH < 40 then
    if voidp(gPlayedList) <> 1 then
      if getProp(gPlayedList, the movieName) <> 2 then
        setaProp(gPlayedList, the movieName, 1)
      end if
    end if
    hPuppetsOff()
    go("quittomenu")
  end if
  if (the mouseH > 585) and (soundBusy(2) <> 1) then
    sound playFile 2, "sounds\G13H.aif"
    repeat while soundBusy(2)
      if the mouseDown then
        puppetSound(2, 0)
        dontPassEvent()
        exit
      end if
    end repeat
    updateStage()
  end if
end
