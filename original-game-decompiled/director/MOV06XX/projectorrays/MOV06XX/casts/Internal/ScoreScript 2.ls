on exitFrame
  global cherries, walnuts, selected, lselectedcast, totals, clrs, array, gLevel, gtrackgrid, target
  set gtrackgrid to []
  addAt(gtrackgrid, 36, 0)
  set target to 6
  if gLevel = 2 then
    set selected to []
    set lselectedcast to []
    set totals to [0, 0]
    set array to []
    set clrs to 0
    repeat with a = 1 to 18
      append(array, 1)
    end repeat
    setAt(array, 36, 0)
    repeat with a = 1 to 36
      set b to random(36)
      if b <> a then
        set t to getAt(array, b)
        setAt(array, b, getAt(array, a))
        setAt(array, a, t)
      end if
    end repeat
    repeat with a = 1 to 36
      puppetSprite(a + 4, 1)
      set the castLibNum of sprite (a + 4) to getAt(array, a) + 2
      set the visible of sprite (a + 4) to 1
    end repeat
    updateStage()
  else
    if gLevel = 3 then
      set selected to []
      set lselectedcast to []
      set totals to [0, 0, 0]
      set array to []
      set clrs to 0
      repeat with a = 1 to 12
        append(array, 2)
        append(array, 1)
      end repeat
      setAt(array, 36, 0)
      repeat with a = 1 to 36
        set b to random(36)
        if b <> a then
          set t to getAt(array, b)
          setAt(array, b, getAt(array, a))
          setAt(array, a, t)
        end if
      end repeat
      repeat with a = 1 to 36
        puppetSprite(a + 4, 1)
        set the castLibNum of sprite (a + 4) to getAt(array, a) + 2
        set the visible of sprite (a + 4) to 1
      end repeat
      updateStage()
    end if
  end if
end
