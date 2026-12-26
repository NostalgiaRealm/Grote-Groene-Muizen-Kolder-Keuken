on exitFrame
  global gLevel
  repeat with vX = 15 to 29
    puppetSprite(vX, 0)
  end repeat
  repeat while soundBusy(2)
  end repeat
  sound playFile 2, "sounds\G11L.aif"
  updateStage()
  repeat while soundBusy(2)
  end repeat
  if gLevel <> 3 then
    set the visible of sprite 17 to 1
    set the visible of sprite 23 to 1
    set the visible of sprite 25 to 1
    set the visible of sprite 27 to 1
    set the visible of sprite 28 to 1
  end if
  go("start")
end
