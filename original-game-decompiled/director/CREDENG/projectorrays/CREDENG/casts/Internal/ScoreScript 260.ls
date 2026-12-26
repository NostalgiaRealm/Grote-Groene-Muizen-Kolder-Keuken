on exitFrame
  global instrument
  if soundBusy(1) then
    go(instrument & "loop")
  end if
end
