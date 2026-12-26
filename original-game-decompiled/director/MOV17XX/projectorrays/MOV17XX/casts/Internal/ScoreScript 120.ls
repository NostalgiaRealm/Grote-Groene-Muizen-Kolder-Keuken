on exitFrame
  hPuppetsOff()
  sound playFile 1, "sounds\G17W.aif"
  updateStage()
  repeat while soundBusy(1)
  end repeat
end
