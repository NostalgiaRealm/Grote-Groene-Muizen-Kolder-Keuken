on exitFrame
  global flash, grid, numbers, symbolset, mytimer, oldsymb
  if the timer > mytimer then
    repeat with a = 1 to count(flash)
      if the castNum of sprite (getAt(flash, a) + 1) = oldsymb then
        set the castNum of sprite (getAt(flash, a) + 1) to member "?"
        next repeat
      end if
      set the castNum of sprite (getAt(flash, a) + 1) to oldsymb
    end repeat
    set mytimer to the timer + 15
  end if
  go(the frame)
end

on keyDown
  global flash, grid, numbers, symbolset, mytimer, oldsymb, gTrack, gwrong, maxwrong
  set z to oldsymb - symbolset
  if value(the key) > 0 then
    if value(the key) = getAt(numbers, z) then
      repeat with a = 1 to count(flash)
        set the castNum of sprite (getAt(flash, a) + 1) to member (the key & "-")
        updateStage()
      end repeat
      set gTrack to []
      repeat with vX = 2 to 17
        set vZ to the memberNum of sprite vX
        if (vZ < 67) or (vZ > 76) then
          append(gTrack, 0)
          if (vZ = 36) or (vZ = 30) then
            setAt(gTrack, count(gTrack), 1)
          end if
          next repeat
        end if
        append(gTrack, 1)
      end repeat
      set vDone to getPos(gTrack, 0)
      if vDone = 0 then
        puppetSound(1, "pfright.aif")
        hCountTime(1)
        sound playFile 1, "sounds\G4W.aif"
        updateStage()
        repeat while soundBusy(1)
        end repeat
        hPuppetsOff()
        go("quittofind")
        exit
      end if
      puppetSound(1, "pfright.aif")
      go("b3")
    else
      puppetSound(1, "pfwrong.aif")
      updateStage()
      repeat while the soundBusy of 1
      end repeat
      set gwrong to gwrong + 1
      if gwrong = maxwrong then
        set gwrong to 0
        sound playFile 1, "sounds\G4L.aif"
        updateStage()
        repeat while soundBusy(1)
        end repeat
        go("begin")
      end if
    end if
  end if
end
