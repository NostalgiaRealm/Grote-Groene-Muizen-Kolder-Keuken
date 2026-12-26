on exitFrame
  global gMove, gSnd
  set gSnd to 0
  if gMove = 1 then
    set the locH of sprite 30 to the mouseH
    set the locV of sprite 30 to the mouseV
    updateStage()
  end if
  go(the frame)
end
