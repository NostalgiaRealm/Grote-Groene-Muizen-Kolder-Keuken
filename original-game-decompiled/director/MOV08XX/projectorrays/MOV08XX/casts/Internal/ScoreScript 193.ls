on exitFrame
  if soundBusy(1) then
    set the locH of sprite 10 to the mouseH
    set the locV of sprite 10 to the mouseV
    go(the frame)
  else
    go(the frame + 1)
  end if
end
