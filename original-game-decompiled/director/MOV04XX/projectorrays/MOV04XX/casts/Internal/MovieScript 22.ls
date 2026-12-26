on finished
  global grid
  set i to 1
  set finish to 1
  repeat while (i <= 4) and (finish = 1)
    set t to getAt(grid, i)
    set j to 1
    repeat while j <= 4
      if getAt(t, i) <> 0 then
        if the castNum of sprite (((i - 1) * 4) + (j + 1)) <> the castNum of member (the key & "-") then
          set finish to 0
        end if
      end if
      set j to j + 1
    end repeat
    set i to i + 1
  end repeat
  return finish
end

on hCountTime x
  startTimer()
  repeat while the timer < (60 * x)
    nothing()
  end repeat
end
