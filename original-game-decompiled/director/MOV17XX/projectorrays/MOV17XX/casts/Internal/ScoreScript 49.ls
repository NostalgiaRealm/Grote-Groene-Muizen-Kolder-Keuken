on enterFrame
  if soundBusy(1) = 1 then
    go(the frame - 1)
  else
    go("quit")
  end if
end
