on startMovie
  global x1, x2, x3, v1, v2, mysetup, gLevel
  set x1 to "230,410"
  set x2 to "130,320,510"
  set x3 to "30,220,420,600"
  set v1 to "130,310"
  set v2 to "30,220,410"
end

on endrun
  global gLevel
  set the mouseDownScript to EMPTY
  repeat while soundBusy(1)
    if the mouseDown then
      sound stop 1
    end if
  end repeat
  go("l" & gLevel)
end

on SetUp x
  global opegrid, targetgrid, changes, startgrid, movesmade, typegrid
  set movesmade to 0
  if x = 1 then
    set opegrid to list(1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2)
    set startgrid to list(3, 1, 3, 1, 3, 1, 4, 2, 2, 4, 2, 2)
    set targetgrid to list(1, 3, 1, 3, 1, 3, 2, 2, 4, 2, 4, 2)
    set changes to 6
    set mysetup to 1
    set the memberNum of sprite 20 to the number of member "Puzzle1"
    setupgrid(3, 3)
  end if
  if x = 2 then
    set opegrid to list(1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2)
    set startgrid to list(1, 1, 1, 1, 3, 1, 2, 2, 4, 2, 4, 4)
    set targetgrid to list(1, 1, 1, 3, 1, 1, 2, 4, 4, 2, 2, 4)
    set changes to 5
    set mysetup to 2
    set the castNum of sprite 20 to the number of member "Puzzle2"
    setupgrid(3, 3)
  end if
  if x = 3 then
    set opegrid to list(1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2)
    set startgrid to list(3, 1, 3, 1, 3, 1, 4, 2, 2, 4, 2, 2)
    set targetgrid to list(1, 3, 1, 3, 1, 3, 2, 4, 2, 2, 2, 4)
    set changes to 6
    set mysetup to 3
    set the castNum of sprite 20 to the number of member "Puzzle3"
    setupgrid(3, 3)
  end if
  if x = 4 then
    set opegrid to list(1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2)
    set startgrid to list(3, 1, 3, 1, 3, 1, 1, 1, 1, 2, 4, 4, 2, 4, 2, 2, 4)
    set targetgrid to list(1, 1, 1, 3, 1, 3, 1, 3, 1, 4, 2, 2, 4, 2, 4, 4, 2)
    set typegrid to list(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)
    set changes to 8
    set mysetup to 4
    set the castNum of sprite 20 to the number of member "Puzzle4"
    setupgrid(4, 3)
  end if
  if x = 5 then
    set startgrid to list(1, 3, 3, 3, 1, 3, 3, 1, 1, 4, 2, 2, 4, 4, 2, 2, 4)
    set opegrid to list(1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2)
    set targetgrid to list(3, 1, 3, 1, 3, 1, 3, 1, 3, 2, 4, 4, 2, 2, 4, 4, 2)
    set typegrid to list(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)
    set changes to 10
    set mysetup to 5
    set the castNum of sprite 20 to the number of member "Puzzle5"
    setupgrid(4, 3)
  end if
  if x = 6 then
    set startgrid to list(3, 3, 1, 3, 1, 3, 1, 3, 1, 2, 4, 4, 2, 4, 4, 4, 4)
    set opegrid to list(1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2)
    set targetgrid to list(3, 1, 3, 3, 1, 3, 1, 3, 1, 4, 4, 4, 4, 2, 4, 4, 2)
    set typegrid to list(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)
    set changes to 14
    set mysetup to 6
    set the castNum of sprite 20 to the number of member "Puzzle6"
    setupgrid(4, 3)
  end if
  if x = 7 then
    set opegrid to list(1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2)
    set startgrid to list(3, 3, 1, 1, 3, 3, 4, 2, 4, 4, 2, 4)
    set targetgrid to list(1, 3, 3, 1, 3, 3, 2, 4, 4, 4, 2, 4)
    set typegrid to list(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)
    set changes to 10
    set mysetup to 7
    set the castNum of sprite 20 to the number of member "Puzzle7"
    setupgrid(3, 3)
  end if
  if x = 8 then
    set opegrid to list(1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2)
    set startgrid to list(3, 3, 3, 1, 1, 1, 4, 2, 2, 4, 4, 2)
    set targetgrid to list(1, 3, 3, 3, 1, 1, 2, 4, 2, 4, 2, 4)
    set typegrid to list(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)
    set changes to 6
    set mysetup to 8
    set the castNum of sprite 20 to the number of member "Puzzle8"
    setupgrid(3, 3)
  end if
  if x = 9 then
    set opegrid to list(1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2)
    set startgrid to list(3, 1, 3, 3, 3, 3, 4, 4, 2, 4, 2, 4)
    set targetgrid to list(3, 3, 3, 3, 1, 3, 4, 2, 4, 2, 4, 4)
    set typegrid to list(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)
    set changes to 12
    set mysetup to 9
    set the castNum of sprite 20 to the number of member "Puzzle9"
    setupgrid(3, 3)
  end if
end

