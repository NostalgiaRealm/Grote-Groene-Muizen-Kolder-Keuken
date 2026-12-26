on mouseDown
  global flash, grid, symbolset, mytimer, oldsymb
  set the ink of sprite the clickOn to 3
  updateStage()
  puppetSound(1, "click.aif")
  set fnum to marker("b3")
  if the frame > fnum then
    repeat with a = 1 to count(flash)
      set the castNum of sprite (getAt(flash, a) + 1) to oldsymb
    end repeat
    updateStage()
  end if
  set z to the castNum of sprite the clickOn - symbolset
  if z = 0 then
    exit
  end if
  set flash to []
  repeat with a = 1 to 4
    repeat with b = 1 to 4
      set temp to getAt(grid, a)
      if getAt(temp, b) = z then
        append(flash, (a * 4) - 4 + b)
      end if
    end repeat
  end repeat
  set mytimer to the timer + 15
  set oldsymb to the castNum of sprite the clickOn
  go("input")
  set the ink of sprite the clickOn to 36
  updateStage()
end
