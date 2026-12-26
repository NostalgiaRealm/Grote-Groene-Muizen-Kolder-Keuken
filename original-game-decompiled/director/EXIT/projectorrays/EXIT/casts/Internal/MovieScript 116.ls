on hilite instclicked
  set myinst to the clickOn
  puppetSprite(18, 1)
  set the type of sprite 18 to 1
  set the ink of sprite 18 to 36
  set the locH of sprite 18 to the locH of sprite myinst
  set the locV of sprite 18 to the locV of sprite myinst
  set the castNum of sprite 18 to the number of member (instclicked & "hilite")
  updateStage()
  wait(20)
  puppetSprite(18, 0)
end
