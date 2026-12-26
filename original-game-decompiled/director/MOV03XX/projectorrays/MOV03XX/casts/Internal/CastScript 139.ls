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
    go("quittomenu")
  end if
  if the mouseH > 585 then
    if soundBusy(1) <> 1 then
      puppetSound(1, 0)
      updateStage()
      sound playFile 1, "sounds\G3H.aif"
      updateStage()
      repeat while soundBusy(1)
        if the mouseDown then
          puppetSound(1, 0)
          dontPassEvent()
          exit
        end if
      end repeat
    end if
  end if
end
