on exitFrame
  if soundBusy(1) then
    go(-1)
  else
    go("quit")
  end if
end
