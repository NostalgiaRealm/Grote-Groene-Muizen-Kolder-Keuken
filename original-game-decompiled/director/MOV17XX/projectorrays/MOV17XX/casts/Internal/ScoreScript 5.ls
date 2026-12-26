on mouseDown
  global mh, mv
  set mh to the mouseH
  set mv to the mouseV
end

on mouseUp
  global mh, mv, hitlist, lft, tp, cellx, celly, selected, xind, yind, xindold, yindold, x, y, xold, yold, xstep, ystep, linesx, linesy
  set hitlist to field "hitlist"
  set x to getAt(the clickLoc, 1)
  set y to getAt(the clickLoc, 2)
  if y < 87 then
    if (x > 485) and (x < 503) then
      set x to 500
    end if
  end if
  set xind to 0
  set yind to 0
  repeat with ver = 1 to 6
    repeat with hor = 1 to 6
      set point to (hor * 4) - 3 + (ver * 24) - 24
      if (x > item point of hitlist) and (x < item (point + 2) of hitlist) and (y > item (point + 1) of hitlist) and (y < item (point + 3) of hitlist) then
        set yind to ver
        set xind to hor
        exit repeat
      end if
    end repeat
  end repeat
  if xind = 0 then
    exit
  end if
  if yind > 6 then
    set yind to 6
  end if
  if xind > 6 then
    set xind to 6
  end if
  if selected = 0 then
    set selected to 1
    markrose()
  else
    if (abs(xind - xindold) = 1) and (yind = yindold) then
      if alreadythereh(xind, xindold, yind, yindold) = 0 then
        set selected to 0
        horizline()
      else
        markrose()
      end if
    else
      if (abs(yind - yindold) = 1) and (xind = xindold) then
        if alreadytherev(xind, xindold, yind, yindold) = 0 then
          set selected to 0
          vertline()
        else
          markrose()
        end if
      else
        if (xind = xindold) and (yind = yindold) then
          set the visible of sprite 33 to 0
          set selected to 0
        else
          markrose()
        end if
      end if
    end if
  end if
end

on markrose
  global selected, xind, xindold, yind, yindold, xold, yold, x, y, lft, tp
  set x to lft + getAt([78, 145, 212, 284, 352, 423], xind) + (getAt([-9, -5, -2, 2, 4, 9], xind) * (yind - 1))
  set y to tp + getAt([7, 55, 108, 158, 220, 284], yind)
  set the locH of sprite 33 to x
  set the locV of sprite 33 to y
  set the visible of sprite 33 to 1
  case 1 of
    (y < 85):
      set the memberNum of sprite 33 to 79
    ((y > 100) and (y < 155)):
      set the memberNum of sprite 33 to 80
    ((y > 160) and (y < 195)):
      set the memberNum of sprite 33 to 81
    ((y > 205) and (y < 255)):
      set the memberNum of sprite 33 to 82
    ((y > 260) and (y < 330)):
      set the memberNum of sprite 33 to 83
    (y > 342):
      set the memberNum of sprite 33 to 84
  end case
  updateStage()
  set xindold to xind
  set yindold to yind
  set xold to x
  set yold to y
end
