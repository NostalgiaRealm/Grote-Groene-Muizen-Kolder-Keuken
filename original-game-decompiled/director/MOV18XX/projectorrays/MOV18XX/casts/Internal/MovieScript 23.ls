on timecheck
  global maxtime, oldtime
  if the timer > maxtime then
    puppetSound("alarm")
    updateStage()
    repeat while the timer < (maxtime + 180)
    end repeat
    sound playFile 2, "sounds\G18L.aif"
    repeat while soundBusy(2)
    end repeat
    go("setup")
    set total to 0
    updateStage()
    set the timer to 0
    startMovie()
  else
    set mytime to (maxtime - the timer) / 60
    put mytime into field "timeleft"
    if mytime <> oldtime then
      puppetSound(2, "tick")
      set oldtime to mytime
    end if
  end if
end
