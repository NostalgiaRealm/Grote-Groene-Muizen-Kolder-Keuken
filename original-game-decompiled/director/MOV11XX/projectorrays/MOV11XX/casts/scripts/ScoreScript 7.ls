on mouseDown
  global gMove, gClick, gstartloc, gLevel
  set gClick to the clickOn
  set gMove to 1
  puppetSprite(gClick, 1)
  puppetSprite(30, 1)
  set gstartloc to the loc of sprite gClick
  if gLevel = 1 then
    set the memberNum of sprite 30 to the memberNum of sprite gClick
  end if
  if gLevel = 2 then
    set the memberNum of sprite 30 to the memberNum of sprite gClick + 20
  else
    if gLevel = 3 then
      set the memberNum of sprite 30 to the memberNum of sprite gClick + 40
    end if
  end if
  set the height of sprite 30 to the height of sprite gClick
  set the width of sprite 30 to the width of sprite gClick
  set the locV of sprite 30 to the locV of sprite gClick
  set the locH of sprite 30 to the locH of sprite gClick
  set the locH of sprite gClick to 700
  set the locV of sprite gClick to 600
  updateStage()
end
