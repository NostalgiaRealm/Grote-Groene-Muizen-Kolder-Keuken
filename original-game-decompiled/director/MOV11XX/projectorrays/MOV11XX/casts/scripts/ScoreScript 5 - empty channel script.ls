on mouseUp
  global gMove, gClick, startpos, gshelf, gLevel
  set gshelf to 0
  if sprite 30 intersects sprite(8) then
    set gshelf to 8
  end if
  if sprite 30 intersects sprite(9) then
    set gshelf to 9
  end if
  if sprite 30 intersects sprite(10) then
    set gshelf to 10
  end if
  if sprite 30 intersects sprite(11) then
    set gshelf to 0
  end if
  set gMove to 0
  if gshelf = 0 then
    set the loc of sprite gClick to value(line (gClick - 14) of startpos)
    set the locV of sprite 30 to 600
    set the locH of sprite 30 to 700
    updateStage()
  else
    if gLevel = 1 then
      set the member of sprite gClick to the member of sprite 30
    end if
    set the locH of sprite gClick to the mouseH
    set the locV of sprite gClick to the bottom of sprite gshelf + random(18) - (the height of sprite gClick / 2)
    set the locV of sprite 30 to 600
    set the locH of sprite 30 to 700
    puppetSound(1, "selectf")
    updateStage()
    hCheckWeight()
  end if
end
