on enterFrame
  repeat with n = 1 to 48
    puppetSprite(n, 0)
  end repeat
  cursor(-1)
  hPuppetsOff()
  updateStage()
end
