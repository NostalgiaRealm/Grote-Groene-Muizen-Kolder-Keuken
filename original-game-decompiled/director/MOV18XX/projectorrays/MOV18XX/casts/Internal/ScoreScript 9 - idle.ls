on exitFrame
  pause()
end

on idle
  global array, lochs, locvs, contained, gLevel
  set array to [0: 0]
  set xmouse to the mouseH
  set ymouse to the mouseV
  repeat with a = 5 to 34
    if getPos(contained, a) = 0 then
      set rx to the locH of sprite a - xmouse
      set ry to the locV of sprite a - ymouse
      set r2 to (rx * rx) + (ry * ry)
      addProp(array, r2, a)
    end if
  end repeat
  deleteAt(array, 1)
  sort(array)
  repeat with a = 1 to count(array)
    set ball to getAt(array, a)
    set rx to the locH of sprite ball - xmouse
    set ry to the locV of sprite ball - ymouse
    set r2 to (rx * rx) + (ry * ry)
    if r2 = 0 then
      next repeat
    end if
    set disp to 7000 / float(r2)
    if disp > 5 then
      set disp to 5
    end if
    set r0 to sqrt(float(r2))
    set dx to disp * rx / r0
    set dy to disp * ry / r0
    if gLevel <> 1 then
      if ball < 15 then
        set dx to dx * 0.75
        set dy to dy * 0.75
      end if
      if ball > 24 then
        set dx to dx + 1
        set dy to dy + 1
      end if
    end if
    if (abs(dx) > 0.5) or (abs(dy) > 0.5) then
      moveball(ball, a, dx, dy)
      next repeat
    end if
    exit repeat
  end repeat
  if gLevel = 3 then
    timecheck()
  end if
  updateStage()
end
