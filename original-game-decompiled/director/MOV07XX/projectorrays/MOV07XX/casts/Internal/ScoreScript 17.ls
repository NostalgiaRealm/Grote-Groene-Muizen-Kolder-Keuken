on mouseUp
  global gclue, gLevel, gtask
  if gclue = #false then
    puppetSprite(21, 1)
    set gclue to #true
    set the memberNum of sprite 21 to the number of member string("clue" & gLevel & "task" & gtask)
    updateStage()
  end if
end
