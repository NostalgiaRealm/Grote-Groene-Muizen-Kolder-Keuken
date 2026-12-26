on exitFrame
  global gfalling, gclickhandle, gLevel
  if gclickhandle = 1 then
    set c to value(char 8 of (the name of the member of sprite gfalling))
    set cc to getPos(OccupiedPegs, c)
    setAt(OccupiedPegs, cc, 0)
    set loc to gfalling - 1
    setAt(PanList, loc, 0)
    setAt(PlacedPans, loc, 0)
    puppetSprite(10, 1)
    set the memberNum of sprite 10 to the memberNum of sprite gfalling
    set the loc of sprite 10 to the loc of sprite gfalling
    set the visible of sprite gfalling to 0
    puppetSound("select")
    if gLevel = 3 then
      go("L3offpeg")
    else
      go("offpeg")
    end if
  else
    if gLevel = 3 then
      go("L3move")
    else
      go("move")
    end if
  end if
end
