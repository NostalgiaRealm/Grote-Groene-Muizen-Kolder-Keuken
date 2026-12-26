on mouseUp
  global gAppleNum
  if gAppleNum <= 1 then
    set the visible of sprite 20 to 0
  else
    set gAppleNum to gAppleNum - 1
  end if
end
