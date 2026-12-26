on exitFrame
  global player, bag1x, bag1y, bag2x, bag2y, xstep, ystep, xmove, ymove, xold, yold, sqmade
  set xmove to xmove + xstep
  set ymove to ymove + ystep
  set the locH of sprite (34 + player) to xold + xmove
  set the locV of sprite (34 + player) to yold + ymove
  if (player = 1) and (the locH of sprite 35 < bag1x) then
    set the locH of sprite 35 to bag1x
    set the locV of sprite 35 to bag1y
    set player to 2
    if sqmade < 25 then
      findmove()
    else
      go(the frame)
    end if
  else
    if (player = 2) and (the locH of sprite 36 > bag2x) then
      set the locH of sprite 36 to bag2x
      set the locV of sprite 36 to bag2y
      set player to 1
      go("wait")
    else
      go(the frame)
      updateStage()
    end if
  end if
end
