on mouseDown
  global Rotate, jab, mine, gRotate, lTrackList, gMem
  if mine < 33 then
    exit
  end if
  puppetSound(2, "click")
  updateStage()
  repeat while soundBusy(2)
  end repeat
  puppetSound(2, "rotate3")
  updateStage()
  set rot to []
  repeat with a = 1 to 27
    setAt(rot, getAt(Rotate, a), the visible of sprite (a + 10))
  end repeat
  repeat with a = 1 to 27
    set the visible of sprite (a + 10) to getAt(rot, a + 10)
    if the visible of sprite (a + 10) = 1 then
      set the loc of sprite (a + 10) to getAt(jab, a)
    end if
  end repeat
  if lTrackList <> [] then
    set gRotate to gRotate + 1
    set gMem to gMem + 1
    set the memberNum of sprite 42 to gMem
    if gRotate > 4 then
      set gRotate to 1
      set gMem to gMem - 4
      set the memberNum of sprite 42 to gMem
    end if
  end if
end
