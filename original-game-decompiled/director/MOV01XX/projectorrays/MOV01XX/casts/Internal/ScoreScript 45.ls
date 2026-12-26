on exitFrame
  global gLevel, gPlayedList
  if voidp(gLevel) then
    set gLevel to 2
  end if
  if voidp(gPlayedList) <> 1 then
    if getProp(gPlayedList, the movieName) = 0 then
      if gLevel <> 3 then
        sound playFile 1, "sounds\G1_12.aif"
      else
        sound playFile 1, "sounds\G1_3.aif"
      end if
      repeat while the soundBusy of 1
        if the mouseDown then
          sound stop 1
        end if
      end repeat
      setaProp(gPlayedList, the movieName, 1)
    end if
  end if
  set the mouseDownScript to EMPTY
end
