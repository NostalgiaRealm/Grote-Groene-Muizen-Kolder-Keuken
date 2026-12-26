on exitFrame
  global gGame, gLevel
  if voidp(gLevel) then
    set gLevel to 2
  end if
  puppetSprite(22, 1)
  case gLevel of
    1:
      set vTmp to random(2)
    2:
      set vTmp to random(2) + 2
    3:
      set vTmp to random(2) + 4
  end case
  case vTmp of
    1:
      set gGame to 1
      go("cat")
    2:
      set gGame to 2
      go("duck")
    3:
      set gGame to 3
      go("pig")
    4:
      set gGame to 4
      go("dog")
    5:
      set gGame to 5
      go("hen")
    6:
      set gGame to 6
      go("rabbit")
  end case
end
