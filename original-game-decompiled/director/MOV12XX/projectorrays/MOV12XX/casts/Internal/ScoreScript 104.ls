on enterFrame
  global gPlayedList, gLevel
  if voidp(gPlayedList) <> 1 then
    if getaProp(gPlayedList, the movieName) = 0 then
      sound playFile 2, "sounds\G12_" & gLevel & ".aif"
      setaProp(gPlayedList, the movieName, 1)
      repeat while soundBusy(2)
        if the mouseDown then
          sound stop 2
        end if
      end repeat
    end if
  end if
end

on exitFrame
  global gLevel
  if gLevel = 3 then
    go("l3")
  end if
end
