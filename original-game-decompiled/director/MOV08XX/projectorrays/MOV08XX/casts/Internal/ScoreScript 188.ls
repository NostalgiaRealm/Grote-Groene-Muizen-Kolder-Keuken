on exitFrame
  global PlacedPans, OccupiedPegs, gLevel
  set PlacedPans to [0, 0, 0, 0, 0, 0, 0, 0]
  set OccupiedPegs to [0, 0, 0, 0, 0, 0, 0, 0]
  if gLevel = 3 then
    go("L3move")
  else
    go("move")
  end if
end
