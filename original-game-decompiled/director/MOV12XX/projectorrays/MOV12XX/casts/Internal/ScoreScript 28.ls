on mouseDown
  global down, hilited
  if hilited = 0 then
    set down to the clickOn - 26
  end if
end

on mouseUp
  global up, down, hilited, timerun, gLevel, mycast, plates
  if (gLevel = 2) and not timerun then
    timestart()
  end if
  repeat with x = 16 to 22
    if sprite x intersects sprite(down + 26) then
      set select to x
    end if
  end repeat
  if hilited = 0 then
    set mycast to the member of sprite select
    set the castNum of sprite select to the castNum of sprite select + 1
    set hilited to select
  else
    set the member of sprite hilited to mycast
    set hilited to 0
  end if
  updateStage()
  set up to the clickOn - 26
  if getAt(plates, up) = 0 then
    if down < up then
      jump()
    end if
    if down > up then
      jumpleft()
    end if
  end if
end
