on mouseUp
  global gLevel
  if gLevel = 3 then
    go("L3OnPeg")
  else
    go("OnPeg")
  end if
end
