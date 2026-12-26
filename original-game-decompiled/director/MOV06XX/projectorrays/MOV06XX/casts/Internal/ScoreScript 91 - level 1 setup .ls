on exitFrame
  global cherries, walnuts, selected, lselectedcast, totals, clrs, array, gLevel, gtrackgrid, target
  set gtrackgrid to []
  addAt(gtrackgrid, 36, 0)
  set target to 4
  set selected to []
  set lselectedcast to []
  set totals to [0, 0]
  set array to []
  set clrs to 0
  set array to [1, 0, 0, 0, 1, 1, 0, 1, 1, 0, 1, 0, 1, 0, 1, 1, 0, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 1, 1, 1, 0, 1, 1, 0, 0, 0]
  repeat with a = 1 to 36
    puppetSprite(a + 4, 1)
    set the castLibNum of sprite (a + 4) to getAt(array, a) + 2
    set the visible of sprite (a + 4) to 1
  end repeat
  updateStage()
end