on setupgrid h, v
  global x1, x2, x3, v1, v2, opegrid
  if h = 2 then
    set horpoints to x1
  end if
  if h = 3 then
    set horpoints to x2
    set add to 6
  end if
  if h = 4 then
    set horpoints to x3
    set add to 9
  end if
  if v = 2 then
    set verpoints to v1
  else
    set verpoints to v2
  end if
  set hor to h + 1
  set ver to v + 1
  set x to 2
  set starters to 22
  set typenum to 0
  repeat with q = 1 to v
    repeat with z = 1 to h - 1
      set typenum to typenum + 1
      if typenum = 4 then
        set typenum to 1
      end if
      if getAt(startgrid, ((q - 1) * (h - 1)) + z) = 3 then
        set the castNum of sprite starters to the number of member ("ver" & typenum)
      else
        set the castNum of sprite starters to the number of member "blip"
      end if
      set the castNum of sprite x to the number of member "hor"
      set the locH of sprite x to value(item z of horpoints) + 90
      set the locV of sprite x to value(item q of verpoints)
      set x to x + 1
      set starters to starters + 1
      updateStage()
    end repeat
  end repeat
  repeat with q = 1 to v - 1
    repeat with z = 1 to h
      set typenum to typenum + 1
      if typenum = 4 then
        set typenum to 1
      end if
      if getAt(startgrid, ((q - 1) * h) + z + add) = 4 then
        set the castNum of sprite starters to the number of member ("ver" & typenum)
      else
        set the castNum of sprite x to the number of member "blip"
      end if
      set the castNum of sprite x to the number of member "ver"
      set the locH of sprite x to value(item z of horpoints)
      set the locV of sprite x to value(item q of verpoints) + 90
      set x to x + 1
      set starters to starters + 1
      updateStage()
    end repeat
  end repeat
end

on snaptogrid
  global oldloc, oldsprite, opegrid, movesmade, typegrid, gLevel, typeOK
  set check to 0
  set typeOK to 1
  repeat with x = 2 to 18
    if the clickOn <> x then
      if sprite x intersects 19 then
        if check = 1 then
          set check to 0
          exit repeat
        end if
        if (getAt(opegrid, x - 1) = 1) or (getAt(opegrid, x - 1) = 2) then
          set myslot to x
          if gLevel <> 1 then
            set mytype to char 4 of (the name of cast the memberNum of sprite 19)
            setAt(typegrid, myslot - 1, value(mytype))
            setAt(typegrid, oldsprite - 1, 0)
            checktype(myslot - 1)
            if not typeOK then
              setAt(typegrid, myslot - 1, 0)
              setAt(typegrid, oldsprite - 1, value(mytype))
            end if
            set check to typeOK
            next repeat
          end if
          set check to 1
        end if
      end if
    end if
  end repeat
  if check then
    set movesmade to movesmade + 1
    set mytype to char 4 of (the name of cast the memberNum of sprite 19)
    if getAt(opegrid, myslot - 1) = 1 then
      setAt(opegrid, myslot - 1, 3)
      set the castNum of sprite myslot to the number of member ("hor" & mytype)
    else
      setAt(opegrid, myslot - 1, 4)
      set the castNum of sprite myslot to the number of member ("ver" & mytype)
    end if
    if getAt(opegrid, oldsprite - 1) = 3 then
      setAt(opegrid, oldsprite - 1, 1)
    else
      setAt(opegrid, oldsprite - 1, 2)
    end if
    set the loc of sprite 19 to point(-100, -100)
    updateStage()
    checkifright()
  else
    set the loc of sprite oldsprite to oldloc
    set the castNum of sprite oldsprite to the memberNum of sprite 19
    set the loc of sprite 19 to point(-100, -100)
  end if
end

on snaptogrid2
  global oldloc, oldsprite, opegrid, movesmade, typegrid, gLevel, typeOK
  set check to 0
  set typeOK to 1
  repeat with x = 2 to 18
    if the clickOn <> x then
      if sprite x intersects 41 then
        if check = 1 then
          set check to 0
          exit repeat
        end if
        if (getAt(opegrid, x - 1) = 1) or (getAt(opegrid, x - 1) = 2) then
          set myslot to x
          if gLevel <> 1 then
            set mytype to char 4 of (the name of cast the memberNum of sprite 41)
            setAt(typegrid, myslot - 1, value(mytype))
            checktype(myslot - 1)
            if not typeOK then
              setAt(typegrid, myslot - 1, 0)
            end if
            set check to typeOK
            next repeat
          end if
          set check to 1
        end if
      end if
    end if
  end repeat
  if check then
    set movesmade to movesmade + 1
    set mytype to char 4 of (the name of cast the memberNum of sprite 41)
    if getAt(opegrid, myslot - 1) = 1 then
      setAt(opegrid, myslot - 1, 3)
      set the castNum of sprite myslot to the number of member ("hor" & mytype)
    else
      setAt(opegrid, myslot - 1, 4)
      set the castNum of sprite myslot to the number of member ("ver" & mytype)
    end if
    set the loc of sprite 41 to point(-100, -100)
    updateStage()
    checkifright()
  else
    set the loc of sprite oldsprite to oldloc
    set the castNum of sprite oldsprite to the memberNum of sprite 41
    set the loc of sprite 41 to point(-100, -100)
  end if
end

on checktype x
  global typegrid, typeOK, gLevel
  if gLevel = 2 then
    set mylist to line x of (field "typelist2")
  end if
  if gLevel = 3 then
    set mylist to line x of (field "typelist3")
  end if
  set thetype to getAt(typegrid, x)
  repeat with z = 1 to the number of items in mylist
    if getAt(typegrid, value(item z of mylist)) = thetype then
      set typeOK to 0
    end if
  end repeat
end

on checkifright
  global opegrid, targetgrid, changes, movesmade, mysetup
  if opegrid = targetgrid then
    puppetSound(1, "gong")
    sound playFile 2, "sounds\G10W.aif"
    repeat while soundBusy(2)
    end repeat
    hPuppetsOff()
    go("quittofind")
  else
    if movesmade = changes then
      puppetSound(1, "Trumpet2")
      sound playFile 2, "sounds\G10L.aif"
      repeat while soundBusy(2)
      end repeat
      go(1)
      set movesmade to 0
    end if
  end if
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end
