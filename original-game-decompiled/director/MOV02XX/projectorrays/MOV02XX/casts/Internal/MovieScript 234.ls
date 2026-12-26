on hPuppetsOff
  repeat with vX = 13 to 47
    puppetSprite(vX, 0)
  end repeat
end

on hCountTime x
  startTimer()
  repeat while the timer < (60 * x)
    nothing()
  end repeat
end

on hPuppetsOff2
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end

on checksolution
  global solution, selected, blocked, gHole
  set thehole to the clickOn - 6
  if (solution = selected) and (gHole = thehole) then
    go("h" & thehole)
  else
    go("scare" & thehole)
  end if
end
