on exitFrame
  global CorrectList, OccupiedPegs, ColourOrder, PlayedNotes
  if ColourOrder = CorrectList then
    go("Correct")
    exit
  else
    if OccupiedPegs = CorrectList then
      go("Correct")
      exit
    else
      go("Wrong")
      exit
    end if
  end if
end
