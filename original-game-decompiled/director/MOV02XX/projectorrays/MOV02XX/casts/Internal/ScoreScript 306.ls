on exitFrame
  global gLevel, gSnd, selected
  set gSnd to 0
  if voidp(gLevel) then
    set gLevel to 1
  end if
  set selected to [0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
  case gLevel of
    1:
      go("game1")
    2:
      go("game2")
    3:
      go("game3")
  end case
end
