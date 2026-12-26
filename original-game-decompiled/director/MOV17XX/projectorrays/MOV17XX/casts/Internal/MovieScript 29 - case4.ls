on case4
  global array, xind, yind, xstep, ystep, valid, arrind
  set xind to ((arrind - 1) mod 5) + 1
  set yind to ((arrind - 1) / 5) + 1
  upper(7)
  if valid = 0 then
    left(9)
  end if
  if valid = 0 then
    lower(10)
  end if
end
