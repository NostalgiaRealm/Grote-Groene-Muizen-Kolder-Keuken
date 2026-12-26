on mouseUp
  global selected, totals, clrs, lselectedcast, gtrackgrid, target, gtrackt
  set c to the castLibNum of sprite the clickOn
  set s to the clickOn - 4
  set sc to the memberNum of sprite the clickOn - 4
  if getPos(selected, s) > 0 then
    if getPos(selected, s) = count(selected) then
      setAt(gtrackgrid, s, not getAt(gtrackgrid, s))
      deleteOne(selected, s)
      deleteOne(lselectedcast, sc)
      set the castLibNum of sprite the clickOn to c - 3
      setAt(totals, c - 4, getAt(totals, c - 4) - 1)
      puppetSound(1, "select")
      updateStage()
    end if
    exit
  end if
  if selected = [] then
    setAt(totals, c - 1, 1)
    set the castLibNum of sprite the clickOn to c + 3
    setAt(gtrackgrid, s, not getAt(gtrackgrid, s))
    puppetSound(1, "select")
    updateStage()
    append(selected, s)
    append(lselectedcast, sc)
  else
    if getAt(totals, c - 1) = (target / 2) then
      puppetSound(1, "splat")
      wrong()
      exit
    end if
    set adj to 0
    set cc to count(selected)
    if cc <> 0 then
      repeat with a = 1 to cc
        set t to getAt(selected, a) - 4
        if getPos([1, 7, 13, 19, 25, 31], t) <> 0 then
          set t to t + 1
        else
          if getPos([2, 8, 14, 20, 26, 32], t) <> 0 then
            set t to t - 1
          end if
        end if
        set gtrackt to t
        if (getPos([-3, 3, 9, 15, 21, 27], sc) <> 0) and ((sc - t) = 7) then
          set adj to 0
          exit repeat
          next repeat
        end if
        if (getPos([-3, 3, 9, 15, 21, 27], sc) <> 0) and ((sc - t) = -5) then
          set adj to 0
          exit repeat
          next repeat
        end if
        if (getPos([-3, 3, 9, 15, 21, 27], sc) <> 0) and ((sc - t) = 1) then
          set adj to 0
          exit repeat
          next repeat
        end if
        if (getPos([2, 8, 14, 20, 26, 32], sc) <> 0) and ((sc - t) = 5) then
          set adj to 0
          exit repeat
          next repeat
        end if
        if (getPos([2, 8, 14, 20, 26, 32], sc) <> 0) and ((sc - t) = -7) then
          set adj to 0
          exit repeat
          next repeat
        end if
        if (getPos([2, 8, 14, 20, 26, 32], sc) <> 0) and ((sc - t) = -1) then
          set adj to 0
          exit repeat
          next repeat
        end if
        if (abs(sc - t) = 1) or (abs(sc - t) = 6) or (abs(sc - t) = 5) or (abs(sc - t) = 7) then
          set adj to 1
          exit repeat
        end if
      end repeat
    end if
    if adj = 0 then
      puppetSound(1, "splat")
      wrong()
      exit
    end if
    setAt(totals, c - 1, getAt(totals, c - 1) + 1)
    set the castLibNum of sprite the clickOn to c + 3
    setAt(gtrackgrid, s, not getAt(gtrackgrid, s))
    puppetSound(1, "select")
    updateStage()
    append(selected, s)
    append(lselectedcast, sc)
    if count(selected) = target then
      set clrs to clrs + 1
      if clrs = (36 / target) then
        repeat with a in selected
          set the visible of sprite (a + 4) to 0
        end repeat
        repeat while soundBusy(1)
        end repeat
        puppetSound(1, "bite")
        updateStage()
        repeat with n = 1 to 48
          puppetSprite(n, 0)
        end repeat
        repeat with n = 1 to 48
          set the visible of sprite n to 1
        end repeat
        go("success")
      else
        repeat with a in selected
          set the visible of sprite (a + 4) to 0
        end repeat
        repeat while soundBusy(1)
        end repeat
        puppetSound(1, "bite")
        set selected to []
        set totals to [0, 0]
      end if
    end if
  end if
end
