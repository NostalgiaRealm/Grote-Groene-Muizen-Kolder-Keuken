on mouseUp
  global gPlayedList, gLevel
  if the mouseH < 40 then
    if voidp(gPlayedList) <> 1 then
      if getProp(gPlayedList, the movieName) <> 2 then
        setaProp(gPlayedList, the movieName, 1)
      end if
    end if
    repeat with n = 1 to 48
      puppetSprite(n, 0)
    end repeat
    hPuppetsOff()
    go("quittomenu")
  end if
  if (the mouseH > 585) and (soundBusy(1) <> 1) then
    sound playFile 1, "sounds\G8H" & gLevel & ".aif"
    repeat while soundBusy(1)
      if the mouseDown then
        puppetSound(1, 0)
        dontPassEvent()
        exit
      end if
    end repeat
  end if
end
