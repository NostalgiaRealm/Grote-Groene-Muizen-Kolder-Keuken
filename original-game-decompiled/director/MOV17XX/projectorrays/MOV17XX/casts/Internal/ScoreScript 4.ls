on enterFrame
  global player
  set step to 60
  if player = 1 then
    set spr to 34 + player
    set hdiff to the mouseH - the locH of sprite spr
    set vdiff to the mouseV - the locV of sprite spr
    set vstep to vdiff / step
    set hstep to hdiff / step
    repeat with n = 1 to step
      set the locH of sprite spr to the locH of sprite spr + hstep
      set the locV of sprite spr to the locV of sprite spr + vstep
      updateStage()
    end repeat
  end if
end

on exitFrame
  pause()
end

on idle
  global player, ghalt
  if rollOver(48) and (the visible of sprite (34 + player) <> 0) then
    cursor(0)
    set the visible of sprite (34 + player) to 0
    set ghalt to #true
    updateStage()
  end if
  if (the visible of sprite (34 + player) = 0) and (rollOver(48) <> 1) then
    cursor(200)
    set the visible of sprite (34 + player) to 1
    set ghalt to #false
    updateStage()
  end if
  if ((the locH of sprite 34 + player) <> the mouseH) or ((the locV of sprite 34 + player) <> the mouseV) then
    if ghalt <> #true then
      set the locH of sprite (34 + player) to the mouseH
      set the locV of sprite (34 + player) to the mouseV
      updateStage()
    end if
  end if
end
