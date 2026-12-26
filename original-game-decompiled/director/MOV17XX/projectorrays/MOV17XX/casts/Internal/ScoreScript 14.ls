on exitFrame
  global player, ystep
  set the locV of sprite (34 + player) to the locV of sprite (34 + player) + ystep
  updateStage()
end
