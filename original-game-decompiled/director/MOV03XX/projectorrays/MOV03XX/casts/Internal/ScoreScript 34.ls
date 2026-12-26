on enterFrame
  set the width of sprite 30 to 3
  set the locH of sprite 30 to 423
  repeat while soundBusy(2)
  end repeat
  sound playFile 1, "sounds\G3L.aif"
  repeat while soundBusy(1)
  end repeat
  updateStage()
end

on exitFrame
  global gshakelist
  repeat with a in gshakelist
    set the visible of sprite a to 0
  end repeat
  go("setup")
end
