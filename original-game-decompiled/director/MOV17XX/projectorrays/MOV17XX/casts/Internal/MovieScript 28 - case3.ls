on case3
  global array, xind, yind, xstep, ystep, valid, arrind
  set xind to ((arrind - 1) mod 5) + 1
  set yind to ((arrind - 1) / 5) + 1
  left(8)
  if valid = 0 then
    upper(6)
  end if
  if valid = 0 then
    right(10)
  end if
end
