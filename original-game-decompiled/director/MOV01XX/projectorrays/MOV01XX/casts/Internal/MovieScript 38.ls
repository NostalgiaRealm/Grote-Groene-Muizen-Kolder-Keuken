on moveone
  global gLevel, orangelist, routetaken, lastsquare, moves, sqrclicked, route, total, target
  puppetSound(1, "select")
  append(routetaken, sqrclicked)
  set moves to moves + 1
  set lastsquare to sqrclicked
  if moves < 8 then
    set the memberNum of sprite (sqrclicked + 3) to the memberNum of sprite (sqrclicked + 3) + 4
    updateStage()
  else
    set the memberNum of sprite 4 to 18
    if sqrclicked = 25 then
      set the memberNum of sprite 28 to 17
    else
      set the memberNum of sprite 28 to 17
    end if
    updateStage()
    set winner to 0
    if gLevel = 3 then
      if total = target then
        set winner to 1
      end if
    else
      repeat with a = 1 to 7
        set sq to getAt(route, a)
        set the memberNum of sprite (sq + 3) to the memberNum of sprite (sq + 3) + 8
      end repeat
      if routetaken = route then
        set winner to 1
      end if
    end if
    if winner then
      puppetSound(1, "clap")
      updateStage()
      repeat while soundBusy(1)
      end repeat
      sound playFile 1, "sounds\G1w.aif"
      repeat while soundBusy(1)
      end repeat
      hPuppetsOff()
      go("quittofind")
    else
      puppetSound(1, "failure")
      updateStage()
      repeat while soundBusy(1)
      end repeat
      if gLevel <> 3 then
        sound playFile 1, "sounds\G1l12.aif"
      else
        sound playFile 1, "sounds\G1l3.aif"
      end if
      repeat while soundBusy(1)
      end repeat
      set the mouseDownScript to "go to frame 5"
    end if
  end if
end
