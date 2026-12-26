on startMovie
  global oldglass, myfill, units, gLevel, gPlayedList
  set units to [10, 30, 50, 70, 90]
  set myfill to [0, 0, 0, 0, 0, 0]
  set oldglass to 0
  repeat with z = 10 to 33
    puppetSprite(z, 1)
    set the visible of sprite z to 1
  end repeat
  puppetSprite(36, 1)
  repeat with z = 40 to 46
    puppetSprite(z, 1)
    set the visible of sprite z to 1
  end repeat
  if voidp(gLevel) then
    set gLevel to 2
  end if
  setlevel()
  if voidp(gPlayedList) <> 1 then
    if getaProp(gPlayedList, the movieName) = 0 then
      sound playFile 1, "sounds\G5_" & gLevel & ".aif"
      setaProp(gPlayedList, the movieName, 1)
    end if
  end if
  repeat while the soundBusy of 1
    if the mouseDown then
      sound stop 1
    end if
  end repeat
end

on setlevel
  global gLevel, units, myfill, targets, mygame
  repeat with x = 1 to 6
    repeat with y = 1 to 3
      set the visible of sprite (9 + (x * 4) - 4 + y) to 0
    end repeat
  end repeat
  if gLevel < 3 then
    set the visible of sprite 29 to 0
    set the visible of sprite 44 to 0
    set the visible of sprite 45 to 0
    set the visible of sprite 46 to 0
  end if
  if gLevel = 1 then
    set the visible of sprite 25 to 0
    set the visible of sprite 43 to 0
  end if
  set tlist to [10, 30, 50, 70, 90]
  set mynum to gLevel + 2
  set targets to [0, 0, 0, 0, 0]
  set bigtarget to 0
  repeat with x = 1 to mynum
    set unit to random(5)
    set bigtarget to bigtarget + unit
    setAt(targets, x, getAt(tlist, unit))
    set the castNum of sprite (39 + x) to the number of member string(unit)
  end repeat
  setAt(targets, 6, (bigtarget * 8) - 6)
  updateStage()
  if gLevel = 3 then
    go("L3")
    repeat with z = 40 to 44
      set the visible of sprite z to 0
    end repeat
    if bigtarget = 20 then
      set the castNum of sprite 46 to the number of member "2"
    else
      if bigtarget > 10 then
        set the castNum of sprite 46 to the number of member "1"
        set the castNum of sprite 45 to the number of member string(bigtarget - 10)
      end if
    end if
  end if
end

on checklevels
  global units, myfill, targets, gLevel
  repeat with x = 1 to gLevel + 2
    if getAt(myfill, x) = 0 then
      set notready to 1
    end if
  end repeat
  if notready then
    exit
  else
    fillbigone()
    if targets = myfill then
      dowinthing()
    else
      dolosething()
    end if
  end if
end

on fillbigone
  global gLevel, units, myfill, targets, myglass
  set myglass to 6
  bottomg()
  set totfill to 0
  repeat with x = 1 to gLevel + 2
    set totfill to getAt(myfill, x) + totfill
  end repeat
  put totfill
  set fillunits to ((totfill + (gLevel * 10)) / 20 * 8) + 2
  puppetSound(1, "flow")
  repeat with q = 1 to fillunits
    fillit()
    updateStage()
  end repeat
  sound stop 1
end

on checklevel3
  global gLevel, units, myfill, targets
  repeat with z = 1 to 5
    set tottarget to getAt(targets, z) + tottarget
    set totfill to getAt(myfill, z) + totfill
  end repeat
  put tottarget && totfill
  if totfill = tottarget then
    dowinthing()
  else
    if totfill > tottarget then
      dolosething()
    end if
  end if
end

on dowinthing
  puppetSound(1, "correct")
  repeat while the soundBusy of 1
  end repeat
  sound playFile 1, "sounds\G5W.aif"
  repeat while the soundBusy of 1
  end repeat
  repeat with x = 1 to 48
    puppetSprite(48, 0)
  end repeat
  go("quittofind")
  updateStage()
end

on dolosething
  puppetSound(1, "failure")
  repeat while the soundBusy of 1
  end repeat
  sound playFile 1, "sounds\G5L.aif"
  repeat while the soundBusy of 1
  end repeat
  go("setup")
  startMovie()
