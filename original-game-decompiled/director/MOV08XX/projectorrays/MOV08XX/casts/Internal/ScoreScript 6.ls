on exitFrame
  global PlacedPans, gLevel
  if PlacedPans = [1, 1, 1, 1, 1, 1, 1, 1] then
    if gLevel = 3 then
      go("L3check")
    else
      go("check")
    end if
  else
  end if
end
