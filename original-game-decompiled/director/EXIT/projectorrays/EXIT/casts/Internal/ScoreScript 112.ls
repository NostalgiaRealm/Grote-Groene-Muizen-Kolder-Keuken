on exitFrame
  global instrument
  if soundBusy(1) then
    go(instrument & "loop")
  else
    selectnext()
  end if
end
