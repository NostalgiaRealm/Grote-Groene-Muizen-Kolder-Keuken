on exitFrame
  if rollOver(3) then
    set the castNum of sprite 3 to member "yellow"
  else
    set the castNum of sprite 3 to member "green"
  end if
  updateStage()
  go(the frame)
end
