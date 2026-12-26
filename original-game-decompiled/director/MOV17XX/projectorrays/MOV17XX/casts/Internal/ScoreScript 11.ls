on exitFrame
  global nums, gLevel, gPlayedList
  repeat with a = 4 to 28
    puppetSprite(a, 1)
  end repeat
  puppetSprite(33, 1)
  puppetSprite(35, 1)
  puppetSprite(36, 1)
  set nums to [1, 3, 6, 4, 2, 5, 2, 5, 3, 4, 1, 2, 4, 1, 5, 5, 4, 6, 3, 1, 3, 1, 4, 2, 5]
  repeat with x = 43 to 46
    puppetSprite(x, 1)
  end repeat
  if voidp(gPlayedList) <> 1 then
    set x to getProp(gPlayedList, the movieName)
    if x = 0 then
      sound playFile 1, "sounds\G17_" & gLevel & ".aif"
      setaProp(gPlayedList, the movieName, 1)
      updateStage()
    end if
  end if
  repeat while soundBusy(1)
    if the mouseDown then
      sound stop 1
    end if
  end repeat
end
