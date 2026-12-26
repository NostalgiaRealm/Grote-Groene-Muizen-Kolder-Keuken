on enterFrame
  global gLevel
  if voidp(gPlayedList) <> 1 then
    if getProp(gPlayedList, the movieName) = 0 then
      sound playFile 1, "sounds\G17_" & gLevel & ".aif"
      setaProp(gPlayedList, the movieName, 1)
      repeat while soundBusy(1)
        if the mouseDown then
          sound stop 1
        end if
      end repeat
    end if
  end if
end

on exitFrame
  global gPlayedList, gSnd, gLevel
  set oldplaylist to gPlayedList
  set oldlevel to gLevel
  clearGlobals()
  set gPlayedList to oldplaylist
  set gLevel to oldlevel
  set gSnd to 0
  set the visible of sprite 6 to 0
  set the visible of sprite 11 to 0
  updateStage()
  puppetSprite(6, 0)
  puppetSprite(11, 0)
  updateStage()
  if gLevel = 3 then
    go("L3")
  end if
  repeat with x = 32 to 48
    set the visible of sprite x to 1
  end repeat
end
