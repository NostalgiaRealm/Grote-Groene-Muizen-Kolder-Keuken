on mouseUp
  global remaining, array
  puppetSound(1, "pop")
  if the memberNum of sprite the clickOn = 1 then
  end if
  setAt(array, the clickOn - 4, 0)
  set remaining to remaining - 1
  set the text of cast 13 to string(remaining)
  go("eggs")
  set the visible of sprite the clickOn to 0
  updateStage()
end
