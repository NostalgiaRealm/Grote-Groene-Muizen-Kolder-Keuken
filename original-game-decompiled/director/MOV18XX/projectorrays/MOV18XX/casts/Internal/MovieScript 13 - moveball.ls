on moveball ball, a, dx, dy
  global array, lochs, locvs, c, blue, red, yellow, total, target, gLevel
  set xloc to getAt(lochs, ball - 4) + dx
  if xloc < 7 then
    set xloc to 7
  else
    if xloc > 633 then
      set xloc to 633
    end if
  end if
  set the locH of sprite ball to xloc
  setAt(lochs, ball - 4, xloc)
  set yloc to getAt(locvs, ball - 4) + dy
  if yloc < 7 then
    set yloc to 7
  else
    if yloc > 433 then
      set yloc to 433
    end if
  end if
  set the locV of sprite ball to yloc
  setAt(locvs, ball - 4, yloc)
  repeat with b = a + 1 to count(array)
    set nextball to getAt(array, b) - 4
    if sprite (nextball + 4) intersects ball then
      movenext(ball, nextball, xloc, yloc)
    end if
    if b < count(array) then
      set next2 to getAt(array, b + 1) - 4
      if sprite (next2 + 4) intersects ball then
        movenext(ball, next2, xloc, yloc)
      end if
    end if
  end repeat
  set xlocx to 310
  set ylocy to 230
  if sprite ball intersects sprite(36) or sprite ball intersects sprite(38) or sprite ball intersects sprite(40) or sprite ball intersects sprite(35) then
    if (ball > 4) and (ball < 15) then
      if sprite ball within sprite(40) then
        append(contained, ball)
        set total to total + red
        puppetSound(1, "pop")
        set the locH of sprite ball to the locH of sprite 2 + ((ball - 3) * 15) - 100
        set the locV of sprite ball to the locV of sprite 2
      end if
      if gLevel <> 1 then
        if sprite ball intersects sprite(35) then
          set the locH of sprite ball to -200
          set the locV of sprite ball to -200
          puppetSound("back")
          if gLevel = 3 then
            set total to total - red
          end if
        end if
      end if
    end if
    if (ball > 14) and (ball < 25) then
      if sprite ball within sprite(36) then
        set total to total + blue
        append(contained, ball)
        puppetSound(1, "pop")
        set the locH of sprite ball to the locH of sprite 3 + ((ball - 13) * 15) - 100
        set the locV of sprite ball to the locV of sprite 3
      end if
      if gLevel <> 1 then
        if sprite ball intersects sprite(35) then
          set the locH of sprite ball to -200
          set the locV of sprite ball to -200
          puppetSound("back")
          if gLevel = 3 then
            set total to total - blue
          end if
        end if
      end if
    end if
    if (ball > 24) and (ball < 35) then
      if sprite ball within sprite(38) then
        append(contained, ball)
        set total to total + yellow
        puppetSound(1, "pop")
        set the locH of sprite ball to the locH of sprite 4 + ((ball - 23) * 15) - 100
        set the locV of sprite ball to the locV of sprite 4
      end if
      if gLevel <> 1 then
        if sprite ball intersects sprite(35) then
          set the locH of sprite ball to -200
          set the locV of sprite ball to -200
          puppetSound("back")
          if gLevel = 3 then
            set total to total - yellow
          end if
        end if
      end if
    end if
    if total < 0 then
      set total to 0
    end if
    put total into field "total"
  end if
  updateStage()
  if total = target then
    puppetSound(1, "Gong")
    if soundBusy(1) then
      hCountTime(2)
    end if
    sound playFile 2, "sounds\G18W.aif"
    repeat while soundBusy(2)
    end repeat
    hPuppetsOff()
    go("quittofind")
  else
    if total > target then
      sound playFile 2, "sounds\G18L.aif"
      repeat while soundBusy(2)
      end repeat
      go("setup")
      set total to 0
      updateStage()
    end if
  end if
end
