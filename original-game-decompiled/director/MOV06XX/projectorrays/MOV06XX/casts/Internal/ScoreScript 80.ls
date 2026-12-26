on exitFrame
  if soundBusy(2) then
    go(the frame)
  else
    if soundBusy(1) then
      go(the frame)
    else
      hPuppetsOff()
      go("quittofind")
    end if
  end if
end
