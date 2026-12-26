on exitFrame
  sound playFile 1, "sounds\G8W.aif"
  updateStage()
  repeat while soundBusy(1)
  end repeat
end
