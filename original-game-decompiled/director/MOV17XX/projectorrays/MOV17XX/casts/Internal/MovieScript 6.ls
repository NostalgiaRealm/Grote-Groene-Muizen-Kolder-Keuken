on vertline
  global xind, xindold, yind, yindold, selected, yold, y, ystep, player, mh, mv
  case player of
    1:
      set h to mh + 30
      set v to mv - 30
      set the memberNum of sprite 35 to the number of member "p1"
      set the locH of sprite 35 to h
      set the locV of sprite 35 to v
      updateStage()
    2:
      set h to mh + 30
      set v to mv - 30
      set the memberNum of sprite 36 to the number of member "p2"
      set the locH of sprite 36 to h
      set the locV of sprite 36 to v
      updateStage()
  end case
  squelch()
  set box to 0
  if yindold > yind then
    set t to yindold
    set yindold to yind
    set yind to t
  end if
  set arrind to xind + ((yind - 2) * 5)
  if xind < 6 then
    set c to getAt(array, arrind)
    set b to getPos([0, 1, 3, 4, 6, 7, 10, 12], c)
    if b > 0 then
      set ystep to (yold - y) / 10
      play frame "movevert"
      set the memberNum of sprite 36 to 64
      set the memberNum of sprite 35 to 52
      set newc to getAt([2, 5, 8, 9, 14, 13, 11, 15], b)
      setAt(array, arrind, newc)
      set the memberNum of sprite (arrind + 3) to newc
      set the visible of sprite (arrind + 3) to 1
      updateStage()
      if newc = 15 then
        score(arrind)
        set box to 1
      end if
      updateStage()
      if xind > 1 then
        set arrind to arrind - 1
        set c to getAt(array, arrind)
        set b to getPos([0, 1, 2, 3, 5, 6, 8, 14], c)
        if b > 0 then
          set newc to getAt([4, 7, 9, 10, 13, 12, 11, 15], b)
          setAt(array, arrind, newc)
          if newc = 15 then
            set the memberNum of sprite (arrind + 3) to 15
            set the visible of sprite (arrind + 3) to 1
            updateStage()
            set box to 1
            score(arrind)
            updateStage()
          end if
        end if
      end if
      if box = 0 then
        go("restore")
      else
        go("wait")
      end if
    end if
  else
    set arrind to (yind - 1) * 5
    set c to getAt(array, arrind)
    set b to getPos([0, 1, 2, 3, 5, 6, 8, 14], c)
    if b > 0 then
      set ystep to (yold - y) / 10
      play frame "movevert"
      set the memberNum of sprite 36 to 64
      set the memberNum of sprite 35 to 52
      set newc to getAt([4, 7, 9, 10, 13, 12, 11, 15], b)
      setAt(array, arrind, newc)
      set the memberNum of sprite (arrind + 3) to newc
      set the visible of sprite (arrind + 3) to 1
      updateStage()
      if newc = 15 then
        score(arrind)
        set box to 1
      end if
      updateStage()
      if box = 0 then
        go("restore")
      else
        go("wait")
      end if
    end if
  end if
  set the visible of sprite 33 to 0
  set the memberNum of sprite 35 to 52
  set the memberNum of sprite 36 to 64
  repeat while soundBusy(1)
    nothing()
  end repeat
  checkthescore()
end
