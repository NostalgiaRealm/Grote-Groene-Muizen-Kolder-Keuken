on mouseUp
  global selected, totals, clrs, lselectedcast, target
  set c to the castLibNum of sprite the clickOn
  set s to the clickOn - 4
  set sc to the memberNum of sprite the clickOn - 4
  if getPos(selected, s) > 0 then
    deleteOne(selected, s)
    deleteOne(lselectedcast, sc)
    set the castLibNum of sprite the clickOn to c - 3
    setAt(totals, c - 4, getAt(totals, c - 4) - 1)
    updateStage()
    exit
  end if
  if selected = [] then
    setAt(totals, c - 1, 1)
    set the castLibNum of sprite the clickOn to c + 3
    updateStage()
    append(selected, s)
    append(lselectedcast, sc)
  else
    if getAt(totals, c - 1) = 2 then
      wrong()
      exit
    end if
    set adj to 0
    repeat with a = 1 to count(lselectedcast)
      set t to getAt(lselectedcast, a)
      if (abs(sc - t) = 1) or (abs(sc - t) = 6) then
        set adj to 1
        exit repeat
      end if
    end repeat
    if adj = 0 then
      wrong()
      exit
    end if
    setAt(totals, c - 1, getAt(totals, c - 1) + 1)
    set the castLibNum of sprite the clickOn to c + 3
    updateStage()
    append(selected, s)
    append(lselectedcast, sc)
    if count(selected) = target then
      set clrs to clrs + 1
      if clrs = (36 / target) then
        put "success"
        halt()
      else
        repeat with a in selected
          set the visible of sprite (a + 4) to 0
        end repeat
        set selected to []
        set totals to [0, 0, 0]
      end if
    end if
  end if
end
