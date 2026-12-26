on exitFrame
  global gLevel
  if gLevel <> 1 then
    timecheck()
  end if
  go(the frame)
end
