on mouseUp
  global gMove, gClick, gPosH, gPosV, lPlateList, lfruitlist, gclicked, gremember
  set gMove to 0
  if sprite 48 intersects sprite(9) then
    set the locH of sprite gClick to the mouseH
    set the locV of sprite gClick to the mouseV
    set the locH of sprite 48 to 900
    set the locV of sprite 48 to 700
    add(lPlateList, the memberNum of sprite gClick)
    set the visible of sprite gremember to 1
    set gclicked to 0
    puppetSound(1, "pop")
  else
    set the locH of sprite 48 to gPosH
    set the locV of sprite 48 to gPosV
    set gclicked to 0
    set the visible of sprite gremember to 1
    puppetSound(1, "back")
  end if
  updateStage()
end
