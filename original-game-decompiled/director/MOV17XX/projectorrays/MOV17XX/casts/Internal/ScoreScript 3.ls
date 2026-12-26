on exitFrame
  global lft, tp, array, cellx, celly, selected, bag1x, bag1y, bag2x, bag2y, player, scores, linesx, linesy
  cursor(200)
  puppetSprite(32, 1)
  set lft to the left of sprite 32
  set tp to the top of sprite 32
  set cellx to the width of sprite 32 / 6
  set celly to the height of sprite 32 / 6
  set array to []
  repeat with a = 1 to 25
    append(array, 0)
  end repeat
  set selected to 0
  set scores to [0, 0]
  set linesx to [0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
  set linesy to [0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
  repeat with a = 4 to 28
    set the visible of sprite a to 0
  end repeat
  set the visible of sprite 33 to 0
  set bag1x to the locH of sprite 35
  set bag1y to the locV of sprite 35
  set bag2x to the locH of sprite 36
  set bag2y to the locV of sprite 36
  set player to 1
  set the visible of sprite 35 to 1
  puppetSound(1, 0)
  puppetSound(2, 0)
  updateStage()
end
