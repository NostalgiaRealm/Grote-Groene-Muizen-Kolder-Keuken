on enterFrame
  global gPlayedList
  if voidp(gPlayedList) <> 1 then
    if getProp(gPlayedList, the movieName) = 0 then
      sound playFile 1, "sounds\G4.aif"
      repeat while the soundBusy of 1
        if the mouseDown then
          sound stop 1
        end if
      end repeat
      setaProp(gPlayedList, the movieName, 1)
    end if
  end if
end

on exitFrame
  go(the frame)
end
