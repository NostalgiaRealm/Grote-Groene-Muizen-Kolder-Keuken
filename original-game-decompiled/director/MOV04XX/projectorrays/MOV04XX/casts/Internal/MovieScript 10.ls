on startMovie
  global gLevel, gTrack
  set gTrack to []
  if voidp(gLevel) then
    set gLevel to 2
  end if
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end

on startgrid
  global gLevel, grid, numbers, symbolset, flash, mytest, maxwrong
  repeat with a = 2 to 17
    puppetSprite(a, 1)
  end repeat
  puppetSprite(18, 1)
  puppetSprite(19, 1)
  set flash to []
  set symbolset to random(2)
  if symbolset = 1 then
    set symbolset to 30
  end if
  if symbolset = 2 then
    set symbolset to 36
  end if
  repeat with a = 1 to 10
    set the castNum of sprite (random(16) + 1) to symbolset + random(5)
    updateStage()
  end repeat
  set grid to [[0, 0, 0, 0], [0, 0, 0, 0], [0, 0, 0, 0], [0, 0, 0, 0]]
  case gLevel of
    0:
      set numbers to [1, 2, 3, 4, 5]
    1:
      set numbers to [1, 2, 3, 4, 5]
      set maxwrong to 3
    2:
      set numbers to [1, 2, 3, 4, 5, 6, 7]
      set maxwrong to 2
    3:
      set numbers to [3, 4, 5, 6, 7, 8, 9]
      set maxwrong to 1
  end case
  buildgrid()
  repeat while mytest = 1
    buildgrid()
    if mytest = 0 then
      exit repeat
    end if
  end repeat
  repeat with a = 20 to 35
    puppetSprite(a, 1)
  end repeat
  repeat with a = 1 to 4
    set horvalue to 0
    set temp to getAt(grid, a)
    repeat with b = 1 to 4
      set x to getAt(temp, b)
      if x <> 0 then
        set horvalue to horvalue + getAt(numbers, x)
      end if
    end repeat
    if horvalue < 10 then
      set the castNum of sprite ((a * 2) - 2 + 20) to member "00"
      set the castNum of sprite ((a * 2) - 2 + 20 + 1) to member string(horvalue)
    end if
    if horvalue >= 10 then
      set str to string(horvalue)
      set the castNum of sprite ((a * 2) - 2 + 20) to member char 1 of str
      set the castNum of sprite ((a * 2) - 2 + 20 + 1) to member char 2 of str
    end if
  end repeat
  repeat with a = 1 to 4
    set vertvalue to 0
    repeat with b = 1 to 4
      set temp to getAt(grid, b)
      set x to getAt(temp, a)
      if x <> 0 then
        set vertvalue to vertvalue + getAt(numbers, x)
      end if
    end repeat
    if vertvalue < 10 then
      set the castNum of sprite ((a * 2) - 2 + 28) to member "00"
      set the castNum of sprite ((a * 2) - 2 + 28 + 1) to member string(vertvalue)
    end if
    if vertvalue >= 10 then
      set str to string(vertvalue)
      set the castNum of sprite ((a * 2) - 2 + 28) to member char 1 of str
      set the castNum of sprite ((a * 2) - 2 + 28 + 1) to member char 2 of str
    end if
  end repeat
end

on testgrid
  global grid, gLevel, numbers, mytest, horvalue, vertvalue
  case gLevel of
    1:
      set maxnum to 10
    2:
      set maxnum to 20
    3:
      set maxnum to 30
  end case
  set mytest to 0
  repeat with a = 1 to 4
    set horvalue to 0
    set blank to 0
    set temp to getAt(grid, a)
    repeat with b = 1 to 4
      set x to getAt(temp, b)
      if x <> 0 then
        set horvalue to horvalue + getAt(numbers, x)
        next repeat
      end if
      set blank to blank + 1
    end repeat
    if (horvalue = 0) or (horvalue > maxnum) then
      set mytest to 1
    end if
    if (gLevel <> 1) and (blank = 3) then
      set mytest to 1
    end if
  end repeat
  repeat with a = 1 to 4
    set vertvalue to 0
    set blank to 0
    repeat with b = 1 to 4
      set temp to getAt(grid, b)
      set x to getAt(temp, a)
      if x <> 0 then
        set vertvalue to vertvalue + getAt(numbers, x)
        next repeat
      end if
      set blank to blank + 1
    end repeat
    if (vertvalue = 0) or (vertvalue > maxnum) then
      set mytest to 1
    end if
    if (gLevel <> 1) and (blank = 3) then
      set mytest to 1
    end if
  end repeat
end

on buildgrid
  global grid, gLevel, numbers, symbolset
  repeat with a = 1 to 10
    set the castNum of sprite (random(16) + 1) to symbolset + random(5)
    updateStage()
  end repeat
  set grid to [[0, 0, 0, 0], [0, 0, 0, 0], [0, 0, 0, 0], [0, 0, 0, 0]]
  set temp to []
  repeat with a = 1 to 50
    set z to random(count(numbers))
    set z1 to getAt(numbers, z)
    deleteAt(numbers, z)
    append(numbers, z1)
  end repeat
  repeat with lev = 1 to gLevel + 1
    repeat with a = 1 to 4
      set temp to getAt(grid, a)
      set z to random(4)
      setAt(temp, z, random(5))
      setAt(grid, a, temp)
    end repeat
  end repeat
  repeat with a = 1 to 4
    set temp to getAt(grid, a)
    repeat with b = 1 to 4
      set x to getAt(temp, b)
      set the castNum of sprite ((a * 4) - 4 + b + 1) to symbolset + x
    end repeat
  end repeat
  testgrid()
end
