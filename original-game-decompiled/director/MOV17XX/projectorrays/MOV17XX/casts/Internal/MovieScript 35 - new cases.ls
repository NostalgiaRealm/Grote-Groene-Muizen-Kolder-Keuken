on left r
  global array, xind, yind, xstep, ystep, valid, arrind, gskippy
  if xind > 1 then
    set c to getAt(array, arrind - 1)
    if (c >= 5) and (c <= 14) then
      set valid to 0
    end if
  end if
  if valid = 1 then
    movebag(xind, yind)
    set y to getAt([6, 54, 103, 155, 210, 271], yind)
    set y2 to getAt([6, 54, 103, 155, 210, 271], yind + 1)
    set ystep to (y2 - y) / 10
    set linechecked to alreadytherev(xind, xind, yind, yind + 1)
    set h to the locH of sprite 36 + 30
    set v to the locV of sprite 36 - 30
    set the memberNum of sprite 36 to the number of member "p2"
    set the locH of sprite 36 to h
    set the locV of sprite 36 to v
    updateStage()
    squelch()
    play frame "movevert"
    set the memberNum of sprite 36 to 64
    updateStage()
    setAt(array, arrind, r)
    set the memberNum of sprite (arrind + 3) to r
    set the visible of sprite (arrind + 3) to 1
    updateStage()
    if xind > 1 then
      set arrind to arrind - 1
      set c to getAt(array, arrind)
      set b to getPos([0, 1, 2, 3], c)
      if b > 0 then
        set newc to getAt([4, 7, 9, 10], b)
        setAt(array, arrind, newc)
      end if
    end if
  end if
end
