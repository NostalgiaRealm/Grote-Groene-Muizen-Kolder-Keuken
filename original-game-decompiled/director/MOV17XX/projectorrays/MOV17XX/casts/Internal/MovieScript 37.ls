on lower r
  global array, xind, yind, xstep, ystep, valid, arrind, gskippy
  set valid to 1
  if arrind <= 20 then
    set c to getAt(array, arrind + 5)
    if (c >= 5) and (c <= 14) then
      set valid to 0
    end if
  end if
  if valid = 1 then
    movebag(xind, yind + 1)
    set x to getAt([52, 121, 191, 264, 336, 404], xind) + (getAt([-9, -4, -1, 1, 4, 9], xind) * (yind - 1))
    set x2 to getAt([52, 121, 191, 264, 336, 404], xind + 1) + (getAt([-9, -4, -1, 1, 4, 9], xind + 1) * (yind - 1))
    set xstep to (x2 - x) / 10
    set linechecked to alreadythereh(xind, xind + 1, yind + 1, yind + 1)
    set h to the locH of sprite 36 + 30
    set v to the locV of sprite 36 - 30
    set the memberNum of sprite 36 to the number of member "p2"
    set the locH of sprite 36 to h
    set the locV of sprite 36 to v
    updateStage()
    squelch()
    play frame "movehor"
    set the memberNum of sprite 36 to 64
    updateStage()
    setAt(array, arrind, r)
    set the memberNum of sprite (arrind + 3) to r
    set the visible of sprite (arrind + 3) to 1
    updateStage()
    if yind < 5 then
      set arrind to arrind + 5
      set c to getAt(array, arrind)
      set b to getPos([0, 2, 3, 4], c)
      if b > 0 then
        set newc to getAt([1, 5, 6, 7], b)
        setAt(array, arrind, newc)
      end if
    end if
  end if
end
