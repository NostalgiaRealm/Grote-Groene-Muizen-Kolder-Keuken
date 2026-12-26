on exitFrame
  global gLevel
  repeat while soundBusy(1)
    if the mouseDown then
      sound stop 1
      exit repeat
      dontPassEvent()
    end if
  end repeat
  if gLevel = 3 then
    go("L3Move")
  else
    go("Move")
  end if
end
