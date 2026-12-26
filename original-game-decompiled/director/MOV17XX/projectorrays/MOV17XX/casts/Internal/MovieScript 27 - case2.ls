on case2
  global array, xind, yind, xstep, ystep, valid, arrind
  set xind to ((arrind - 1) mod 5) + 1
  set yind to ((arrind - 1) / 5) + 1
  upper(5)
  if valid = 0 then
    right(9)
  end if
  if valid = 0 then
    lower(8)
  end if
end
