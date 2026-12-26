on exitFrame
  repeat with a = 1 to 3
    puppetSprite(a, 1)
  end repeat
  if rollOver(1) then
    set the castNum of sprite 1 to member "green1"
  else
    set the castNum of sprite 1 to member "red1"
  end if
  if rollOver(2) then
    set the castNum of sprite 2 to member "green2"
  else
    set the castNum of sprite 2 to member "red2"
  end if
  if rollOver(3) then
    set the castNum of sprite 3 to member "green3"
  else
    set the castNum of sprite 3 to member "red3"
  end if
  go(the frame)
end
