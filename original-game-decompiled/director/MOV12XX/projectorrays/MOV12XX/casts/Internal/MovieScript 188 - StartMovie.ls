on startMovie
  global animbase, animcheck, plates, jump1, jump2, jump3, jumpleft1, jumpleft2, jumpleft3, maxmove, noback, gSnd, gLevel, lWinList, hilited, maxtime, timerun
  set timerun to 0
  set hilited to 0
  set gSnd to 0
  set lWinList to [0, 0, 0, 0, 0, 0]
  set the visible of sprite 46 to 0
  set the visible of sprite 45 to 0
  repeat with z = 10 to 15
    puppetSprite(z, 1)
  end repeat
  set jump1 to [point(78, 305), point(1, -2), point(3, -8), point(6, -17), point(11, -27), point(16, -38), point(22, -48), point(28, -57), point(35, -63), point(41, -65), point(47, -63), point(53, -57), point(59, -48), point(64, -37), point(68, -26), point(72, -16), point(75, -7), point(76, -1), point(78, 1)]
  set jump2 to [point(156, 306), point(2, -3), point(6, -12), point(12, -24), point(21, -38), point(31, -53), point(43, -68), point(55, -80), point(68, -88), point(81, -91), point(94, -88), point(106, -79), point(117, -67), point(127, -53), point(136, -37), point(144, -23), point(149, -11), point(153, -2), point(156, 1)]
  set jump3 to [point(234, 306), point(2, -3), point(7, -12), point(16, -26), point(27, -41), point(41, -57), point(57, -73), point(74, -86), point(93, -95), point(112, -98), point(132, -94), point(152, -85), point(171, -71), point(189, -56), point(204, -39), point(218, -23), point(228, -10), point(232, 0), point(234, 3)]
  set jumpleft1 to [point(-1, -2), point(-2, -8), point(-5, -17), point(-9, -27), point(-13, -38), point(-18, -49), point(-24, -58), point(-30, -64), point(-36, -66), point(-42, -64), point(-49, -58), point(-55, -49), point(-61, -39), point(-66, -28), point(-71, -18), point(-74, -9), point(-76, -3), point(-78, -1)]
  set jumpleft2 to [point(-1, -3), point(-5, -12), point(-10, -24), point(-18, -38), point(-27, -54), point(-37, -68), point(-48, -80), point(-60, -89), point(-73, -92), point(-86, -89), point(-99, -81), point(-111, -69), point(-123, -54), point(-133, -39), point(-142, -25), point(-148, -13), point(-152, -4), point(-156, -1)]
  set jumpleft3 to [point(-2, -3), point(-9, -13), point(-19, -26), point(-33, -42), point(-48, -59), point(-66, -74), point(-85, -88), point(-105, -97), point(-125, -101), point(-144, -98), point(-163, -89), point(-180, -76), point(-196, -60), point(-210, -44), point(-221, -29), point(-230, -15), point(-232, -6), point(-234, -3)]
  if voidp(gLevel) then
    set gLevel to 2
  end if
  case gLevel of
    1:
      set plates to [1, 1, 1, 0, 2, 2, 2]
      set noback to 0
      set maxmove to 3
    2:
      set plates to [1, 1, 1, 0, 2, 2, 2]
      set noback to 1
      set maxmove to 3
      set maxtime to 18000
    3:
      set plates to [1, 2, 3, 0, 4, 5, 6]
      set noback to 0
      set maxmove to 2
  end case
  set animbase to [2, 2, 2, 2, 2, 2]
  set animcheck to duplicate(animbase)
  repeat with a = 27 to 33
    puppetSprite(a, 1)
  end repeat
end

