on enterFrame
  global player, xstep
  set the locH of sprite (34 + player) to the locH of sprite (34 + player) + xstep
  updateStage()
end
