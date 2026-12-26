on startMovie
  global gSnd, gLevel, array, square, xmark, ymark
  set gSnd to 1
  set array to []
  setAt(array, 36, 0)
  set square to 1
  repeat with a = 1 to 9
    if square > 30 then
      set square to square + 1
    else
      if (square mod 6) = 0 then
        set square to square + 6
      else
        set square to square + getAt([1, 6], random(2))
      end if
    end if
    setAt(array, square, 2)
  end repeat
  if voidp(gLevel) then
    set gLevel to 2
  end if
  set traps to getAt([8, 10, 12], gLevel)
  repeat with a = 1 to traps
    set s to random(33) + 2
    if (getAt(array, s) = 0) and (s <> 7) then
      setAt(array, s, 1)
      next repeat
    end if
    set a to a - 1
  end repeat
  set square to 1
  set xmark to the locH of sprite 41
  set ymark to the locV of sprite 41
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end
