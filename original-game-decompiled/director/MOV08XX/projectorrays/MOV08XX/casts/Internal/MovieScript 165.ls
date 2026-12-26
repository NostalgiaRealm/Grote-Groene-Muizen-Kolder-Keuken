on startMovie
  global OccupiedPegs, PlacedPans, gLevel, Game, CorrectList, ColourOrder, Notes, PlayedNotes, PanList
  if voidp(gLevel) then
    set gLevel to 1
  end if
  repeat with n = 1 to 48
    set the visible of sprite n to 1
  end repeat
  set OccupiedPegs to [0, 0, 0, 0, 0, 0, 0, 0]
  set PlacedPans to [0, 0, 0, 0, 0, 0, 0, 0]
  set ColourOrder to [0, 0, 0, 0, 0, 0, 0, 0]
  set PlayedNotes to [0, 0, 0, 0, 0, 0, 0, 0]
  set Notes to [0, 0, 0, 0, 0, 0, 0, 0]
  set PanList to [0, 0, 0, 0, 0, 0, 0, 0]
  if gLevel = 1 then
    set a to random(2)
    if a = 1 then
      set Game to "SizeUp"
      set CorrectList to [7, 6, 8, 4, 5, 3, 2, 1]
    end if
    if a = 2 then
      set Game to "SizeDown"
      set CorrectList to [1, 2, 3, 5, 4, 8, 6, 7]
    end if
  end if
  if gLevel = 2 then
    set a to random(2)
    if a = 1 then
      set z to random(4)
      if z = 1 then
        set Game to "SizeUp+Colour1"
        set CorrectList to [5, 1, 6, 2, 7, 3, 8, 4]
      else
        if z = 2 then
          set Game to "SizeUp+Colour2"
          set CorrectList to [6, 2, 7, 3, 8, 4, 5, 1]
        else
          if z = 3 then
            set Game to "SizeUp+Colour3"
            set CorrectList to [6, 2, 8, 4, 5, 1, 7, 3]
          else
            if z = 4 then
              set Game to "SizeUp+Colour4"
              set CorrectList to [7, 3, 5, 1, 6, 2, 8, 4]
            end if
          end if
        end if
      end if
    end if
    if a = 2 then
      set z to random(4)
      if z = 1 then
        set Game to "SizeDown+Colour1"
        set CorrectList to [1, 5, 2, 6, 3, 7, 4, 8]
      else
        if z = 2 then
          set Game to "SizeDown+Colour2"
          set CorrectList to [2, 6, 3, 7, 4, 8, 1, 5]
        else
          if z = 3 then
            set Game to "SizeDown+Colour3"
            set CorrectList to [2, 6, 4, 8, 1, 5, 3, 7]
          else
            if z = 4 then
              set Game to "SizeDown+Colour4"
              set CorrectList to [3, 7, 1, 5, 2, 6, 4, 8]
            end if
          end if
        end if
      end if
    end if
  end if
  if gLevel = 3 then
    set a to random(2)
    if a = 1 then
      set Game to "numup"
      set CorrectList to [6, 1, 2, 8, 3, 4, 7, 5]
    end if
    if a = 2 then
      set Game to "numdown"
      set CorrectList to [5, 7, 4, 3, 8, 2, 1, 6]
    end if
    go("L3")
  end if
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end
