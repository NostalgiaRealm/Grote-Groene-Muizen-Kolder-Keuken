on enterFrame
  set the visible of sprite 36 to 0
  set the visible of sprite 35 to 0
  updateStage()
  repeat with i = 4 to 28
    puppetSprite(i, 0)
    set the visible of sprite i to 0
  end repeat
  updateStage()
  repeat with n = 32 to 48
    puppetSprite(n, 0)
    set the visible of sprite n to 0
  end repeat
  updateStage()
  go(the frame + 1)
end
