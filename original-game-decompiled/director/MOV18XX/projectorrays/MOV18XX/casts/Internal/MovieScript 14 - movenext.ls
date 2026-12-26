on movenext ball, nextball, xloc, yloc
  global array, lochs, locvs
  set bx to getAt(lochs, nextball) - xloc
  set by to getAt(locvs, nextball) - yloc
  set interb to sqrt(float((bx * bx) + (by * by))) + 0.5
  set xmove to 14 * bx / interb
  if (xloc + xmove) < 7 then
    setAt(lochs, nextball, 7)
    setAt(lochs, ball - 4, getAt(lochs, ball - 4) + xloc - 7)
    set the locH of sprite ball to getAt(lochs, ball - 4)
  else
    if (xloc + xmove) > 633 then
      setAt(lochs, nextball, 633)
      setAt(lochs, ball - 4, getAt(lochs, ball - 4) + 633 - xloc)
      set the locH of sprite ball to getAt(lochs, ball - 4)
    else
      setAt(lochs, nextball, xloc + xmove)
    end if
  end if
  set the locH of sprite (nextball + 4) to getAt(lochs, nextball)
  set ymove to 14 * by / interb
  if (yloc + ymove) < 7 then
    setAt(locvs, nextball, 7)
    setAt(locvs, ball, getAt(locvs, ball - 4) + yloc - 7)
    set the locV of sprite ball to getAt(locvs, ball - 4)
  else
    if (yloc + ymove) > 433 then
      setAt(locvs, nextball, 433)
      setAt(locvs, ball - 4, getAt(locvs, ball - 4) + 433 - yloc)
      set the locV of sprite ball to getAt(locvs, ball - 4)
    else
      setAt(locvs, nextball, yloc + ymove)
      set the locV of sprite (nextball + 4) to getAt(locvs, nextball)
    end if
  end if
end
