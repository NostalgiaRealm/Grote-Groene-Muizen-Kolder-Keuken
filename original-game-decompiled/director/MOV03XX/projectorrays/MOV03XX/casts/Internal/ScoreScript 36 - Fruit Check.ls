on mouseDown
  global gFruitmove
  cursor(200)
  puppetSound(1, "selectf")
  updateStage()
  set gFruitmove to 1
end

on mouseUp
  global gFruitClick, gFruitmove
  cursor(0)
  set gFruitmove to 0
  case gFruitClick of
    37:
      hStraw()
    39:
      hPlum()
    41:
      htomato()
    43:
      hOrange()
    45:
      hApple()
  end case
end
