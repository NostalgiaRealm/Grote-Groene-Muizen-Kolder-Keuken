on exitFrame
  global gLevel, gPlayedList
  if voidp(gLevel) or (gLevel = 0) then
    set gPlayedList to ["Mov01xx.dir": 0, "Mov02xx.dir": 0, "Mov03xx.dir": 0, "Mov04xx.dir": 0, "Mov05xx.dir": 0, "Mov06xx.dir": 0, "Mov07xx.dir": 0, "Mov08xx.dir": 0, "Mov09xx.dir": 0, "Mov10xx.dir": 0, "Mov11xx.dir": 0, "Mov12xx.dir": 0, "Mov13xx.dir": 0, "Mov14xx.dir": 0, "Mov15xx.dir": 0, "Mov16xx.dir": 0, "Mov17xx.dir": 0, "Mov18xx.dir": 0, "Mov19xx.dir": 0]
    go(the frame + 1)
  else
    go(the frame + 2)
  end if
end
