on exitFrame
  global PuppetPan, OccupiedPegs, PlacedPans, PlacedColours, ColourOrder, PlayedNotes, Notes, PanList, gLevel
  set HPositionList to [167, 229, 289, 356, 422, 481, 547, 610]
  set VPositionList to [90, 90, 88, 90, 87, 88, 88, 86]
  repeat with a = 1 to 8
    if sprite 10 intersects sprite(a + 20) then
      set go to #true
      if (a = 7) and (abs(the locH of sprite 10 - the locH of sprite (a + 20)) > abs(the locH of sprite 10 - the locH of sprite (a + 21))) then
        set go to #false
      end if
      if go = #true then
        if getAt(OccupiedPegs, a) = 0 then
          puppetSound(2, "hang")
          setAt(ColourOrder, a, PlacedColours)
          setAt(PanList, PuppetPan - 1, 1)
          setAt(PlacedPans, PuppetPan - 1, 1)
          setAt(OccupiedPegs, a, value(char 8 of (the name of the member of sprite 10)))
          puppetSprite(PuppetPan, 1)
          set the memberNum of sprite PuppetPan to the memberNum of sprite 10
          puppetSprite(10, 0)
          set the locH of sprite PuppetPan to getAt(HPositionList, a)
          set the locV of sprite PuppetPan to getAt(VPositionList, a)
          updateStage()
          set the visible of sprite PuppetPan to 1
          setAt(PlayedNotes, a, getAt(Notes, PuppetPan - 1))
        end if
        set a to 10
      end if
    end if
  end repeat
  if gLevel = 3 then
    if (a > 8) and (getAt(PlacedPans, PuppetPan - 1) = 1) then
      go("L3Move")
    else
      go("L3OffPeg")
    end if
  else
    if (a > 8) and (getAt(PlacedPans, PuppetPan - 1) = 1) then
      go("Move")
    else
      go("OffPeg")
    end if
  end if
end
