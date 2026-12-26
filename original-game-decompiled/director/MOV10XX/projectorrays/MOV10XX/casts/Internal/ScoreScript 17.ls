on mouseDown
  global oldloc, oldsprite
  set oldloc to the loc of sprite the clickOn
  set oldsprite to the clickOn
  set mnum to the memberNum of sprite the clickOn
  set the castNum of sprite 19 to mnum
  updateStage()
  set newcast to char 1 to 3 of (the name of cast mnum)
  set the castNum of sprite the clickOn to the number of member newcast
  repeat while the mouseDown
    set the locH of sprite 19 to the mouseH
    set the locV of sprite 19 to the mouseV
    updateStage()
  end repeat
end

on mouseUp
  puppetSound(1, "select")
  snaptogrid()
end
