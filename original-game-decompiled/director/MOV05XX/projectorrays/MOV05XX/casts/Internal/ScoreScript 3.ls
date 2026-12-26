on mouseUp
  global myglass, theglass, oldglass
  if the frame < 8 then
    set myglass to (the clickOn - 9) / 4
    if theglass <> the clickOn then
      moveg(the clickOn)
    else
      moveoldg(the clickOn)
      set oldglass to 0
    end if
  end if
end
