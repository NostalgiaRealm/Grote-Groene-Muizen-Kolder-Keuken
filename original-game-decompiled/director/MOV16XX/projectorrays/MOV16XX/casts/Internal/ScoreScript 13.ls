on mouseUp
  global square
  if (square = 35) or (square = 30) then
    repeat with a = 2 to 35
      if getAt(array, a) = 1 then
        set the memberNum of sprite (a + 3) to 4
        next repeat
      end if
      set the memberNum of sprite (a + 3) to 3
    end repeat
    hPuppetsOff()
    go("win")
  end if
end
