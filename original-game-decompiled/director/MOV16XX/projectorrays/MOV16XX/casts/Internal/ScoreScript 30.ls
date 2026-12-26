on mouseDown
  global pmarkh, pmarkv
  set pmarkh to the locH of sprite 39
  set pmarkv to the locV of sprite 39
end

on mouseUp
  global square, pmarkh, pmarkv
  puppetSound(1, "trap1")
  repeat with a = 1 to 36
    set pt to point(the locH of sprite 39, the locV of sprite 39)
    if inside(pt, the rect of sprite (a + 3)) then
      if a <> square then
        set the memberNum of sprite (a + 3) to 226
        set the locH of sprite 39 to pmarkh
        set the locV of sprite 39 to pmarkv
        updateStage()
        exit
        next repeat
      end if
      exit repeat
    end if
  end repeat
  set the locH of sprite 39 to pmarkh
  set the locV of sprite 39 to pmarkv
  updateStage()
end
