on enterFrame
  global gPlayedList
  if voidp(gPlayedList) <> 1 then
    if getaProp(gPlayedList, the movieName) = 0 then
      sound playFile 1, "sounds\G11.aif"
      repeat while the soundBusy of 1
        if the mouseDown then
          sound stop 1
        end if
        dontPassEvent()
      end repeat
      setaProp(gPlayedList, the movieName, 1)
    end if
  end if
end

on exitFrame
  global gLevel
  if voidp(gLevel) then
    set gLevel to 2
  end if
  case gLevel of
    1:
      go("l1")
      exit
    2:
      go("l2")
      exit
    3:
      go("l3")
      exit
  end case
end
