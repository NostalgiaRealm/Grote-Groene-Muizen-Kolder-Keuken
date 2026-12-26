on mouseDown
  global cur, mine, gRotate
  if (mine < 33) and (mine <> 0) then
    exit
  end if
  if the soundBusy of 1 then
    exit
  end if
  if soundBusy(2) <> 1 then
    puppetSound(2, "up")
    updateStage()
  end if
  set mine to 0
  set cur to the clickOn
end
