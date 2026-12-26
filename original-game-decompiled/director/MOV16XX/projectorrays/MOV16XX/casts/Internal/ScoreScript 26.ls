on exitFrame
  global gSnd, gPlayedList
  if voidp(gPlayedList) <> 1 then
    if getProp(gPlayedList, the movieName) = 0 then
      sound playFile 1, "sounds\G16.aif"
      setaProp(gPlayedList, the movieName, 1)
      repeat while soundBusy(1)
        if the mouseDown then
          sound stop 1
        end if
      end repeat
    end if
  end if
end
