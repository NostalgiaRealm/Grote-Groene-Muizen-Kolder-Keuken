on mouseUp
  global collected, required, wrong, maxwrong
  set myegg to the clickOn - 4
  set found to 0
  repeat with x = 1 to count(required)
    if getAt(required, x) = myegg then
      puppetSound(1, "pop")
      go("eggs")
      deleteAt(required, x)
      set the visible of sprite the clickOn to 0
      updateStage()
      set found to 1
      exit repeat
    end if
  end repeat
  if not found then
    set wrong to wrong + 1
    set the member of sprite (myegg + 4) to the number of member "badegg"
    puppetSound(1, "break")
    updateStage()
    if wrong = maxwrong then
      go("chefno")
    end if
  end if
end
