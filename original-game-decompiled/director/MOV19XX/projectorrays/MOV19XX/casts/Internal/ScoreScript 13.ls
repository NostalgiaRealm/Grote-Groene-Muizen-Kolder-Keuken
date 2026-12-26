on exitFrame
  global gLevel
  if voidp(gPlayedList) <> 1 then
    if getaProp(gPlayedList, the movieName) = 0 then
      if gLevel = 1 then
        sound playFile 1, "sounds\G19_1.aif"
      else
        sound playFile 1, "sounds\G19_23.aif"
      end if
      setaProp(gPlayedList, the movieName, 1)
      updateStage()
      repeat while soundBusy(1)
        if the mouseDown then
          sound stop 1
        end if
      end repeat
    end if
  end if
  pause()
end
