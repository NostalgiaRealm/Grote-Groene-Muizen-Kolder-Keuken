on enterFrame
  if rollOver(2) then
    puppetSprite(2, 1)
    set the member of sprite 2 to the number of member "pover"
    updateStage()
  else
    if the puppet of sprite 2 = 1 then
      set the member of sprite 2 to the number of member "stopb"
      puppetSprite(2, 0)
      updateStage()
    end if
  end if
  if rollOver(3) then
    puppetSprite(3, 1)
    set the member of sprite 3 to the number of member "pover2"
    updateStage()
  else
    if the puppet of sprite 3 = 1 then
      set the member of sprite 3 to the number of member "beginb"
      puppetSprite(3, 0)
      updateStage()
    end if
  end if
end
