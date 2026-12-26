on enterFrame
  global gclicked
  if gclicked = 1 then
    set the loc of sprite 48 to point(the mouseH, the mouseV)
  end if
end

on exitFrame
  global gClick
  hCheck()
  go(the frame)
end

on hCheck
  global lPlateList
  set vZ to 0
  repeat with vX in lPlateList
    case vX of
      16:
        set vZ to vZ + 1
    end case
  end repeat
  set vCount to count(lPlateList)
  if (vZ = 4) and (vCount = 4) then
    set vZ to 0
    puppetSound(1, "applause")
    repeat while soundBusy(1)
    end repeat
    sound playFile 2, "sounds\G14W.aif"
    repeat while soundBusy(2)
    end repeat
    hPuppetsOff()
    go("quittofind")
  else
    nothing()
  end if
end
