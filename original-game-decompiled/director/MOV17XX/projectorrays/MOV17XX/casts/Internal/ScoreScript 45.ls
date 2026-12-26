on enterFrame
  puppetSound(1, "chort")
  set the visible of sprite 37 to 1
  set the visible of sprite 35 to 0
  set the visible of sprite 36 to 0
  set i to 4
  repeat while i <= 28
    puppetSprite(i, 0)
    set i to i + 1
  end repeat
  set j to random(2)
  set grid to "icegrig" & j
  puppetSprite(37, 1)
  set the member of sprite 37 to the number of member grid
  updateStage()
  repeat while soundBusy(1)
    go(the frame)
    updateStage()
  end repeat
end
