on mouseUp
  global gLevel, array, remaining, required
  repeat with a = 5 to 4 + ((gLevel + 3) * (gLevel + 3))
    set the memberNum of sprite a to 1
    set the visible of sprite a to 1
  end repeat
  set array to []
  repeat with a = 1 to (gLevel + 3) * (gLevel + 3)
    append(array, 1)
  end repeat
  set the text of member 13 to string(required)
  set remaining to required
  updateStage()
end
