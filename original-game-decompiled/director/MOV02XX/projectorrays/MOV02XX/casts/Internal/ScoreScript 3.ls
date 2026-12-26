on mouseUp
  if the memberNum of sprite 16 = 269 then
    puppetSprite(16, 1)
    set the memberNum of sprite 16 to 270
  else
    set the memberNum of sprite 16 to 269
  end if
  updateStage()
end
