on mouseUp
  global cherries, walnuts, selected, totals, clrs, array
  if clrs > 0 then
    set selected to []
    set lselectedcast to []
    puppetSound(1, "failure2")
    sound playFile 2, "sounds\G6L.aif"
    updateStage()
    set x to count(totals)
    set totals to []
    addAt(totals, x, 0)
    set clrs to 0
    repeat with a = 1 to 36
      set the castLibNum of sprite (a + 4) to getAt(array, a) + 2
      set the visible of sprite (a + 4) to 1
    end repeat
    updateStage()
  end if
end
