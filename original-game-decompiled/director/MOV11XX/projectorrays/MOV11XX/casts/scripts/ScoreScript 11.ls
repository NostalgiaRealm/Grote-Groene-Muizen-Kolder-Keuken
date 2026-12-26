on enterFrame
  global gLevel
  if gLevel <> 3 then
    set the visible of sprite 17 to 0
    set the visible of sprite 23 to 0
    set the visible of sprite 25 to 0
    set the visible of sprite 27 to 0
    set the visible of sprite 28 to 0
  end if
  updateStage()
end
