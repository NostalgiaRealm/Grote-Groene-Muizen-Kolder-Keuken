on exitFrame
  global gLevel, red, yellow, blue, target
  if voidp(gLevel) then
    set gLevel to 2
  end if
  case gLevel of
    1:
      go("level1")
      set red to 2
      set yellow to 3
      set blue to 4
      set target to 20 + (random(4) * 3)
    2:
      go("level2")
      set red to 4
      set blue to 5
      set yellow to 3
      set target to 30 + (random(4) * 3)
    3:
      go("level3")
      set red to 4
      set blue to 6
      set yellow to 3
      set target to 40 + (random(4) * 3)
  end case
  put target into field "target"
end
