on mouseDown
  global gClickOn, gTopMass
  if (gClickOn = 22) and (gTopMass > 61) then
    set the constraint of sprite 30 to sprite(28)
  end if
end

on mouseUp
  global gClickOn, gClickCast, gClickOnLast, gTopMass
  set the constraint of sprite 30 to 29
  puppetSprite(gClickOnLast, 1)
  set the locH of sprite gClickOn to the locH of sprite 30
  set the locV of sprite gClickOn to the locV of sprite 30
  set the visible of sprite gClickOn to 1
  set the visible of sprite 30 to 0
  go(the frame - 1)
  hCheckWeight()
  if sprite 22 intersects sprite(8) then
    puppetSprite(12, 1)
    set the moveableSprite of sprite 12 to 1
  else
    nothing()
  end if
end
