on alreadythereh x, x1, y, y1
  global linesx
  if x > x1 then
    set w to (y - 1) * 6
    set pos1 to x1
  else
    if x1 > x then
      set w to (y - 1) * 6
      set pos1 to x
    end if
  end if
  set line1 to w / 6
  set index to (line1 * 5) + pos1
  if getAt(linesx, index) = 0 then
    setAt(linesx, index, 1)
    return 0
  else
    return 1
  end if
end

on alreadytherev x, x1, y, y1
  global linesy
  if y > y1 then
    set w to (x - 1) * 6
    set pos1 to y1
  else
    if y1 > y then
      set w to (x - 1) * 6
      set pos1 to y
    end if
  end if
  set line1 to w / 6
  set index to (line1 * 5) + pos1
  if getAt(linesy, index) = 0 then
    setAt(linesy, index, 1)
    return 0
  else
    return 1
  end if
end
