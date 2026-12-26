on exitFrame
  global xold, yold, bag1x, bag1y, bag2x, bag2y, xstep, ystep, xmove, ymove, player
  set xold to the locH of sprite (34 + player)
  set yold to the locV of sprite (34 + player)
  if player = 1 then
    set h to bag1x - xold
    set v to bag1y - yold
  else
    set h to bag2x - xold
    set v to bag2y - yold
  end if
  if h = 0 then
    set h to 1
  end if
  if v = 0 then
    set v to 1
  end if
  set l to sqrt(float((h * h) + (v * v)))
  set xstep to 40 * h / l
  set ystep to 40 * v / l
  set xmove to 0
  set ymove to 0
end
