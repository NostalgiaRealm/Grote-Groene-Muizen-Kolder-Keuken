on anywhere
  global array, xstep, ystep, x, y, lft, tp, gLevel, gskippy, sqmade
  set a to 15
  repeat while (a = 15) or (a < 5)
    set arrind to random(25)
    set a to getAt(array, arrind)
    if arrind > 5 then
      if getAt(array, arrind - 5) = 13 then
        set a to 15
      end if
    end if
    if arrind < 20 then
      if getAt(array, arrind + 5) = 11 then
        set a to 15
      end if
    end if
    if getPos([1, 6, 11, 16, 21], arrind) = 0 then
      if getAt(array, arrind - 1) = 14 then
        set a to 15
      end if
    end if
    if getPos([5, 10, 15, 20, 25], arrind) = 0 then
      if getAt(array, arrind + 1) = 12 then
        set a to 15
      end if
    end if
  end repeat
  if (a - 4) > 6 then
    findmove()
    exit
  else
    set l to [[14, 14, 12, 11, 11, 11], [13, 12, 13, 14, 13, 12]]
    set b to getAt(getAt(l, random(2)), a - 4)
    set xind to ((arrind - 1) mod 5) + 1
    set yind to ((arrind - 1) / 5) + 1
    set m to [a, b]
    if (m = [5, 13]) or (m = [6, 12]) or (m = [8, 11]) then
      set xind to xind + 1
    end if
    if (m = [5, 14]) or (m = [7, 12]) or (m = [9, 11]) then
      set yind to yind + 1
    end if
    movebag(xind, yind)
    if (m = [5, 14]) or (m = [7, 12]) or (m = [8, 14]) or (m = [9, 11]) or (m = [9, 13]) or (m = [10, 12]) then
      set x2 to tp + getAt([52, 121, 191, 264, 336, 404], xind + 1) + (getAt([-9, -4, -1, 1, 4, 9], xind + 1) * (yind - 1))
      set xstep to (x2 - x) / 10
      set linechecked to alreadythereh(xind, xind + 1, yind, yind)
      squelch()
      play frame "movehor"
      setAt(array, arrind, b)
      set the memberNum of sprite (arrind + 3) to b
      set the visible of sprite (arrind + 3) to 1
      updateStage()
      if ((m = [5, 14]) or (m = [7, 12]) or (m = [9, 11])) and (arrind < 20) then
        set arrind to arrind + 5
        set c to getAt(array, arrind)
        set b to getPos([0, 2, 3, 4, 8, 9, 10], c)
        if b > 0 then
          set newc to getAt([1, 5, 6, 7, 14, 13, 12], b)
          setAt(array, arrind, newc)
        end if
      else
        if ((m = [8, 14]) or (m = [9, 13]) or (m = [10, 12])) and (arrind > 5) then
          set arrind to arrind - 5
          set c to getAt(array, arrind)
          set b to getPos([0, 1, 2, 4, 5, 7, 9], c)
          if b > 0 then
            set newc to getAt([1, 6, 8, 10, 14, 12, 11], b)
            setAt(array, arrind, newc)
          end if
        end if
      end if
    else
      set y2 to tp + getAt([6, 54, 103, 155, 210, 271], yind + 1)
      set ystep to (y2 - y) / 10
      set linechecked to alreadytherev(xind, xind, yind, yind + 1)
      squelch()
      play frame "movevert"
      setAt(array, arrind, b)
      set the memberNum of sprite (arrind + 3) to b
      set the visible of sprite (arrind + 3) to 1
      updateStage()
      if ((m = [6, 14]) or (m = [7, 13]) or (m = [10, 11])) and (xind > 1) then
        set arrind to arrind - 1
        set c to getAt(array, arrind)
        set b to getPos([0, 1, 2, 3, 5, 6, 8], c)
        if b > 0 then
          set newc to getAt([4, 7, 9, 10, 13, 12, 11], b)
          setAt(array, arrind, newc)
        end if
      else
        if ((m = [5, 13]) or (m = [6, 12]) or (m = [8, 11])) and (xind < 6) then
          set arrind to arrind + 1
          set c to getAt(array, arrind)
          set b to getPos([0, 1, 3, 4, 6, 7, 10], c)
          if b > 0 then
            set newc to getAt([2, 5, 8, 9, 14, 13, 11], b)
            setAt(array, arrind, newc)
          end if
        end if
      end if
    end if
  end if
end
