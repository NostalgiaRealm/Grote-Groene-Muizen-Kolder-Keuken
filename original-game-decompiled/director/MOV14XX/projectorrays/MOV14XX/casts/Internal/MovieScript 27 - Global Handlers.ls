on startMovie
  global gclicked
  set gclicked to 0
  hSetUp()
end

on badone
  puppetSound(1, "fail")
  repeat while soundBusy(1)
  end repeat
  sound playFile 1, "sounds\G14L.aif"
  repeat while soundBusy(1)
  end repeat
  hPuppetsOff()
  hSetUp()
  updateStage()
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end

on hSetUp
  global lPlateList, gLevel, gSnd
  set lPlateList to []
  set gSnd to 1
  if voidp(gLevel) then
    set gLevel to 2
  end if
  case gLevel of
    1:
      hGames1()
    2:
      hGames2()
    3:
      hGames3()
  end case
end

on hGames1
  case random(2) of
    1:
      go("g1a")
    2:
      go("g1b")
  end case
end

on hGames2
  case random(3) of
    1:
      go("g2a")
    2:
      go("g2b")
    3:
      go("g2c")
  end case
end

on hGames3
  case random(4) of
    1:
      go("g3a")
    2:
      go("g3b")
    3:
      go("g3c")
    4:
      go("g3d")
  end case
end
