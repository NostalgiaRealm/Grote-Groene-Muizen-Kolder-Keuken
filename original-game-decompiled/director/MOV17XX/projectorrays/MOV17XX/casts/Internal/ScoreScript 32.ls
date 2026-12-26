on exitFrame
  global player, xstep, ystep, xmove, ymove, xfrom, yfrom, x, y
  set step to 20
  set spr to 34 + player
  set hdiff to x - the locH of sprite spr
  set vdiff to y - the locV of sprite spr
  set vstep to vdiff / step
  set hstep to hdiff / step
  repeat with n = 1 to step
    set the locH of sprite spr to the locH of sprite spr + hstep
    set the locV of sprite spr to the locV of sprite spr + vstep
    updateStage()
  end repeat
  set the locH of sprite (34 + player) to x
  set the locV of sprite (34 + player) to y
  play done
end
