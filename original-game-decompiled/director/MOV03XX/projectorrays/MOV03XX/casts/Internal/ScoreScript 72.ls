on enterFrame
  global gshakelist
  repeat with a in gshakelist
    set dir to getAt([-1, 1], random(2))
    set the locV of sprite a to the locV of sprite a + (random(3) * dir)
    set the locH of sprite a to the locH of sprite a + (random(3) * dir)
    if the locH of sprite a > 575 then
      set the locH of sprite a to 575
    end if
  end repeat
end
