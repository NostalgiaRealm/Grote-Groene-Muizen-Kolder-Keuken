on exitFrame
  global gLevel, gMarker, multi
  if voidp(gLevel) then
    set gLevel to 2
  end if
  set gMarker to random(5)
  case gLevel of
    2:
      set multi to 10
      set the visible of sprite 48 to 0
    1:
      set multi to 1
      set the visible of sprite 48 to 0
    3:
      set multi to 1
  end case
  case gMarker of
    1:
      go("pig")
    2:
      go("cat")
    3:
      go("sheep")
    4:
      go("mouse")
    5:
      go("duck")
  end case
end
