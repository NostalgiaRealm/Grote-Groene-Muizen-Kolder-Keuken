on exitFrame
  sound playFile 1, "sounds\G17L.aif"
  updateStage()
  repeat while soundBusy(1)
  end repeat
  go(the frame + 1)
end
