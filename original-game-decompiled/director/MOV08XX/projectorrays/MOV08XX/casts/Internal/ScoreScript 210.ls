on exitFrame
  sound playFile 1, "sounds\G8L.aif"
  repeat while soundBusy(1)
  end repeat
end