on change
  global animbase, animcheck
  set animcheck to duplicate(animbase)
  repeat with a = 1 to 6
    if getAt(animbase, a) = 0 then
      setAt(lWinList, a, 0)
      set the castNum of sprite (a + 9) to 168 + a
      case a of
        1:
          set the loc of sprite 10 to point(80, 237)
        2:
          set the loc of sprite 11 to point(165, 235)
        3:
          set the loc of sprite 12 to point(240, 238)
        4:
          set the loc of sprite 13 to point(383, 235)
        5:
          set the loc of sprite 14 to point(472, 236)
        6:
          set the loc of sprite 15 to point(548, 237)
      end case
    end if
    if getAt(animbase, a) = 1 then
      setAt(lWinList, a, 1)
      set the castNum of sprite (a + 9) to 174 + a
      case a of
        1:
          set the loc of sprite 10 to point(92, 236)
        2:
          set the loc of sprite 11 to point(162, 235)
        3:
          set the loc of sprite 12 to point(240, 234)
        4:
          set the loc of sprite 13 to point(384, 235)
        5:
          set the loc of sprite 14 to point(473, 236)
        6:
          set the loc of sprite 15 to point(554, 235)
      end case
    end if
    if getAt(animbase, a) = 2 then
      setAt(lWinList, a, 2)
      set the castNum of sprite (a + 9) to 180 + a
      case a of
        1:
          set the loc of sprite 10 to point(84, 241)
        2:
          set the loc of sprite 11 to point(161, 237)
        3:
          set the loc of sprite 12 to point(240, 234)
        4:
          set the loc of sprite 13 to point(388, 235)
        5:
          set the loc of sprite 14 to point(472, 236)
        6:
          set the loc of sprite 15 to point(550, 252)
      end case
    end if
  end repeat
end

on jump
  global plates, animbase, up, down, jump1, jump2, jump3, maxmove, noback, hilited, mycast, gLevel, othersound
  if (getAt(plates, down) = 2) and (noback = 1) then
    exit
  end if
  repeat with x = 16 to 22
    if sprite x intersects sprite(down + 26) then
      set move to x
    end if
  end repeat
  set the member of sprite move to mycast
  set hilited to 0
  if (getAt(plates, up) <> 0) or ((up - down) > maxmove) then
    exit
  end if
  set x to the loc of sprite move
  set y to getAt(plates, down)
  puppetSound(2, "upanddown")
  set othersound to 1
  if (up - down) = 1 then
    repeat with a = 2 to count(jump1)
      set the loc of sprite move to x + getAt(jump1, a)
      updateStage()
      set z to the timer + 5
      repeat while the timer < z
      end repeat
    end repeat
  end if
  if (up - down) = 2 then
    repeat with a = 2 to count(jump2)
      set the loc of sprite move to x + getAt(jump2, a)
      updateStage()
      set z to the timer + 5
      repeat while the timer < z
      end repeat
    end repeat
  end if
  if (up - down) = 3 then
    repeat with a = 2 to count(jump3)
      set the loc of sprite move to x + getAt(jump3, a)
      updateStage()
      set z to the timer + 5
      repeat while the timer < z
      end repeat
    end repeat
  end if
  setAt(plates, down, 0)
  setAt(plates, up, y)
  if gLevel <> 3 then
    repeat with a = 1 to 3
      if getAt(plates, a) = 0 then
        setAt(animbase, a, 0)
      end if
      if getAt(plates, a) = 1 then
        setAt(animbase, a, 2)
      end if
      if getAt(plates, a) = 2 then
        setAt(animbase, a, 1)
      end if
      if getAt(plates, a + 4) = 0 then
        setAt(animbase, a + 3, 0)
      end if
      if getAt(plates, a + 4) = 1 then
        setAt(animbase, a + 3, 1)
      end if
      if getAt(plates, a + 4) = 2 then
        setAt(animbase, a + 3, 2)
      end if
    end repeat
  else
    repeat with x = 1 to 3
      if getAt(plates, x) = (7 - x) then
        setAt(animbase, x, 1)
      else
        setAt(animbase, x, 2)
      end if
      if getAt(plates, x + 4) = (4 - x) then
        setAt(animbase, x + 3, 1)
        next repeat
      end if
      setAt(animbase, x + 3, 2)
    end repeat
  end if
  checkit()
end

