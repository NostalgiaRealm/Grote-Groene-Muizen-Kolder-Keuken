on enterFrame
  repeat with n = 1 to 48
    puppetSprite(n, 0)
    set the visible of sprite n to 1
  end repeat
  cursor(-1)
  updateStage()
  go(the frame + 1)
end
