on hOrange
  if sprite 47 intersects sprite(18) then
    hOnBal("Orange", 1)
  else
    if sprite 47 intersects 17 then
      hOnBal("Orange", 2)
    else
      hBack()
    end if
  end if
end
