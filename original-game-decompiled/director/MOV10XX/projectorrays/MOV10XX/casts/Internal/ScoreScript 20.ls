on mouseDown
  global oldloc, oldsprite
  set oldloc to the loc of sprite the clickOn
  set oldsprite to the clickOn
  set mnum to the memberNum of sprite the clickOn
  set the castNum of sprite 41 to mnum
  updateStage()
  set the castNum of sprite the clickOn to the number of member "blip"
  repeat while the mouseDown
    set the locH of sprite 41 to the mouseH
    set the locV of sprite 41 to the mouseV
    updateStage()
  end repeat
end

on mouseUp
  puppetSound(1, "select")
  snaptogrid2()
end
