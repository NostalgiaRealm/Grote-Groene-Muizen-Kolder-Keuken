on exitFrame
  global gLevel
  repeat with x = 2 to 41
    puppetSprite(x, 1)
  end repeat
  if voidp(gLevel) then
    set gLevel to 1
  end if
  set vR to random(3)
  case gLevel of
    2:
      SetUp(vR + 6)
    3:
      SetUp(vR + 3)
    1:
      SetUp(vR)
  end case
end
