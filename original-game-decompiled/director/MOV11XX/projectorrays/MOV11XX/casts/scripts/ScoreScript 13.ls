on exitFrame
  repeat with vX = 15 to 27
    puppetSprite(vX, 0)
  end repeat
  sound playFile 2, "sounds\G11W.aif"
  repeat while soundBusy(2)
  end repeat
  hPuppetsOff()
  go("quittofind")
end
