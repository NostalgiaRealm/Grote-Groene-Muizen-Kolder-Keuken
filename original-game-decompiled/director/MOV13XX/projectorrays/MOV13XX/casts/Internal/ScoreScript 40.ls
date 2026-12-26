on exitFrame
  sound playFile 2, "sounds\G13W.aif"
  repeat while soundBusy(2)
  end repeat
  hPuppetsOff()
  go("quittofind")
end
