on enterFrame
  global gclicked
  if gclicked = 1 then
    set the loc of sprite 48 to point(the mouseH, the mouseV)
  end if
end

on exitFrame
  hCheck()
  go(the frame)
end

on hCheck
  global lPlateList
  set vZ to 0
  set vY to 0
  set vA to 0
  repeat with vX in lPlateList
    case vX of
      21:
        set vZ to vZ + 1
      20:
        set vY to vY + 1
      22:
        set vA to vA + 1
      otherwise:
        badone()
    end case
  end repeat
  set vCount to count(lPlateList)
  if (vZ = 2) and (vY = 4) and (vA = 1) and (vCount = 7) then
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
