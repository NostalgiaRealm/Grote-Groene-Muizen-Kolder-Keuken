on exitFrame
  global PuppetPan, gLevel
  set HFloorList to [142, 227, 353, 298, 412, 514, 562, 470]
  set VFloorList to [216, 207, 227, 232, 244, 260, 280, 239]
  set h to (the locH of sprite 10 - getAt(HFloorList, PuppetPan - 1)) / 8
  set v to (the locV of sprite 10 - getAt(VFloorList, PuppetPan - 1)) / 8
  repeat with Animation = 1 to 8
    set the locH of sprite 10 to the locH of sprite 10 - h
    set the locV of sprite 10 to the locV of sprite 10 - v
    updateStage()
  end repeat
  set the locH of sprite 10 to getAt(HFloorList, PuppetPan - 1)
  set the locV of sprite 10 to getAt(VFloorList, PuppetPan - 1)
  updateStage()
  puppetSprite(PuppetPan, 1)
  set the memberNum of sprite PuppetPan to the memberNum of sprite 10
  puppetSprite(10, 0)
  set the locH of sprite PuppetPan to getAt(HFloorList, PuppetPan - 1)
  set the locV of sprite PuppetPan to getAt(VFloorList, PuppetPan - 1)
  updateStage()
  set the visible of sprite PuppetPan to 1
  if gLevel = 3 then
    go("L3Move")
  else
    go("Move")
  end if
end
