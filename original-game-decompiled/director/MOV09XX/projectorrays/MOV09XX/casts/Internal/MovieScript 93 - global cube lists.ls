on checkresult
  global gMem, gLevel
  set mylist to EMPTY
  repeat with x = 11 to 37
    if not (the visible of sprite x) then
      put x & "," after mylist
    end if
  end repeat
  delete char (the length of mylist) of mylist
  if mylist = line ((gLevel * 4) - 4 + gMem) of (field "cubes") then
    sound playFile 1, "sounds\G9W.aif"
    repeat while soundBusy(1)
    end repeat
    repeat with x = 1 to 48
      puppetSprite(x, 0)
    end repeat
    updateStage()
    go("success")
  end if
  repeat with x = 1 to the number of items in mylist
    if not (line ((gLevel * 4) - 4 + gMem) of (field "cubes") contains item x of mylist) then
      playlosesound()
      go(1)
      hStart()
    end if
  end repeat
end

on playlosesound
  puppetSound(1, "lose")
  updateStage()
  repeat while soundBusy(1)
  end repeat
  sound playFile 1, "sounds\G9L.aif"
  repeat while soundBusy(1)
  end repeat
end
