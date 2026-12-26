on startMovie
  global gSnd
  set gSnd to 1
end

on setstart
  global startpos
  set startpos to EMPTY
  repeat with x = 15 to 27
    put the loc of sprite x & RETURN after startpos
  end repeat
end

on hCountTime x
  startTimer()
  repeat while the timer < (60 * x)
    nothing()
  end repeat
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end

on hShowVal
  global lGame1
  if (the rollOver > 14) and (the rollOver < 40) then
    set vRoll to the rollOver
    set vPosL to vRoll - 14
    set vValue to getAt(lGame1, vPosL)
    set the text of member 80 to vValue
    set hlist to [175, 213, 263, 343, 433, 453, 376, 385, 341, 296, 227, 258, 307, 356, 331, 286, 239, 206, 166, 201, 235, 278, 333, 391, 490]
    set vlist to [152, 110, 109, 120, 175, 222, 199, 140, 136, 126, 132, 145, 155, 156, 205, 201, 189, 171, 208, 238, 246, 259, 267, 252, 207]
    set hh to getAt(hlist, vPosL)
    set vv to getAt(vlist, vPosL)
    set the locH of sprite 40 to hh
    set the locV of sprite 40 to vv
  else
    set the locH of sprite 40 to -250
    set the locV of sprite 40 to -250
  end if
  updateStage()
end
