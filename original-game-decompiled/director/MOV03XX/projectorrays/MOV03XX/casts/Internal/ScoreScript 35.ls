on mouseDown
  global gFruitClick, gFruitmove
  puppetSprite(47, 1)
  set gFruitClick to the clickOn
  case the clickOn of
    37:
      set the memberNum of sprite 47 to member 61
    39:
      set the memberNum of sprite 47 to member 62
    41:
      set the memberNum of sprite 47 to member 59
    43:
      set the memberNum of sprite 47 to member 63
    45:
      set the memberNum of sprite 47 to member 60
  end case
  set the locH of sprite 47 to the mouseH
  set the locV of sprite 47 to the mouseV
  set the stretch of sprite 47 to 0
  set the ink of sprite 47 to 32
  set gFruitmove to 1
  cursor(200)
  puppetSound(1, "selectf")
  updateStage()
end
