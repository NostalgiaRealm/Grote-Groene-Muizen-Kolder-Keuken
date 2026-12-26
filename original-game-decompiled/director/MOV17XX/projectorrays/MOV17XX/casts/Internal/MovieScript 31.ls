on movebag p, q
  global player, xstep, ystep, xmove, ymove, x, y, xfrom, yfrom, lft, tp
  set xfrom to the locH of sprite (34 + player)
  set yfrom to the locV of sprite (34 + player)
  set x to lft + getAt([78, 145, 212, 284, 352, 423], p) + (getAt([-9, -4, -1, 1, 4, 9], p) * (q - 1))
  set y to tp + getAt([6, 54, 103, 155, 210, 271], q)
  set h to x - xfrom
  set v to y - yfrom
  set l to sqrt(float((h * h) + (v * v)))
  if l > 0 then
    set xstep to 40 * h / l
    set ystep to 40 * v / l
    set xmove to 0
    set ymove to 0
    play frame "move bag"
  end if
end
