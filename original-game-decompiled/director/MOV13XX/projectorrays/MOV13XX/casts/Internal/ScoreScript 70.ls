on exitFrame
  global wrong
  sound playFile 2, "sounds\G13L.aif"
  repeat while soundBusy(2)
  end repeat
  hPuppetsOff()
  go("setup")
  updateStage()
  startMovie()
  set wrong to 0
end