end

on settlecontents
  global gLevel, units, myfill, myglass, bottloc
  set tol to 6 - gLevel
  if myglass <> 6 then
    repeat with x = 1 to 5
      if abs(getAt(myfill, myglass) - getAt(units, x)) <= tol then
        setAt(myfill, myglass, getAt(units, x))
        set theg to (myglass * 4) + 6
        set the locV of sprite theg to bottloc - getAt(units, x)
        set the height of sprite theg to getAt(units, x)
      end if
    end repeat
  else
    repeat with z = 1 to 16
      if abs(getAt(myfill, 6) - ((z * 8) - 6)) <= tol then
        setAt(myfill, myglass, (z * 8) - 6)
        set theg to (myglass * 4) + 6
        set the locV of sprite theg to bottloc - ((z * 8) - 6)
        set the height of sprite theg to (z * 8) - 6
      end if
    end repeat
  end if
end

on moveg x
  global myglass, oldglass, movH, movV, theglass
  if oldglass <> 0 then
    moveoldg()
  end if
  set theglass to x
  set oldglass to x
  set movH to the locH of sprite x - the locH of sprite 9
  set movV to the locV of sprite x - the locV of sprite 9
  set posH to the locH of sprite x - movH
  set posV to the locV of sprite x - movV
  slide(x)
  updateStage()
end

on slide x
  global myglass, oldglass, movH, movV
  set the visible of sprite x to 0
  set the castNum of sprite 36 to the castNum of sprite x
  set the locH of sprite 36 to the locH of sprite x
  set the locV of sprite 36 to the locV of sprite x
  updateStage()
  set stepH to movH / 12
  set stepV to movV / 12
  repeat with q = 1 to 12
    wait(2)
    set the locH of sprite 36 to the locH of sprite 36 - stepH
    set the locV of sprite 36 to the locV of sprite 36 - stepV
    repeat with z = x - 1 down to x - 3
      set the locH of sprite z to the locH of sprite z - stepH
      set the locV of sprite z to the locV of sprite z - stepV
      updateStage()
    end repeat
    updateStage()
  end repeat
  set diffH to (stepH * 12) - movH
  set diffV to (stepV * 12) - movV
  set the locH of sprite 36 to the locH of sprite 36 + diffH
  set the locV of sprite 36 to the locV of sprite 36 + diffV
  set the locH of sprite x to the locH of sprite 36
  set the locV of sprite x to the locV of sprite 36
  set the locH of sprite 36 to -200
  set the visible of sprite x to 1
  repeat with z = x - 1 down to x - 3
    set the locH of sprite z to the locH of sprite z + diffH
    set the locV of sprite z to the locV of sprite z + diffV
    updateStage()
  end repeat
end

on moveoldg
  global myglass, oldglass, movH, movV, theglass
  set theglass to 0
  set posH to the locH of sprite oldglass + movH
  set posV to the locV of sprite oldglass + movV
  set movH to -movH
  set movV to -movV
  slide(oldglass)
  wait(30)
end

on bottomg
  global myglass, bottloc
  set theg to (myglass * 4) + 8
  set the visible of sprite theg to 1
  set bottloc to the top of sprite theg
end

on fillit
  global myglass, myfill, bottloc
  set fill to getAt(myfill, myglass)
  set fill to fill + 1
  setAt(myfill, myglass, fill)
  set theg to (myglass * 4) + 6
  set the locV of sprite theg to bottloc - fill
  set the height of sprite theg to fill
  if (myglass <> 6) and (fill > 99) then
    set the visible of sprite (theg + 1) to 1
    go("endfill")
  end if
  if (myglass = 6) and (fill > 157) then
    set the visible of sprite (theg + 1) to 1
    go("endfill")
  end if
  set the visible of sprite theg to 1
  if myglass = 6 then
    wait(10)
  end if
end

on wait n
  set endtime to the timer + n
  repeat while the timer < endtime
  end repeat
end

on hPuppetsOff
  repeat with x = 1 to 48
    puppetSprite(x, 0)
  end repeat
  updateStage()
end
