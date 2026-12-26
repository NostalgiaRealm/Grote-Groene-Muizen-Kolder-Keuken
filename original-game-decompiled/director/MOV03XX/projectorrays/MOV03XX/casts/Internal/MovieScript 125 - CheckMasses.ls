on startstuff
  global gBool, gRmassResetFlag, gFruitmove, lRightFruit, gLevel, gPlayedList
  if voidp(gLevel) then
    set gLevel to 2
  end if
  if voidp(gPlayedList) <> 1 then
    if getaProp(gPlayedList, the movieName) = 0 then
      put "running"
      set the mouseDownScript to "sound stop 1"
      sound playFile 1, "sounds\G3_" & gLevel & ".aif"
      setaProp(gPlayedList, the movieName, 1)
      go("run")
      updateStage()
    end if
  end if
end

on endrun
  set the mouseDownScript to EMPTY
  repeat while soundBusy(1)
    if the mouseDown then
      puppetSound(1, 0)
      exit repeat
    end if
  end repeat
  go("setup")
end

on SetUp
  global gBool, gLeftMass, gRmassResetFlag, lFruitBalance, RFruitBalance, gRightMass, lRightFruit, tiltL, tiltR, gLevel, gleftnum, grightnum
  set tiltR to [0, -7, -1, 5, 0, -11, 0, 13, -1, -17, -1, 19, 0, -23, -1, 23, 0, -28, -2, 29, 1, -34, -3, 35, 3, -39, -5, 39, 3, -45, -6, 45, 6, -53, -10, 52]
  set tiltL to [0, 4, 0, -5, 0, 11, 0, -8, 2, 16, 1, -14, 2, 22, 0, -20, 2, 28, 0, -27, 5, 32, -1, -33, 5, 39, -2, -38, 9, 44, -3, -44, 10, 54, -5, -50]
  set gLeftMass to 0
  set lRightFruit to [0, 0, 0, 0, 0]
  set gRightMass to 0
  set gleftnum to 0
  set grightnum to 0
  repeat with vX = 10 to 18
    set the visible of sprite vX to 1
  end repeat
  puppetSprite(7, 1)
  puppetSprite(10, 1)
  hSetInvisible()
  set lFruitBalance to [#null: 20, #null: 21, #null: 22, #null: 23, #null: 24, #null: 25]
  set RFruitBalance to [#null: 28, #null: 29, #null: 30, #null: 31, #null: 32, #null: 33]
  go("L" & gLevel)
end

on setL1
  global Ltarget, Rtarget
  set Ltarget to 2
  set Rtarget to 3
end

on setL2
  global Hskip
  set Hskip to 1
  set L2game to random(4)
  repeat with x = 20 to 25
    puppetSprite(x, 0)
  end repeat
  updateStage()
  go(the frame + (L2game * 2))
  repeat with x = 20 to 25
    puppetSprite(x, 1)
  end repeat
  updateStage()
  case L2game of
    1:
      hAdd("Orange", 1)
      hAdd("Plum", 1)
    2:
      hAdd("Straw", 1)
      hAdd("Straw", 1)
      hAdd("Straw", 1)
      hAdd("Straw", 1)
      hAdd("Straw", 1)
      hAdd("Straw", 1)
    3:
      hAdd("Apple", 1)
      hAdd("Apple", 1)
      hAdd("Tomato", 1)
    4:
      hAdd("Tomato", 1)
      hAdd("Tomato", 1)
      hAdd("Plum", 1)
      hAdd("Plum", 1)
  end case
  set Hskip to 0
end

on setL3
  global Hskip
  set Hskip to 1
  set L3game to random(4)
  repeat with x = 20 to 25
    puppetSprite(x, 0)
    puppetSprite(x + 8, 0)
  end repeat
  updateStage()
  go(the frame + (L3game * 2))
  repeat with x = 20 to 25
    puppetSprite(x, 1)
    puppetSprite(x + 8, 1)
  end repeat
  updateStage()
  case L3game of
    1:
      hAdd("Orange", 1)
      hAdd("Orange", 1)
      hAdd("Plum", 1)
      hAdd("Plum", 1)
      hAdd("Plum", 1)
      hAdd("Straw", 2)
      hAdd("Apple", 2)
    2:
      hAdd("Tomato", 1)
      hAdd("Tomato", 1)
      hAdd("Tomato", 1)
      hAdd("Tomato", 1)
      hAdd("Straw", 2)
      hAdd("Straw", 2)
    3:
      hAdd("Apple", 1)
      hAdd("Apple", 1)
      hAdd("Tomato", 1)
      hAdd("Tomato", 1)
      hAdd("Tomato", 1)
      hAdd("Orange", 2)
    4:
      hAdd("Tomato", 1)
      hAdd("Tomato", 1)
      hAdd("Tomato", 1)
      hAdd("Plum", 1)
      hAdd("Plum", 1)
      hAdd("Plum", 1)
      hAdd("Apple", 2)
      hAdd("Straw", 2)
  end case
  updateStage()
  set Hskip to 0
end

on hSetInvisible
  global startpos, gLevel
  set startpos to [0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
  repeat with vX = 19 to 26
    setAt(startpos, vX - 18, the loc of sprite vX)
    if gLevel = 1 then
      if (vX > 19) and (vX < 26) then
        set the visible of sprite vX to 0
      end if
    end if
    set the puppet of sprite vX to 1
  end repeat
  repeat with vX = 27 to 34
    setAt(startpos, vX - 18, the loc of sprite vX)
    if gLevel <> 3 then
      if (vX > 27) and (vX < 34) then
        set the visible of sprite vX to 0
      end if
    end if
    set the puppet of sprite vX to 1
  end repeat
end

on hSetLevel
  global gTaskMass, gLeftMass, gRightMass, startpos, tiltL, tiltR
  if gLeftMass > gRightMass then
    set tilt to "l"
  end if
  if gLeftMass < gRightMass then
    set tilt to "r"
  end if
  if gLeftMass = gRightMass then
    set tilt to "b"
    set the castNum of sprite 7 to the number of member "center"
    repeat with x = 1 to 8
      set the loc of sprite (x + 18) to getAt(startpos, x)
    end repeat
    repeat with x = 9 to 16
      set the loc of sprite (x + 18) to getAt(startpos, x)
    end repeat
  else
    set the floatPrecision to 2
    if (gLeftMass = 0) or (gRightMass = 0) then
      set bal to 4
    else
      set bal to 1.0 * gLeftMass / gRightMass
    end if
    if bal < 1 then
      set bal to 1 / bal
    end if
    if bal > 4 then
      set bal to 4
    end if
    set tnum to integer(bal * 3.0) - 3
    if tnum = 0 then
      set tnum to 1
    end if
    set the castNum of sprite 7 to the number of member (tilt & tnum)
    if tilt = "l" then
      set mytilt to tiltL
    else
      set mytilt to tiltR
    end if
    repeat with x = 1 to 8
      set the loc of sprite (x + 18) to getAt(startpos, x)
      set the locH of sprite (x + 18) to the locH of sprite (x + 18) + getAt(mytilt, (tnum * 4) - 3)
      set the locV of sprite (x + 18) to the locV of sprite (x + 18) + getAt(mytilt, (tnum * 4) - 2)
    end repeat
    repeat with x = 9 to 16
      set the loc of sprite (x + 18) to getAt(startpos, x)
      set the locH of sprite (x + 18) to the locH of sprite (x + 18) + getAt(mytilt, (tnum * 4) - 1)
      set the locV of sprite (x + 18) to the locV of sprite (x + 18) + getAt(mytilt, tnum * 4)
    end repeat
    updateStage()
  end if
  if tilt = "l" then
    set the locH of sprite 10 to 305 - (tnum * 2)
    set the width of sprite 10 to (tnum * 2) + 2
    set the castNum of sprite 10 to the number of member "TL"
  end if
  if tilt = "r" then
    set the locH of sprite 10 to 305
    set the width of sprite 10 to (tnum * 2) + 2
    set the castNum of sprite 10 to the number of member "TR"
  end if
  if tilt = "b" then
    set the locH of sprite 10 to 305
    set the castNum of sprite 10 to the number of member "TB"
    set the width of sprite 10 to 2
  end if
end
