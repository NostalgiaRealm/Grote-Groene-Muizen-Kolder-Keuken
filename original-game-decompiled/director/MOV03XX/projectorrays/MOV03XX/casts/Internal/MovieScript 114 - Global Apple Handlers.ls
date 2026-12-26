on hApple
  if sprite 47 intersects sprite(18) then
    hOnBal("Apple", 1)
  else
    if sprite 47 intersects 17 then
      hOnBal("Apple", 2)
    else
      hBack()
    end if
  end if
end

on hOnBal Fruit, x
  global gFruitPlace
  if x = 1 then
    set vX to findPos(lFruitBalance, #null)
  else
    set vX to findPos(RFruitBalance, #null)
  end if
  if voidp(vX) then
    endgame()
  end if
  if vX >= 1 then
    hAdd(Fruit, x)
  else
    hBack()
  end if
  updateStage()
end

on hBack
  set the member of sprite 47 to 91
  set the locH of sprite 47 to 900
  set the locV of sprite 47 to 700
end

on hAdd Fruit, x
  global gFruitPlace, gFruitName, gLeftMass, gRightMass, gleftnum, grightnum, gLevel, Hskip
  if (x = 1) and (gleftnum = 6) then
    endgame()
    exit
  end if
  if (x = 2) and (grightnum = 6) then
    endgame()
    exit
  end if
  if not Hskip then
    hFindSpace(Fruit, x)
    set the visible of sprite gFruitPlace to 1
    puppetSprite(gFruitPlace, 1)
    set the memberNum of sprite gFruitPlace to the memberNum of sprite 47
    set the stretch of sprite gFruitPlace to 0
  else
    if (gLevel = 3) and (x = 2) then
      hFindSpace(Fruit, x)
    end if
  end if
  case Fruit of
    "apple":
      set Fweight to 200
    "straw":
      set Fweight to 50
    "orange":
      set Fweight to 250
    "plum":
      set Fweight to 100
    "tomato":
      set Fweight to 150
  end case
  if x = 1 then
    set gLeftMass to gLeftMass + Fweight
    set gleftnum to gleftnum + 1
  else
    set gRightMass to gRightMass + Fweight
    set grightnum to grightnum + 1
  end if
  hSetLevel()
  if not Hskip then
    hBack()
    puppetSound(1, "Metfru")
    updateStage()
    repeat while the soundBusy of 1
    end repeat
    checkifdone()
  end if
end

on endgame
  global gLeftMass, gRightMass
  set gLeftMass to 0
  set gRightMass to 0
  sound playFile 1, "sounds\G3L.aif"
  repeat while the soundBusy of 1
  end repeat
  hSetLevel()
  updateStage()
  go("setup")
  updateStage()
end

on checkifdone
  global gLeftMass, gRightMass, Ltarget, Rtarget, gleftnum, grightnum, gLevel
  case gLevel of
    1:
      if gLeftMass = gRightMass then
        sound playFile 1, "sounds\G3W.aif"
        repeat while the soundBusy of 1
        end repeat
        offpuppets()
        go("gotofind")
      end if
    2:
      if gLeftMass = gRightMass then
        sound playFile 1, "sounds\G3W.aif"
        repeat while the soundBusy of 1
        end repeat
        offpuppets()
        go("gotofind")
      end if
    3:
      if gLeftMass = gRightMass then
        sound playFile 1, "sounds\G3W.aif"
        repeat while the soundBusy of 1
        end repeat
        offpuppets()
        go("gotofind")
      end if
      if gRightMass > gLeftMass then
        endgame()
      end if
  end case
end

on offpuppets
  repeat with x = 1 to 48
    puppetSprite(x, 0)
  end repeat
end
