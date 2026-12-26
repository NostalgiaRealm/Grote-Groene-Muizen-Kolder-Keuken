on startMovie
  global gLevel, wrong, gPlayedList
  set wrong to 0
  if voidp(gLevel) then
    set gLevel to 3
  end if
  go("level" & gLevel)
  if voidp(gPlayedList) <> 1 then
    if getaProp(gPlayedList, the movieName) = 0 then
      sound playFile 1, "sounds\G13.aif"
      repeat while the soundBusy of 1
        if the mouseDown then
          sound stop 1
        end if
      end repeat
      setaProp(gPlayedList, the movieName, 1)
    end if
  end if
  hSetUp()
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end

on hSetUp
  global gLevel, required, gEvenOdd, array, remaining, maxwrong
  repeat with a = 5 to 26
    set the visible of sprite a to 1
    puppetSprite(a, 1)
  end repeat
  case gLevel of
    1:
      go("level1")
      set required to [1, 4, 6, 12, 17]
      set maxwrong to 3
    2:
      go("level2")
      set required to [3, 5, 6, 9, 11, 14, 17, 19]
      set maxwrong to 2
    3:
      go("level3")
      set required to [19]
      set maxwrong to 1
  end case
end
