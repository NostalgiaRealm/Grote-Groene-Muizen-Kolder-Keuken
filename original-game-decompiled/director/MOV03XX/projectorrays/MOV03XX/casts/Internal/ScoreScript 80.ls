on enterFrame
  global gRightMass
  set the width of sprite 30 to 3
  set the locH of sprite 30 to 423
  repeat while soundBusy(2)
  end repeat
  if gRightMass = 0 then
    sound playFile 1, "sounds\G3L.aif"
  end if
  repeat while soundBusy(1)
  end repeat
  updateStage()
end
