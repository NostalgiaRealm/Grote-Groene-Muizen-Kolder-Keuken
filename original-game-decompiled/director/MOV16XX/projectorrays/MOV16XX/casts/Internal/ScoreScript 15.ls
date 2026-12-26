on mouseDown
  global xmark, ymark
end

on mouseUp
  global xmark, ymark, square
  puppetSound(1, "trap1")
  repeat with a = 1 to 36
    set pt to point(the locH of sprite 41, the locV of sprite 41)
    if inside(pt, the rect of sprite (a + 3)) then
      if a <> square then
        set the memberNum of sprite (a + 3) to 4
        set the locH of sprite 41 to xmark
        set the locV of sprite 41 to ymark
        updateStage()
        exit
        next repeat
      end if
      exit repeat
    end if
  end repeat
  set the locH of sprite 41 to xmark
  set the locV of sprite 41 to ymark
  updateStage()
end
