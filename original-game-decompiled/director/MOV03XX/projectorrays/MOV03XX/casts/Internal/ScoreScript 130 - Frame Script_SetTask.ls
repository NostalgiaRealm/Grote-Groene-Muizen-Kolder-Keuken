on exitFrame
  global gMove, gFruitmove
  if gFruitmove = 1 then
    set the locH of sprite 47 to the mouseH
    set the locV of sprite 47 to the mouseV
    updateStage()
  end if
  go(the frame)
end
