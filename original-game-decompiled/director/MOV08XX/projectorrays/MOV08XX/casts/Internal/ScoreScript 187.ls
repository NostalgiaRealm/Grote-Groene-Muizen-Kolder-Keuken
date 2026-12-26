on enterFrame
  repeat with a = 1 to 48
    puppetSprite(a, 0)
  end repeat
  updateStage()
  hPuppetsOff()
end

on exitFrame
  go("quittofind")
end
