on case0
  global array, valid, arrind, xind, yind
  set list to []
  repeat with a = 1 to 25
    if getAt(array, a) = 0 then
      append(list, a)
    end if
  end repeat
  set zeros to shuffle(list)
  repeat with a = 1 to count(zeros)
    set arrind to getAt(zeros, a)
    set xind to ((arrind - 1) mod 5) + 1
    set yind to ((arrind - 1) / 5) + 1
    left(2)
    if valid = 0 then
      upper(1)
    end if
    if valid = 0 then
      right(4)
    end if
    if valid = 0 then
      lower(3)
    end if
    if valid = 1 then
      exit repeat
    end if
  end repeat
end
