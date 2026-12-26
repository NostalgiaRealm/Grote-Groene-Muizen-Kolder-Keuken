on case1
  global array, xind, yind, xstep, ystep, valid, arrind
  set xind to ((arrind - 1) mod 5) + 1
  set yind to ((arrind - 1) / 5) + 1
  left(5)
  if valid = 0 then
    right(7)
  end if
  if valid = 0 then
    lower(6)
  end if
end
