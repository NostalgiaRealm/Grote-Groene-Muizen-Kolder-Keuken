on exitFrame
  global PuppetPan
  set HFloorList to [142, 227, 353, 298, 412, 514, 562, 470]
  set VFloorList to [216, 207, 227, 232, 244, 260, 280, 239]
  set h to [0, 0, 0, 0, 0, 0, 0, 0]
  set v to [0, 0, 0, 0, 0, 0, 0, 0]
  repeat with z = 1 to 8
    setAt(h, z, (the locH of sprite (z + 1) - getAt(HFloorList, z)) / 15)
    setAt(v, z, (the locV of sprite (z + 1) - getAt(VFloorList, z)) / 15)
  end repeat
  repeat with a = 15 down to 1
    if a = 10 then
      puppetSound(2, "crash2")
    end if
    repeat with z = 1 to 8
      set the locH of sprite (z + 1) to the locH of sprite (z + 1) - getAt(h, z)
      set the locV of sprite (z + 1) to the locV of sprite (z + 1) - getAt(v, z)
    end repeat
    updateStage()
  end repeat
  repeat with a = 1 to 8
    set the locH of sprite (a + 1) to getAt(HFloorList, a)
    set the locV of sprite (a + 1) to getAt(VFloorList, a)
  end repeat
end
