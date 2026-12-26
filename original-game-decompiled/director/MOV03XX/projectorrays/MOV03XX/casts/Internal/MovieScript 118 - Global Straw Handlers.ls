on hStraw
  if sprite 47 intersects sprite(18) then
    hOnBal("Straw", 1)
  else
    if sprite 47 intersects 17 then
      hOnBal("straw", 2)
    else
      hBack()
    end if
  end if
end
