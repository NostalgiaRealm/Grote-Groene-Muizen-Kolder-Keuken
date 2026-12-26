on exitFrame
  sound playFile 1, "sounds\G2W.aif"
  repeat while soundBusy(1)
  end repeat
  hPuppetsOff2()
  go("quittofind")
end