on jumpleft
  global plates, animbase, up, down, jumpleft1, jumpleft2, jumpleft3, maxmove, noback, hilited, mycast, gLevel, othersound
  if (getAt(plates, down) = 1) and (noback = 1) then
    exit
  end if
  repeat with x = 16 to 22
    if sprite x intersects sprite(down + 26) then
      set move to x
    end if
  end repeat
  set the member of sprite move to mycast
  set hilited to 0
  if (getAt(plates, up) <> 0) or ((down - up) > maxmove) then
    exit
  end if
  set x to the loc of sprite move
  set y to getAt(plates, down)
  puppetSound(2, "upanddown")
  set othersound to 1
  if (down - up) = 1 then
    repeat with a = 1 to count(jumpleft1)
      set the loc of sprite move to x + getAt(jumpleft1, a)
      updateStage()
      set z to the timer + 5
      repeat while the timer < z
      end repeat
    end repeat
  end if
  if (down - up) = 2 then
    repeat with a = 1 to count(jumpleft2)
      set the loc of sprite move to x + getAt(jumpleft2, a)
      updateStage()
      set z to the timer + 5
      repeat while the timer < z
      end repeat
    end repeat
  end if
  if (down - up) = 3 then
    repeat with a = 1 to count(jumpleft3)
      set the loc of sprite move to x + getAt(jumpleft3, a)
      updateStage()
      set z to the timer + 5
      repeat while the timer < z
      end repeat
    end repeat
  end if
  setAt(plates, down, 0)
  setAt(plates, up, y)
  if gLevel <> 3 then
    repeat with a = 1 to 3
      if getAt(plates, a) = 0 then
        setAt(animbase, a, 0)
      end if
      if getAt(plates, a) = 1 then
        setAt(animbase, a, 2)
      end if
      if getAt(plates, a) = 2 then
        setAt(animbase, a, 1)
      end if
      if getAt(plates, a + 4) = 0 then
        setAt(animbase, a + 3, 0)
      end if
      if getAt(plates, a + 4) = 1 then
        setAt(animbase, a + 3, 1)
      end if
      if getAt(plates, a + 4) = 2 then
        setAt(animbase, a + 3, 2)
      end if
    end repeat
  else
    repeat with x = 1 to 3
      if getAt(plates, x) = (7 - x) then
        setAt(animbase, x, 1)
      else
        setAt(animbase, x, 2)
      end if
      if getAt(plates, x + 4) = (4 - x) then
        setAt(animbase, x + 3, 1)
        next repeat
      end if
      setAt(animbase, x + 3, 2)
    end repeat
  end if
  checkit()
end

on checkit
  global lWinList, gLevel, animbase, animcheck
  set lWinCheck to [1, 1, 1, 1, 1, 1]
  if animcheck <> animbase then
    change()
  end if
  repeat with x = 1 to 6
    if getAt(lWinList, x) = 1 then
      if the castNum of sprite (9 + x) <> the number of member ("mouse" & x & "happy") then
        set the castNum of sprite (9 + x) to the number of member ("mouse" & x & "happy")
      end if
      next repeat
    end if
    if the castNum of sprite (9 + x) <> the number of member ("mouse" & x & "sad") then
      set the castNum of sprite (9 + x) to the number of member ("mouse" & x & "sad")
    end if
  end repeat
  updateStage()
  if lWinList = lWinCheck then
    hGo()
  end if
end

on timestart
  global timerun
  set the visible of sprite 45 to 1
  set the visible of sprite 46 to 1
  set the timer to 0
  set timerun to 1
end

on timecheck
  global maxtime, oldtime, timerun, othersound
  if not timerun then
    exit
  end if
  if the timer > maxtime then
    set timerun to 0
    puppetSound("alarm")
    updateStage()
    repeat while the timer < (maxtime + 180)
    end repeat
    hPuppetsOff()
    go(1)
    updateStage()
    startMovie()
    set the timer to 0
  else
    set mytime to (maxtime - the timer) / 60
    put mytime into field "timeleft"
    if mytime <> oldtime then
      if not othersound then
        puppetSound(2, "tick")
      end if
      set othersound to 0
      set oldtime to mytime
    end if
  end if
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end

on hGo
  puppetSound(2, "Applause")
  updateStage()
  repeat while soundBusy(2)
  end repeat
  hPuppetsOff()
  sound playFile 2, "sounds\G12W.aif"
  updateStage()
  repeat while soundBusy(2)
  end repeat
  go("quittofind")
end
