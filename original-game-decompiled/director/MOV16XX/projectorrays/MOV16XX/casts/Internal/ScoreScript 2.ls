on mouseUp
  global ind, gClick, gClickLast, gLochClickLast, gLocvClickLast, gtagged, array, square
  set gClickLast to gClick
  set gClick to the clickOn
  set ind to the clickOn - 3
  if the memberNum of sprite gClick = 226 then
    set the memberNum of sprite gClick to 3
    set current to #true
  else
    set current to #false
  end if
  if (abs(ind - square) = 1) or (abs(ind - square) = 6) then
    puppetSound(1, "Micerun")
    set gLochClickLast to the locH of sprite gClickLast
    set gLocvClickLast to the locV of sprite gClickLast
    set vTmph to the locH of sprite gClick - gLochClickLast
    set vTmpv to the locV of sprite gClick - gLocvClickLast
    if abs(vTmph) > 50 then
      if vTmph > 50 then
        hRight()
      else
        hLeft()
      end if
    else
      if vTmpv < 30 then
        hJup()
      else
        hDown()
      end if
    end if
    if gtagged = #true then
      set the memberNum of sprite gClickLast to 226
      set gtagged to #false
    else
      set the memberNum of sprite gClickLast to 3
    end if
    set gtagged to current
    set the memberNum of sprite (ind + 3) to 1
    set the locH of sprite gClickLast to gLochClickLast
    set the locV of sprite gClickLast to gLocvClickLast
    set square to ind
    if getAt(array, ind) = 1 then
      hTrap()
      repeat with a = 2 to 35
        if getAt(array, a) = 1 then
          set the memberNum of sprite (a + 3) to 4
          next repeat
        end if
        set the memberNum of sprite (a + 3) to 3
      end repeat
      updateStage()
      sound playFile 2, "sounds\g16L.aif"
      repeat while soundBusy(2)
      end repeat
      hPuppetsOff()
      updateStage()
      go("lose")
      exit
    end if
    set traps to 0
    set xind to ((ind - 1) mod 6) + 1
    if xind > 1 then
      set traps to traps + (getAt(array, square - 1) = 1)
    end if
    if xind < 6 then
      set traps to traps + (getAt(array, square + 1) = 1)
    end if
    if square > 6 then
      set traps to traps + (getAt(array, square - 6) = 1)
    end if
    if square < 31 then
      set traps to traps + (getAt(array, square + 6) = 1)
    end if
    case traps of
      0:
        set the member of sprite gClick to member "Mgreen"
      1:
        set the member of sprite gClick to member "Morange"
      2:
        set the member of sprite gClick to member "mred"
      3:
        set the member of sprite gClick to member "mred"
    end case
    updateStage()
  else
    set gClick to gClickLast
  end if
end

on countTime
  startTimer()
  repeat while the timer < 60
    nothing()
  end repeat
end

on hJup
  global gClickLast
  set vlocv to the locV of sprite gClickLast
  puppetSprite(gClickLast, 1)
  repeat with vX = 151 to 158
    repeat with vY = 1 to 10000
      nothing()
    end repeat
    set the memberNum of sprite gClickLast to vX
    set vlocv to vlocv - 5
    set the locV of sprite gClickLast to vlocv
    updateStage()
  end repeat
end

on hRight
  global gClickLast
  set vloch to the locH of sprite gClickLast
  puppetSprite(gClickLast, 1)
  repeat with vX = 161 to 171
    repeat with vY = 1 to 10000
      nothing()
    end repeat
    set the memberNum of sprite gClickLast to vX
    set vloch to vloch + 5
    set the locH of sprite gClickLast to vloch
    updateStage()
  end repeat
end

on hLeft
  global gClickLast
  set vloch to the locH of sprite gClickLast
  puppetSprite(gClickLast, 1)
  repeat with vX = 181 to 190
    repeat with vY = 1 to 10000
      nothing()
    end repeat
    set the memberNum of sprite gClickLast to vX
    set vloch to vloch - 5
    set the locH of sprite gClickLast to vloch
    updateStage()
  end repeat
end

on hDown
  global gClickLast
  set vlocv to the locV of sprite gClickLast
  puppetSprite(gClickLast, 1)
  repeat with vX = 201 to 218
    repeat with vY = 1 to 10000
      nothing()
    end repeat
    set the memberNum of sprite gClickLast to vX
    set vlocv to vlocv + 3
    set the locV of sprite gClickLast to vlocv
    updateStage()
  end repeat
end

on hTrap
  global gClick
  puppetSound(1, "Drop2")
  puppetSprite(gClick, 1)
  repeat with vX = 221 to 224
    repeat with vY = 1 to 10000
      nothing()
    end repeat
    set the memberNum of sprite gClick to vX
    updateStage()
  end repeat
end
