on enterFrame
  set the visible of sprite 37 to 1
  repeat with a = 4 to 28
    set the visible of sprite a to 0
  end repeat
  puppetSound(1, "applause")
  updateStage()
end
