on exitFrame
  sound playFile 1, "sounds\G2L.aif"
  repeat while the soundBusy of 1
  end repeat
  hPuppetsOff()
  go("setup")
end
